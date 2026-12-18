# reconstruct/ — turning the Ghidra dump into compilable C++

`Decompile C/` is a raw Ghidra export: pseudo-C that cannot be compiled. This
directory is the *real* source tree built from it. Read this before expecting a
build: the code type-checks, but it is not linked or executed.

## Where things stand

See **[COMPILE_STATUS.md](COMPILE_STATUS.md)** for the live numbers. In short:

| | |
|---|---|
| Translation units (`src/<Class>.cpp`) | **249 / 249 clean, 0 errors** — `clang -m32` syntax/type check against the cocos2d-x 3.15.1 headers |
| Class declarations (`include/ois/<Class>.hpp`) | 255 class headers, ~2,450 member functions; **0 errors** |
| Class layouts | recovered for **~233 classes** — members, offsets, sizes and `static_assert` checks |
| Does it link / run? | **No.** Nothing here is linked or executed. |

"Compiles" is not "understood": the code still contains placeholders
(`ghidra::lib::…`, `[pseudo]` variables, `any_singleton()`) that stand in for
things nobody has worked out yet. Cleaning a function means removing those.

## Phases

1. **Compilable reconstruction.** The Ghidra bodies were mechanically lowered
   into C++ and every translation unit now passes a 32-bit syntax/type check
   against real cocos2d-x 3.15.1 headers.
2. **Class layouts.** Member layouts were recovered for ~233 classes from the
   `this + 0xNN` accesses in `Decompile C/ois.exe/game/<Class>.c`, the
   constructor/destructor code and the allocation sizes; stateless classes are
   marked as such. Most headers document their offsets, and sized layouts
   enforce their size with `static_assert`.
3. **Signatures, vtables and templates.** Parameter types, return types,
   const-ness, virtual tables and template arguments were refined from PDB
   mangled names, call sites and vtable slots.
4. **Link research — theory only.** The libraries the original binary was
   linked against are identified in outline, but no link step has been run.
5. **Behavioural validation — not started.** Nothing has been run against a
   real game install.

## Layout

```
include/ois/ghidra_compat.h      primitive types + Ghidra p-code helpers (CONCAT44, SUB41, ...)
include/ois/ois_fwd.hpp          forward declarations, `using cocos2d::X;`
include/ois/<Class>.hpp          one class declaration each, with recovered member layouts where known
include/ois/ois_globals.hpp      extern declarations for the DAT_/global symbols
include/ois/free_functions.hpp   free-function prototypes
include/ois/ghidra_lib_stubs.hpp declared-never-defined stand-ins for erased library templates
src/<Class>.cpp                  function bodies, one file per class
```

## What was generated, and what is real

`scripts/gen_class_headers.py --bodies` bootstrapped everything above from
`Decompile C/ois.exe/game/`. It is a **one-time bootstrap**: the output is now
meant to be edited by hand and the script refuses to overwrite existing files
without `--force`. It applies the rules documented in `scripts/ghidra_lower.py`
(commenting out MSVC SEH/stack-cookie scaffolding, turning `this + 0x24` into a
byte offset, `Class::method(obj, …)` into `obj->method(…)`, and so on). Each
rule is conservative and every removed line stays in the file as a
`// [rule] …` comment. Layouts, signatures, vtables and template arguments were
then recovered by reading the dump and the PDB, and recorded in the headers.

## Engine and library code is *not* reconstructed

`ois.exe` contains thousands of decompiled `std::`, `cocos2d::`, `RakNet::` and
`DataStructures::` functions (compiler instantiations and statically linked
libraries). Reconstructing those would be wasted effort — the real source exists:

- **cocos2d-x 3.15.1** — `libcocos2d.dll` here reports exactly that version.
  `scripts/fetch_cocos2d.sh` fetches the pinned commit
  `b5d55295025aa4812d26a703da7eb1b46af13c15`; the prebuilt `libcocos2d.lib` is
  what a real build would link.
- **RakNet** is statically linked. Its source is pinned to **4.081** by the
  evidence in `docs/LINK_RESEARCH.md` (inference: the exact patch is not embedded
  in the binaries); the source tree still has to be obtained before a link step
  is possible.
- **MSVC STL / CRT** come from the toolchain.

The decompiled copies stay in `Decompile C/` for reference but are not built.

## Running the check

```
scripts/fetch_cocos2d.sh
python3 scripts/compile_check.py --cocos third_party/cocos2d-x --write-status
# or: cmake -B build . && cmake --build build --target compile-check
```

Needs `clang++` with 32-bit support (`libc6-dev-i386`), plus the GLEW/GLFW/
FreeType dev headers (cocos2d-x's Linux platform headers include them). The
check is `-fsyntax-only` on a **Linux** host; it says nothing about MSVC
specifics, and the original is 32-bit MSVC ABI (calling conventions are erased
in `ghidra_compat.h` unless `OIS_REAL_ABI` is defined).

## What is not done

1. **No linking or build.** Headers and bodies type-check, but nothing is
   compiled to objects, linked into a binary, or run.
2. **No runtime validation.** Behaviour has not been compared with a real game
   install.
3. **Placeholders remain.** Unrecovered library calls (`ghidra::lib::…`),
   unknown register/stack inputs (`[pseudo]` variables) and unidentified
   singletons (`any_singleton()`) are still counted in `COMPILE_STATUS.md`.
4. **RakNet source is not in the repository** (pinned to 4.081), so a real link
   step cannot be configured yet.
5. **Signatures and templates are best effort.** Some parameter types and names,
   const-ness and erased template arguments are still inferred, and MSVC ABI
   details are omitted unless `OIS_REAL_ABI` is defined.
