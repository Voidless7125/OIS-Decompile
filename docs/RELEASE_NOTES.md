# Release notes — compilable reconstruction of *Objects in Space*

This release turns the raw Ghidra decompilation of *Objects in Space* into a
tree of C++ translation units that **compile cleanly** (syntax and type level)
against the real cocos2d-x 3.15.1 headers, and documents what the binaries were
built with and what is still needed before the tree can be linked.

It is not a runnable build. Nothing has been linked or executed; behaviour has
not been validated against a game install.

## Highlights

- **249 / 249 translation units compile cleanly, 0 errors** (`clang++ -m32
  -fsyntax-only` against cocos2d-x 3.15.1 headers; per-file numbers in
  `reconstruct/COMPILE_STATUS.md` / `compile_status.json`).
- **Class layouts recovered** for the large majority of the game's classes
  from the Ghidra dumps: names, offsets, pads covering every byte, and
  `static_assert(sizeof(...) == N)` in most layout headers — about 233 of the
  255 class headers carry a recovered layout or a documented stateless/empty
  status (210 have `sizeof` asserts, 217 carry `// +0xNNN` comments citing the
  dump).
- **Real signatures, singleton and virtual-call typing, and template
  stand-ins** recovered from `ois.pdb` public symbols and call-site
  disassembly, including the by-value `std::string` / class arguments and
  boolean flags that Ghidra had dropped.
- **Link research** in `docs/LINK_RESEARCH.md`: the statically linked RakNet is
  pinned to **4.081**, the original toolchain is identified, and the missing
  dependency artifacts plus expected unresolved-external categories are
  catalogued. That document is **theory only — no link attempt was made**.

## Phases of the work

| Phase | What was done | Result |
|---|---|---|
| 1 — Compilable reconstruction | Bootstrapped class declarations and function bodies from the Ghidra export, then lowered Ghidra idioms through the compatibility layer: p-code helpers, stack-slot aliases, SEH/stack-cookie scaffolding, `this+0xNN` offsets, C-style casts, qualified constructor calls → placement `new`, bitfield unions, `undefinedN` locals. | 24/249 TUs clean / 21,278 errors → 88/249 / 3,951 |
| 2 — Class layouts and cross-file offsets | Recovered member layouts from `Decompile C/` dumps (offsets, `sizeof` from allocation/deallocation sites or stride, named members + pads, `static_assert(sizeof)`, throwaway `offsetof` asserts); rewrote offset accesses to named members; replaced placeholder enums with 4-byte enum types; made remaining byte offsets on sized classes explicit (`(char *)p + 0xNN`) across all files, including global class pointers (`g_gameData`, `g_gameLogic`, …), so a grown `sizeof` no longer rescales offsets. | 93/249 / 3,779 |
| 3 — Signatures, vtables, templates | Recovered parameter lists and return types from the PDB and disassembly: dropped by-value arguments, bool flags, delimiters, float constants; typed `Singleton<void>::instance` derefs; `std::function` slots as raw `char[0x28]`; stand-ins for erased `std` internals; shared-header signature fixes across all callers. | **249/249 / 0 errors** (full check run twice at completion) |
| 4 — Link research (theory only) | Identified RakNet 4.081, the MSVC v141 x86 / Windows SDK 10.0.17134 toolchain, dependency versions, missing link inputs and expected unresolved externals. No build or link was attempted. | `docs/LINK_RESEARCH.md` |

## What "clean" means — and what it does not

- The check is `clang++ -m32 -fsyntax-only` on a 32-bit Linux target against
  the real cocos2d-x 3.15.1 headers, run over every `reconstruct/src/*.cpp` as
  its own translation unit. It proves the code is well-formed C++ — not that it
  links, not that it behaves like the original, and not that it matches MSVC
  ABI or layout (the original is 32-bit MSVC).
- **"Compiles" is not "understood".** The placeholders that keep the check
  green are still there and are the remaining to-do list:
  - 7,452 `ghidra::lib::` uses (87 distinct stand-ins for erased `std::`
    template operations),
  - 1,494 `[pseudo]` unknown register/stack locals,
  - 1,255 `any_singleton()` calls (plus 1,298 `Singleton<void>` references),
  - 2,430 `extern` data declarations in `ois_globals.hpp` (≈2,018 referenced,
    no definitions yet),
  - 300 free-function prototypes (most have no body in `reconstruct/src`).

## How to verify

```sh
scripts/fetch_cocos2d.sh
python3 scripts/compile_check.py --cocos third_party/cocos2d-x --write-status
# one file:
python3 scripts/compile_check.py --cocos third_party/cocos2d-x reconstruct/src/Ship.cpp
```

- Requirements: `clang++` with 32-bit support (`-m32`, `libc6-dev-i386`) and
  the GLEW/GLFW/FreeType development headers that cocos2d-x's Linux platform
  headers include. `scripts/agent_check.sh [file]` is a local convenience
  wrapper that runs the same check inside a Linux container (not tracked in
  git).
- Expected result: exit status 0, **249 / 249 clean, 0 errors**, matching
  `reconstruct/COMPILE_STATUS.md` and `reconstruct/compile_status.json`.
- A full run takes minutes; a single file takes a few seconds. Each run leaves
  a temporary PCH (~27–30 MB) in the temp directory — clean it up on long runs.

## What remains for the community

1. **Placeholder elimination.** Replace `ghidra::lib::*` calls with real
   `std::map` / `std::vector` / `std::function` / `std::string` operations;
   give the typed singletons (`Singleton<T>::getInstance()` / `instance`) and
   the referenced external globals real definitions; recover the missing free
   functions and member bodies; resolve `[pseudo]` locals. Known
   residuals documented in `reconstruct/AGENT_HANDOFF.md`: 3
   `angleInDegreesFrom` placeholder calls, 4 `splitStringBy` calls with a
   placeholder input string, ~70 empty default constructors, the `Ship::log`
   receiver, and the missing `MenuManager` layout.
2. **Linking and building.** Stand up a 32-bit MSVC v141 x86 `/MD` build with
   Windows SDK 10.0.17134, and supply the missing artifacts: cocos2d-x 3.15.1
   headers (`scripts/fetch_cocos2d.sh`), the RakNet 4.081 source tree,
   `fmod.lib` + headers (FMOD **1.4.1 build 55123**), and `steam_api.lib` +
   headers (client only). Check layouts, vtables and CRT/ODR consistency before
   calling it linked. `docs/LINK_RESEARCH.md` has the full prerequisites list
   and expected blocker categories (theory only — no link was attempted).
3. **Behavioural validation.** Test logic paths against a legally owned game
   installation; only rename Ghidra symbols when behaviour is verified.

Start with `reconstruct/AGENT_HANDOFF.md` (state, residuals, evidence and next
steps) and `reconstruct/AGENT_METHOD.md` (the step-by-step layout / signature
recovery recipe, MSVC-vs-libstdc++ traps, and rules).

## Legal note

No game assets — audio, models, textures — are extracted into the reconstructed
tree or used by it. The repository does include the original game archive
(`Objects in Space.7z`, stored via Git LFS) and the game binaries and libraries
as reference material only; use assets from a legally purchased copy of
*Objects in Space* (the Steam version is the one decompiled here; GOG asset
structures may differ). `Decompile C/` is raw Ghidra reference output and is not
built. This is a community reverse-engineering effort; the original game
binaries, archive and libraries remain the property of their respective owners.
