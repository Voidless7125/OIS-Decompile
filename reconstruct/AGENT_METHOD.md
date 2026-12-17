# Method — how the tree was reconstructed, and how to continue

This is the working method behind the current state (249/249 translation units
compiling, 0 errors). It is written for the next agent or contributor: the
step order, the evidence each step relies on, the traps that cost time on the
way, and the rules that kept the tree honest. `reconstruct/AGENT_HANDOFF.md`
has the state and the to-do list; `PLAN.md` has the project ground rules.

## 0. Rules first

- **`Decompile C/` is read-only reference.** Never edit it, and never run
  `scripts/split_decompile.py` from a reconstruction task — it overwrites the
  split tree (a re-export is a deliberate, reviewed change).
- **Do not edit the root `README.md`, `PLAN.md` or `scripts/`** from a
  reconstruction change. The tracker script rewrites `README.md`; if it was
  touched, `git checkout -- README.md`. (This document is about source
  reconstruction; `reconstruct/README.md` is documentation, edit it only on
  purpose.)
- **Work on a branch; one logical change per commit.** No pushing without
  asking.
- **Every type, layout and signature change cites its evidence** — a
  `Decompile C/...` `file:line`, a PDB symbol, or a disassembly address — in
  the code comment and in the commit message.
- **Never delete a placeholder** (`ghidra::lib::`, `[pseudo]`,
  `any_singleton()`) unless the real callee/type is identified. Do not mask an
  error with a new stand-in, a default argument, an extra overload, a fake
  body, `#if 0`, or a zero-initialised parameter. A small compile fix that
  hides an unknown is worse than the error.
- **A layout must cover every byte.** Named fields plus pads must add up
  exactly to the recovered `sizeof`, offsets must increase and not overlap, and
  the header must carry `static_assert(sizeof(Class) == N)`.
- **After every change:** run the per-file check, then the full check; record
  before/after numbers in `NOTES.md`; refresh `COMPILE_STATUS.md` and
  `compile_status.json` with `scripts/compile_check.py --write-status` when the
  tree is in its intended state.

## 1. Where the evidence comes from

| Source | What it is good for |
|---|---|
| `Decompile C/ois.exe/game/<Class>.c` + `.h`, `types/*.h`, `globals.c`, `RakNet/`, `cocos2d/`, `std/`, `DataStructures/`, `functions/` | The Ghidra export: every function body, offset access, stack slot, call argument the original analysis saw. Server side is under `Decompile C/ois_server.exe/`. This is the primary evidence for layouts and control flow. |
| `ois.pdb` (client only) | Public symbols with full MSVC manglings (~4,965 game member/static functions, plus RakNet/CRT/Winsock types). Good for exact signatures, const-ness, static-vs-member, return types, hidden (sret) arguments. It does **not** contain game class layouts or game enum enumerators. `llvm-pdbutil dump -publics` / `dump -types` (v18 was used). |
| `pdb_work/` scratch artefacts (`.agent/`, git-excluded) | `sigs.json` (precomputed signatures for callees whose arguments Ghidra dropped), `pdb_funcs.json` (mangled game names), `callsite_ctx.py` (PDB symbol → VA → scan `.text` for `E8` calls → enclosing function + preceding instructions; needs `pefile` + `capstone`). Recreate from `ois.pdb` as needed; not part of the release. |
| Repository binaries (`ois.exe`, `ois_server.exe`, DLLs, `libcocos2d.lib`) | Version/import checks, and raw disassembly when the PDB has no symbol. |
| Code comments already in the tree | `// +0xNNN` field comments with `[File.c:LINE]` citations in headers; `// [pdb]` / `// [arg]` notes where a signature or argument was recovered; `static_assert(sizeof(...) == N)` in layout headers. These are the evidence that survives in the release. |

Ghidra naming conventions in the dump: `param_1` is the `ECX` receiver for a
non-static member function (`this` on the reconstructed side is a compile-side
convenience), `param_2`, `param_3`, … are the stack arguments; `local_NN` and
`stack0x...` are stack slots; `uVar`/`iVar`/`fVar`/`pRVar` and `unaff_*` are
Ghidra's register-typed locals and incoming pseudo-registers.

## 2. Recovering a class layout

This is the procedure that produced the recovered layouts. Budget roughly
15–30 minutes for a medium class, longer for the large ones (`ShipInterface`,
`DataLoader`, `RoomObject`).

### Step 1 — collect every access

In `Decompile C/ois.exe/game/<Class>.c`, list each offset the class is read or
written at: `this + 0xNN`, `param_1 + 0xNN`, `*(T *)(...+0xNN)`,
`*(T *)(*(int *)(...+0xNN) + 0xNN)` (embedded objects), byte subscripts.
Record the offset, the access width (byte / word / dword / float / double /
pointer / `std::string` / vector) and the operation (ctor store, comparison,
call argument, table index). Do the same in **other** dump files: the class is
often accessed from `DataLoader.c`, `Singleton.c`, `Game.c`, `ShipInterface.c`,
`NetworkServer.c`, etc.

### Step 2 — find `sizeof`

Look for any of these, and cite the line:

- `operator_new(0xNN)` immediately before the constructor call (`DataLoader.c`
  factories, `Singleton.c`, `Game.c`, `NetworkServer.c`, …);
- `operator_delete(param_1)` in the deleting destructor;
- `memset(p, 0, 0xNN)` after allocation, or a `memcpy` of `0xNN` bytes;
- array allocation / stride: `operator_new(0xNN * count)` or pointer arithmetic
  stepping by the object size;
- a local allocation `Foo local_NN` of the whole object if the dump shows one.

Two independent witnesses agreeing (allocation size and destructor free, or
allocation and last-used offset + width) are the goal. If nothing allocates the
class, derive the size from the last used offset plus its width and say so in
the comment. `MenuManager` is the documented example where callers expect
0x10 bytes but no layout was recovered.

### Step 3 — classify fields by width and idiom

- `+0x00` is a vtable pointer for polymorphic classes (written in the ctor
  after the base ctor call).
- **Base classes are flat leading pads.** The layouts keep the base sub-object
  as `char pad_0x000[0x30]; // AIDesire base ...` rather than a C++ base class.
  That keeps every offset byte-exact without having to get base ordering or
  virtual inheritance right (see `AIAttack` with `AIDesire` at 0x00,
  `Weapon` with `Ship` 0x388, `Game` with `Layer` 0x290).
- **`std::string` is 0x18 bytes**: SSO buffer 0x10 bytes, size at `+0x10`,
  capacity at `+0x14`. The ctor writes first byte 0, size 0, cap 0xf.
- **`std::vector` is 0x0c bytes** (three pointers); **`std::map` is an 8-byte
  pair** in the object (`_Tree` head pointer + size) — the node size is not in
  the object. Do not try to model `std::map` with the real libstdc++ type inside
  a recovered layout.
- **`std::function` is 0x28 bytes under MSVC** (libstdc++ is 0x10). Model it as
  `char pad[0x28]` (or a raw slot) with a comment; never as `std::function` in
  the layout.
- `double` is 8-aligned in MSVC structures; expect it at `+0x28`/`+0x30`-style
  offsets, often in pairs.
- `bool` / bytes: 1-byte fields; look for the ctor store and the `if` test.
- Packed structures (`#pragma pack(1)`, e.g. `Packet_SyncValueString`, 0x1d)
  exist for network/persistence data; write the pragma and assert the size.
- Anything you cannot name becomes `char pad_0xNNN[N]`. Document in the comment
  what the dump says the bytes do; a pad is an honest "known unknown", not a
  failure.

### Step 4 — write the header

In `reconstruct/include/ois/<Class>.hpp`:

```cpp
class Foo {
public:
    void *vftable;                       // +0x000  vtable pointer [Foo.c:12]
    char pad_0x004[0x10];                // +0x004  unknown; ctor zeros it, read as ... [Foo.c:20-22]
    std::string name;                    // +0x014  std::string (size +0x24, cap +0x28) [Foo.c:40-42]
    Ship * owner;                        // +0x02c  set from param_2 in the ctor [Foo.c:48]
    int count;                           // +0x030  incremented in add(), read by ... [Foo.c:71]
    char pad_0x034[0x04];                // +0x034  tail padding to sizeof
    ...
};
static_assert(sizeof(Foo) == 0x38, "Foo layout - see Foo.c");
```

Rules for the layout block:

- Every field or pad carries `// +0xNNN`; offsets are in order, no gaps and no
  overlap; the final pad ends exactly at `sizeof`.
- Every non-pad field has at least one dump citation, ideally one per claim
  (ctor store, reader, writer).
- Do not add C++ base classes unless you have verified the base layout and
  vtable order; the flat-pad convention is deliberate.
- Keep the method declarations that are already there; update them only with
  signature evidence (section 4).

### Step 5 — verify with throwaway asserts

Write a scratch translation unit (keep it under `.agent/`, not in the tree):

```cpp
#include "ois/Foo.hpp"
static_assert(sizeof(Foo) == 0x38, "");
static_assert(offsetof(Foo, name) == 0x14, "");
static_assert(offsetof(Foo, owner) == 0x2c, "");
// ... one per named field
```

Compile it with the same flags as the check (or temporarily add the asserts to
the header, verify, then keep the `sizeof` assert). `offsetof` works because
the recovered layouts are standard-layout (flat pads, no virtual functions).
Fix any mismatch by re-reading the dump, not by moving the assert.

### Step 6 — codemod the accesses in the class's own `.cpp`

Rewrite offset accesses to named members:

| Ghidra form | Recovered form |
|---|---|
| `*(T *)(this + 0xNN)` | `this->member` (or `*this->ptrMember`, `this->arr[i]`) |
| `*(T *)((char *)this + 0xNN)` | `this->member` |
| `(C *)(this + 0xNN)` | `&this->member` or `(C *)this->member` |
| `((char *)this)[N]` byte access | address of the field plus byte offset: `*(byte *)((char *)&this->field + K)` |
| `this + 0xNN` passed to a helper | `&this->member` or `(char *)this + 0xNN` |

Special idioms that a sed-style codemod will get wrong and that had to be
retyped by hand for the larger classes:

- **1-byte placeholder locals and walkers.** Code like `Foo local_aa; *(T
  *)((char *)&local_aa + 0xNN)` or `Foo *pRVar2` walkers stepped by
  `pRVar2 + 0xNN` used to rely on `sizeof(Foo) == 1`. Once the layout grows,
  pointer arithmetic scales by `sizeof(Foo)`. Retype the local/pointer (to
  `char *` or the real element type) instead of leaving the scaling bug.
- `*(T *)(sprite + 0x280)`-style stores through another object's field.
- `*(undefined4 *)(param_1 + 0xNN)` where `param_1` is a byte pointer and the
  offset is already in bytes: these are fine as `(char *)p + 0xNN`.

After the rewrite the class's `.cpp` should contain no raw `this + 0xNN`
accesses. (`(char *)this + 0xNN` is the explicit byte form and is allowed when
the target type is genuinely a byte offset.)

### Step 7 — cross-file cleanup (the pointer-scaling trap)

**Any** raw `p + 0xNN` on a `Foo *`, or `p[0xNN]`, in **any** file now scales
by `sizeof(Foo)` instead of 1 once the layout grows. This is silent: it
compiles with no diagnostic and computes the wrong address. This trap bit the
work twice:

- First pass: rewrote raw offsets only for classes that already had a
  `static_assert(sizeof(...))` — and therefore missed whole receiver families
  (`Ship *`, `PrivateComm *`, `RoomObject *`, …) that were sized later.
- Second pass: scanner fixed to treat every sized class as grown; also covered
  global class pointers (`g_gameData + 0xNN`, `g_gameLogic + 0xNN`,
  `currentlyBoardedShip`, `_DstBuf_0065d520`, `g_inputConfiguration`) and
  array subscripts (`g_gameData[0xd4]`, `g_gameLogic[0x1c5]`), which were
  rewritten from dump evidence.

Rules for this pass:

- Convert raw accesses on a sized receiver to **named member access** where
  the member is known, otherwise to the explicit byte form
  `*(T *)((char *)p + 0xNN)` / `(C *)((char *)p + 0xNN)`.
- Leave genuine false positives alone: vtable dispatch `*(int *)p + slot`
  (that is a call through a vtable, not a field), `(int)p + N` integer
  arithmetic, pointer arrays. The scans left a residual of several hundred
  hits (622 after the first pass), all verified false positives and left
  as-is.
- Still out of scope: raw offsets on the placeholder structs in `ois_fwd.hpp`,
  and global pointers typed as `undefined *`. If you grow one of those types,
  run the same scan again.
- After the pass, re-run the per-file check on every touched file and the full
  check twice; expect most per-file counts to stay the same or drop (remaining
  errors are signature/placeholders, not scaling).

### Step 8 — shared headers and callers

If the layout change forces a header change (enum type, member function
signature), do it in one commit together with **all** affected call sites, run
the per-file check on those files, and note the shared-header request. Shared
header edits are serialised (one agent at a time) — parallel agents should
collect requests rather than editing the same header.

## 3. MSVC vs libstdc++ traps (32-bit target)

The check runs `clang++ -m32 -fsyntax-only` on Linux with libstdc++ headers.
The original is 32-bit MSVC. Type-checking is therefore **not** layout
checking:

| Type | MSVC x86 | What the check sees (libstdc++ / clang `-m32`) | Consequence |
|---|---|---|---|
| `std::string` | 0x18: SSO/buffer 0x10, size +0x10, capacity +0x14 | size may match, internals differ | Never derive member offsets of library types from clang; take them from the dump and, in a recovered class, use the dump's offsets. |
| `std::vector` | 0x0c (3 pointers) | 0x0c | Same size; keep as `std::vector` only where the element type is known. |
| `std::map` | object is an **8-byte pair** (`_Tree` head + size); nodes are 0x30+ | libstdc++ `_Rb_tree` is bigger/different | Model map members as `char pad[8]` + comment; never `std::map` in a layout. |
| `std::function` | **0x28** | **0x10** | Model as `char slot[0x28]`; using `std::function` in a header changes offsets and fails size asserts. |
| `double` | 8-byte aligned inside structs | i386 ABI aligns to 4 | Offsets in the dump are the authority; a clang size assert can pass while MSVC differs. Verify any class with `double` fields against the dump offsets. |
| enums | 4-byte `int` underlying by default | empty Ghidra `typedef enum X {} X;` is 1 byte | Replace placeholder enums with `typedef int X;` only if the PDB has no colliding `int` overload; otherwise use a distinct enum type. |
| packed types | `#pragma pack(1)` from the source | honoured by clang | Keep the pragma and assert the byte count. |

Other traps seen in this codebase:

- **Colliding overload sets.** `GoodContainmentOption` cannot be `typedef int`:
  the PDB has `amountHeld(int)` and `amountHeld(EGoodContainmentOption::…)`, so
  an int typedef creates a duplicate signature. Leave the type distinct
  (enum class with enumerators recovered from call sites) and note it.
- **Hidden return pointers (sret).** MSVC returns class values through a
  hidden first argument. Ghidra emits calls as `Foo(ret_slot, a, b)`;
  `ghidra_compat.h` has `std::string` shims for those forms. Keep them as
  shims, do not count them as recovered.
- **By-value class arguments.** MSVC passes `std::string` and other class
  arguments by value (on the stack). Ghidra dropped many; the PDB mangling
  shows `?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@` (a
  by-value string) where the reconstructed header had `std::string *`. The
  call sites pass the prepared string copy sitting just before the call.
- **`bool` / `std::string` temp confusion.** Ghidra stored bool results into a
  `std::string` temp (`abStack_30[0] = (std::string)flagSet(...)`, then
  `if ((bool)abStack_30[0])`). The headers say `bool`; assign to a bool local.
  Similarly `(std::string)0xNN` in the dump is a byte store, not a string.
- **`float ↔ pointer` bitcasts.** Ghidra coalesced float and pointer stack
  slots: `puVar12 = &DAT_bf800000` with `(float)puVar12` is `-1.0f`; the Quake
  rsqrt constant `0x5f3759df` appears on pointer-typed slots; float globals
  such as `0x631508` = `0.15f` and `timeCompressionScales` at `0x5d0120` =
  `{1,2,4}` need disassembly to read. Recover with `callsite_ctx.py` or direct
  disasm; do not guess.
- **Vtable dispatch vs field access.** `(**(code **)(*p + 0xNN))()` is a
  virtual call through the vtable (slot `0xNN`), not a member at `+0xNN`. Do
  not rewrite it into a field.
- **Broken template names from lowering.** `std::_Func_impl_no_alloc<>::vftable`
  and `std::_Compressed_pair<>::ghidra::lib::_Compressed_pair_t<>` do not
  parse; `ghidra_lib_stubs.hpp` holds shape-matched placeholders (2 static
  vftables, 67 function templates). They are declared, never defined — fine
  for the syntax check, unresolved externals at link time.
- **`_Traits_equal_t`.** The stub is a 16-byte struct with a variadic ctor and
  no bool conversion; call sites that use it as a bool fail once the
  surrounding `// [cookie]` scaffolding is removed. A bool-returning form would
  clear that family, but it changes a shared header — run the full check.

## 4. Signature recovery from the PDB and call-site disassembly

Use this when a call fails with "too few arguments", "no matching function",
"no matching constructor", or a wrong return type.

1. **Look up the symbol.**
   `pdb_work/pdb_funcs.json` or `llvm-pdbutil dump -publics ois.pdb` gives the
   MSVC mangled name. Read the mangling: `QAE` = public non-const member
   (`QB` = const, `SA` = static), parameter types, return type (e.g.
   `?AW4...` = enum return, `?AV...` = class return via hidden pointer).
   `pdb_work/sigs.json` holds precomputed full signatures for the callees that
   lost arguments.
2. **Align the header with the PDB.** Update the declaration (and definition)
   to the real argument count, by-value vs pointer/reference, const-ness, and
   return type. Fix all call sites in the same commit.
3. **Recover the actual argument values.** When the dump dropped a by-value
   argument or a float, the value is usually prepared in the preceding lines
   (a string temp on the stack) or, less often, needs the binary. Use
   `pdb_work/callsite_ctx.py <symbol-substring>`: it maps the PDB symbol to its
   virtual address, scans `.text` for `E8` relative calls, and prints the
   enclosing function and the six instructions before each call. That shows
   which stack slot / register holds each argument, whether a bool is pushed as
   1 or 0, and which globals hold float constants.
4. **Write it down.** Leave a `// [pdb] …` comment with the mangled name or
   `// [arg]` with the disassembly address next to the recovered argument.
5. **Never fake it.** No default arguments, no overload stubs, no extra
   `T(...){ ... }` just to make the call compile. If the value cannot be
   recovered, leave a placeholder and record it as a residual (the known ones
   are in `AGENT_HANDOFF.md`).

Cases handled with this method that are worth recognising:

- `setFlag(bool)`: the dump lost or guessed the flag; the binary pushes 1 or 0.
  Recovered counts were 109 true / 46 false before the fix — do not hard-code
  `true`.
- `splitStringBy(input, delimiter)`: the delimiter is a char literal in the
  binary (`':'`, `','`, `'='`, `'|'`); 171 call sites had a placeholder `0`
  delimiter. Four calls still pass a placeholder input string (residual).
- `MetaGameAction(int, std::string)` by value: header had `std::string *`;
  the 21 call sites pass the prepared string copy immediately before the call.
- `addShake(std::string, float, float)`, `addWaypoint(Vec2)`: zero-argument
  calls in the dump; arguments from PDB + disasm.
- `Singleton<void>::instance->method()`: the class is named by the adjacent
  inlined init check `if (instance == (X *)0) { … new (p) X(); }`. Retype the
  deref to `Singleton<X>::instance` (the script pattern is
  `.agent/si_singleton_fix.py` from the pilot). At the pilot stage 63 such
  sites existed across 17 files.
- `setFlag` on `(FlagManager *)0`: a real singleton in `ecx`.

## 5. Placeholder and enum policy

- **`ghidra::lib::*`** — erased MSVC STL template operations. Do not invent
  definitions for the stand-ins. Replace each call with the real operation:
  `map__operator_x5b_x5d` → `std::map::operator[]` on the identified map,
  `vector___Emplace_reallocate` / `vector__push_back` → `vector::emplace_back`
  / `push_back`, `_Traits_equal___x28_x29` → the real comparison,
  `function_t` → the real callable. The surrounding code usually shows which
  container it is (the next field reads, the iterator loops).
- **`any_singleton()`** — the result is convertible to whatever pointer it is
  assigned to; the identity is in the adjacent init check (above). Give the
  typed singleton a real definition (`Singleton<X>::instance` +
  `getInstance()`), or replace the site with the real singleton variable.
- **`[pseudo]` locals** — unknown register/stack inputs (`stack0x...`,
  `unaff_*`). Resolve by reading the preceding dump lines or the
  disassembly; do not silently zero them to silence an error.
- **Enums** — Ghidra's empty `typedef enum X {} X;` becomes either
  `typedef int X;` (4-byte enum, when the PDB has no colliding `int` overload)
  or a distinct enum type with enumerators recovered from call sites and
  switch tables. Enumerator *values* are recoverable; names usually are not.
- **External globals** — `ois_globals.hpp` declarations are generated and
  untyped guesses. Adding a definition needs the recovered type and initial
  value from the original data (disasm / binary). `___security_cookie`,
  `ExceptionList` and `ThreadLocalStoragePointer` come from the CRT; do not
  shadow them. Typing a global as `extern float timeCompressionScales[]` (from
  disasm) fixed a family of scaling errors.
- **Free functions** — `free_functions.hpp` mixes CRT (`__scrt_*`,
  `__security_check_cookie`, `_printf`, …), Win32 imports, Steam C functions
  and real game helpers (`angleInDegreesFrom`, `comparisonFromString`,
  `debugPrint`, `diceRoll`, `getShipDataType`, `loadMapFromFile`) and 47
  `FUN_*` placeholders. CRT/Win32/Steam should come from the real headers/CRT;
  game helpers and `FUN_*` need bodies from the dump.
- **Fake library types** — `ois_fwd.hpp` contains partial `RakNet::` /
  `FMOD::` declarations and hard-coded Steam interface strings; they exist so
  the syntax check passes. Do not treat them as recovered layouts; the real
  headers change sizes and ABI.

## 6. Change and verification loop

```sh
# one file (~8-10 s, incl. PCH build)
python3 scripts/compile_check.py --cocos third_party/cocos2d-x reconstruct/src/Foo.cpp

# all 249 TUs; refresh the status files when the tree is in its intended state
python3 scripts/compile_check.py --cocos third_party/cocos2d-x --write-status
```

- `--cocos` is required; `scripts/fetch_cocos2d.sh` fetches the pinned
  cocos2d-x 3.15.1 checkout into `third_party/cocos2d-x` (git-excluded).
- The run needs `clang++` with `-m32` support and the GLEW/GLFW/FreeType
  dev headers (cocos2d-x's Linux platform headers include them).
- The check leaves a temporary PCH (~27–30 MB) in the temp directory per run;
  clean it up on long runs (a full disk produced a 10-minute timeout once).
- Run the full check **twice** after a shared-header or cross-file change;
  bind-mount lag in the container once produced stale numbers, so re-check
  before trusting a number. Never edit `compile_status.json` or
  `COMPILE_STATUS.md` by hand — regenerate them.
- Record before/after counts in `NOTES.md` (append-only log), one entry per
  change with the commit hash and the evidence summary.
- CI equivalent:
  `cmake -B build -DCMAKE_CXX_COMPILER=clang++ . && cmake --build build --target compile-check`.

## 7. What is not proven by a clean check

- MSVC ABI compatibility (calling conventions, layout of library types,
  vtables, exceptions) — the check is a Linux clang `-fsyntax-only` run.
  `ghidra_compat.h` erases calling conventions unless `OIS_REAL_ABI` is
  defined.
- That placeholders behave like the original code. Every `ghidra::lib::` call,
  `any_singleton()`, `[pseudo]` local and untyped global is an open semantic
  question.
- That the tree links. For that, read `docs/M4_RESEARCH.md` and expect the
  placeholder families in `AGENT_HANDOFF.md` to surface as unresolved
  externals first.
