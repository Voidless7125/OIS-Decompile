# Link research (theory): RakNet version, toolchain and link prerequisites

> **Research / theory only — no link attempt was made.**
> No MSVC compiler, linker, cmake configure or build was run for this report.
> Everything below comes from read-only analysis of the repository binaries
> (`ois.exe`, `ois_server.exe`, `ois.pdb`, `libcocos2d.dll`, `fmod.dll`,
> `steam_api.dll`, …), the Ghidra export under `Decompile C/`, and the
> reconstructed tree under `reconstruct/`. Expected unresolved-external counts
> are grep-based estimates; results and numbers will differ once somebody
> actually sets up a Windows/MSVC build.

This document was first drafted while the reconstructed tree still had compile
errors (412 errors in 33 of 249 translation units). The tree has since reached
**249/249 translation units clean, 0 errors**. The binary and toolchain findings
are unchanged; the reconstructed-tree counts in §3.3 were re-measured at the
current state. What remains theoretical is the link itself.

---

## 0. Summary

- **RakNet is the OculusVR 4.x line; best pin: `RakNet 4.081`** —
  `facebookarchive/RakNet` (ex-OculusVR) `master`, `RAKNET_VERSION "4.081"`,
  `RAKNET_DATE "5/28/2014"`, `RAKNET_PROTOCOL_VERSION 6`.
  - Evidence: `RakNetSocket2` / `RNS2_Berkley` / `RNS2_Windows_Linux_360` RTTI
    and source files; `SetInternalID` (added in 4.07),
    `SetIncomingDatagramEventHandler` (4.067), `ConnectWithSocket`,
    `GetSockets`/`ReleaseSockets`, `SetUserUpdateThread`; PDB source and
    `win32\release\*.obj` paths under `F:\src\ois\Libs\raknet\`; protocol byte
    **6** compared/written in `ProcessOfflineNetworkPacket`; the
    `StartupResult`/`ConnectionAttemptResult` enum order matches 4.081; the
    `RakPeerInterface` virtual method set matches 4.081.
  - Exact patch revision is **not embedded** in the binaries (`RAKNET_VERSION`
    / `4.081` strings are absent), so 4.081 is an inference from source layout,
    API surface and protocol 6; 4.08 or a custom 4.07+ fork cannot be excluded
    from the binary alone. Pre-4.07 is ruled out by `SetInternalID`.
- **Build toolchain: MSVC v141, 32-bit, `/MD` dynamic CRT, Windows SDK
  `10.0.17134.0`.** PDB strings show `CL.exe` 14.15.26726, `link.exe` /
  `cvtres.exe` 14.16.27023 (Visual Studio 2017 Community) and SDK
  10.0.17134 include paths.
- **Direct link dependencies of the two executables are small:**
  `libcocos2d.dll` (MSVC C++ ABI, prebuilt import library present),
  `fmod.dll` (**1.4.1 build 55123**, not 1.2.1 — see §1), `steam_api.dll`
  (client only, C API), plus Windows system DLLs (`WS2_32`, `KERNEL32`,
  `USER32`, `ADVAPI32`, `VERSION`, `OPENGL32`). RakNet is statically linked
  into both executables.
- **Missing link inputs in the repository:** the cocos2d-x 3.15.1 source
  checkout (the fetch script exists but `third_party/` is not committed),
  `fmod.lib` + FMOD headers, `steam_api.lib` + Steam headers, and the RakNet
  4.081 source tree. The other third-party DLL `.lib`s are present as
  prebuilts.
- **The reconstructed tree compiles clean but is not linkable yet.** No
  errors remain, but the generated stand-ins that keep the syntax check green
  become unresolved externals: ~7,452 uses of `ghidra::lib::` placeholders,
  ~1,255 `any_singleton()` calls + ~1,298 `Singleton<void>` references, ~2,430
  extern-data declarations (≈2,018 referenced), 300 free-function prototypes
  (most with no body), and missing member-method definitions. No link target
  exists in `CMakeLists.txt` (only a clang `-fsyntax-only` compile-check).
- The compile check uses clang + libstdc++ headers on a 32-bit Linux target; a
  real link must use MSVC + MSVC STL headers/layouts (32-bit) because the
  original binaries are 32-bit MSVC C++ ABI.

---

## 1. What was checked, and corrections to earlier notes

| Earlier note | Finding in the repository | Evidence |
|---|---|---|
| `ois.exe` 1.0.8 | PE version resource says **FileVersion/ProductVersion 1.0.7.0**; the in-game display/version string still says `` `%Version 1.0.8``. Treat 1.0.7.0 as the file metadata, 1.0.8 as the game-facing string. | `pefile` VS_VERSIONINFO on `ois.exe`/`ois_server.exe`; `strings ois.exe` |
| FMOD 1.2.1 | Repository `fmod.dll` reports **FileVersion `1.4.1 (build 55123)`**, ProductVersion `1.4.1`. The earlier 1.2.1 note is wrong for the DLL shipped in this repository. | PE version resource of `fmod.dll`; strings include `Build__1.4__API_Win\...` |
| MSVC v141 14.16.27023 | Correct family, but the PDB shows **CL.exe 14.15.26726** and **link.exe 14.16.27023** (VS 2017 Community), `cvtres.exe` 14.16.27023. Windows SDK `10.0.17134.0`. | `strings ois.pdb` (compile/link paths) |
| cocos2d-x 3.15.1 | Confirmed: `libcocos2d.dll` contains `cocos2d-x-3.15.1`; `libcocos2d.lib` is an MSVC import library (ar archive naming `libcocos2d.dll`). | `strings libcocos2d.dll`; `file`/`strings` on `libcocos2d.lib` |
| GLEW 1.7.0, cURL 7.52.1, OpenSSL 1.1.0c, zlib 1.2.5 | Confirmed from PE version resources. | `pefile` on `glew32.dll`, `libcurl.dll`, `libcrypto-1_1.dll`, `libssl-1_1.dll`, `zlib1.dll` |
| RakNet statically linked; strings mention `f:\src\ois\libs\raknet\code\...` | Confirmed and expanded (§2). | strings in both executables; PDB strings |

Also confirmed: both executables are PE32 (`Machine 0x14c`, x86). `ois.exe`
imports `steam_api.dll`; `ois_server.exe` does **not**.

---

## 2. RakNet version / branch identification

### 2.1 Conclusion

**Primary pin: RakNet 4.081** — the public OculusVR/facebookarchive master
release:

- `Source/RakNetVersion.h` (public master):
  `#define RAKNET_VERSION "4.081"`, `#define RAKNET_VERSION_NUMBER 4.081`,
  `#define RAKNET_DATE "5/28/2014"`, `#define RAKNET_PROTOCOL_VERSION 6`.
- The revision log in that repository stops at `4.08 (7/9/13)`; 4.081 is the
  public/final version bump of the same line (the public README says
  "RakNet 4.081").
- The game's files are under `F:\src\ois\Libs\raknet\{code,inc,...}` (case as
  shown in PDB strings), i.e. the standard 4.x `Source/` file set renamed to
  `code/`, with prebuilt objects in `F:\src\ois\Libs\raknet\win32\release\`.

**Alternative candidates:** RakNet 4.07 (5/30/13) or 4.08 (7/9/13) source
compiled locally, or a private 4.07–4.081 fork. They share the observed API
surface and protocol 6. **Pre-4.07 is ruled out** because
`RakPeer::SetInternalID(SystemAddress,int)` is present and the 4.07 revision
entry says it was added there. **3.x is ruled out** by the socket-2 classes and
the 4.x API.

**Caveat:** `RAKNET_VERSION`, `4.081`, `4.08` do not occur in strings from
`ois.exe`, `ois_server.exe` or `ois.pdb` (the version header is not referenced
by compiled code). Exact patch-level identity cannot be proven from these
binaries; it is inferred from source-file layout, class/API surface and the
wire protocol constant.

### 2.2 Evidence

1. **RTTI / class names in both executables** (`strings -n 5 ois.exe` /
   `ois_server.exe`, identical set):

   ```
   .?AVRNS2_Berkley@RakNet@@
   .?AVRNS2EventHandler@RakNet@@
   .?AVRNS2_Windows@RakNet@@
   .?AVRNS2_Windows_Linux_360@RakNet@@
   .?AVRakNetSocket2@RakNet@@
   .?AVRakPeer@RakNet@@
   .?AVRakPeerInterface@RakNet@@
   .?AVIRNS2_Berkley@RakNet@@
   ```

   `RakNetSocket2` / `RNS2_Berkley` / `RNS2_Windows_Linux_360` are the 4.x
   socket-2 architecture (`RakNetSocket2_Windows_Linux_360.cpp` exists in
   4.081; `RakNetSocket2` was introduced in the 4.06x line per the revision
   log).

2. **Embedded source paths in both executables:**

   ```
   f:\src\ois\libs\raknet\code\raknetsocket2.cpp
   f:\src\ois\libs\raknet\code\rakpeer.cpp
   f:\src\ois\libs\raknet\code\reliabilitylayer.cpp
   ```

   `ois.pdb` adds the complete RakNet translation-unit list, including:

   ```
   ..\code\BitStream.cpp, CCRakNetSlidingWindow.cpp, DR_SHA1.cpp, DS_ByteQueue.cpp,
   DS_HuffmanEncodingTree.cpp, GetTime.cpp, Itoa.cpp, LocklessTypes.cpp, PluginInterface2.cpp,
   RakMemoryOverride.cpp, RakNetSocket2.cpp, RakNetTypes.cpp, RakPeer.cpp, RakSleep.cpp,
   RakString.cpp, RakThread.cpp, Rand.cpp, ReliabilityLayer.cpp, SignaledEvent.cpp,
   SimpleMutex.cpp, SocketLayer.cpp, StringCompressor.cpp, StringTable.cpp,
   SuperFastHash.cpp, TCPInterface.cpp, WSAStartupSingleton.cpp
   ```

   and lower-cased source paths:
   `raknetsocket2_berkley.cpp`, `raknetsocket2_berkley_nativeclient.cpp`,
   `raknetsocket2_windows_linux.cpp`, `raknetsocket2_windows_linux_360.cpp`.
   These names match 4.081's `Source/RakNetSocket2_Berkley*.cpp`,
   `RakNetSocket2_Windows_Linux*.cpp`, etc. The PDB also references
   `inc\replicamanager3.h`, `inc\teammanager.h`, `inc\udpproxycoordinator.h`,
   `inc\packetizedtcp.h`, `inc\statisticshistory.h` — headers present in the
   4.081 tree.

3. **Static objects linked into the game** (`ois.pdb` strings, all under
   `F:\src\ois\Libs\raknet\win32\release\`): `rakpeer.obj`,
   `reliabilitylayer.obj`, `raknetsocket2.obj`, `raknettypes.obj`,
   `ccraknetslidingwindow.obj`, `socketlayer.obj`, `tcpinterface.obj`,
   `bitstream.obj`, `ds_huffmanencodingtree.obj`, `ds_bytequeue.obj`,
   `rakstring.obj`, `stringcompressor.obj`, `stringtable.obj`,
   `simplemutex.obj`, `signaledevent.obj`, `raksleep.obj`, `rakthread.obj`,
   `rand.obj`, `gettime.obj`, `itoa.obj`, `dr_sha1.obj`, `superfasthash.obj`,
   `locklesstypes.obj`, `plugininterface2.obj`, `rakmemoryoverride.obj`,
   `wsastartupsingleton.obj` (26 obj paths found; 30 `.cpp` source names found —
   the PDB does not repeat every object path). Compile flags visible in the PDB
   string table include
   `-IF:\src\ois\Libs\raknet\inc ... -O2 -Oi -Oy- -GL -D_MBCS -EHs -EHc -MD -GS -Gy -Zc:wchar_t -TP`
   (release, `/GL`, `/MD`).

4. **Wire protocol = 6** in the decompiled RakNet code:
   - `Decompile C/ois.exe/RakNet/RakNet.c:896`:
     `if (in_ECX[0x11] == '\x06')` inside `ProcessOfflineNetworkPacket`, in
     the `uVar2 == '\x05'` branch (`ID_OPEN_CONNECTION_REQUEST_1` per 4.081
     `MessageIdentifiers.h`), after checking `0x11 < local_61c`
     (length > 1 + 16-byte offline ID).
   - `RakNet.c:909` and `:953`: `local_70 = CONCAT13(6, ...)` then
     `BitStream::WriteBits(...)` — writing protocol version 6 into the
     open-connection reply (the `ID_INCOMPATIBLE_PROTOCOL_VERSION` path and the
     normal reply).
   - Public 4.081 `Source/RakNetVersion.h` defines `RAKNET_PROTOCOL_VERSION 6`;
     public `RakPeer.cpp` lines around 5138/5760 do the same compare/write.

5. **`StartupResult` / `ConnectionAttemptResult` enum order matches 4.081.**
   The game's own error mapping in
   `Decompile C/ois.exe/game/NetworkClient.c`:
   - `initialise()` / Startup switch: cases 0..0xb map to
     `RAKNET_ALREADY_STARTED` (1), `INVALID_MAX_CONNECTIONS` (3),
     `SOCKET_FAMILY_NOT_SUPPORTED` (4), `SOCKET_PORT_ALREADY_IN_USE` (5),
     `SOCKET_FAILED_TO_BIND` (6), `SOCKET_FAILED_TEST_SEND` (7),
     `PORT_CANNOT_BE_ZERO` (8), `FAILED_TO_CREATE_NETWORK_THREAD` (9),
     `COULD_NOT_GENERATE_GUID` (10), `STARTUP_OTHER_FAILURE` (11). This is
     exactly the 12-value order in 4.081 `RakNetTypes.h:41-55`.
   - `connectToServer()` ConnectResult switch (`NetworkClient.c:169-205`):
     cases 1..5 map to `INVALID_PARAMETER`, `CANNOT_RESOLVE_DOMAIN_NAME`,
     `ALREADY_CONNECTED_TO_ENDPOINT`, `CONNECTION_ATTEMPT_ALREADY_IN_PROGRESS`,
     `SECURITY_INITIALIZATION_FAILED` — exactly 4.081 `RakNetTypes.h:58-66`.

6. **String constants match 4.081 source text** (both executables;
   `ReliabilityLayer.cpp` / `RakPeer.cpp` from the public master were read
   for comparison):

   ```
   Error: RAKNET_ALREADY_STARTED
   UNASSIGNED_RAKNET_GUID
   congestionManager.OnGotPacket failed
   CreateInternalPacketFromBitStream failed
   internalPacket->orderingChannel >= NUMBER_OF_ORDERED_STREAMS
   holeCount > typeRange/(DatagramSequenceNumberType) 2
   Received an unknown packet: %d
   CreateInternalPacketFromBitStream failed
   ```

   These literal messages occur in the public 4.081 `ReliabilityLayer.cpp`
   (around lines 864, 892, 929, 964).

7. **4.081 `RakPeerInterface` virtual-method set matches the decompiled
   `RakPeer` class.** Public 4.081 `Source/RakPeerInterface.h` has 88 virtual
   declarations; the decompiled `Decompile C/ois.exe/RakNet/RakPeer.h`/`.c`
   contains the same set, including:
   - `ConnectWithSocket(...)` (`RakPeer.c:1221`, `RakPeer.h:19`)
   - `SetInternalID(...)` (`RakPeer.c:3245`; added in revision log
     **4.07 (5/30/13)**)
   - `GetMyBoundAddress(...)` (`RakPeer.c:3384`)
   - `GetSockets(...)`, `ReleaseSockets(...)` (`RakPeer.c:4348`, `:4442`)
   - `SetUserUpdateThread(...)` (`RakPeer.c:4511`)
   - `SetIncomingDatagramEventHandler(...)` (`RakPeer.c:4525`; added in
     **4.067 (1/26/13)**)
   - `RunUpdateCycle`, `GetStatisticsList`,
     `SetPerConnectionOutgoingBandwidthLimit`, `GetReceiveBufferSize`,
     `GetNumberOfAddresses`, etc.

   Absence of later API additions is not testable (4.081 is the last public
   release in this line).

8. **Game-side usage (consistent with the 4.081 layout/API):**
   - Server listen port `0xa608` = **42504** in
     `Decompile C/ois.exe/game/Game.c:106`, `Game.c:113`
     (`"SERVER: Listening on port %d",0xa608`), `Game.c:115` (stores `0xa608`
     at `NetworkServer+0x24`). The client connects to the configured
     `OISConfiguration::serverIP` / `serverPort` via
     `ShipInterface::doConnectToServer` (`ShipInterface.c:9870-9895`).
   - Server calls `RakPeer::Startup(maxConnections=*(NetworkServer+0x28),
     socketDescriptors, 1, threadPriority=0xfffe7961)` where `0xfffe7961` =
     -99999 (the 4.081 default `threadPriority` argument) and a 1-element
     `SocketDescriptor` with port `0xa608` (`Game.c:100-112`).
   - Both `NetworkClient::initialise()` and `NetworkServer` allocate `RakPeer`
     with `operator_new(0x5e0)`, `memset(...,0,0x5e0)` and call
     `RakNet::RakPeer::RakPeer` (`NetworkClient.c:18-25`,
     `Singleton.c:125-132`), i.e. the game expects `sizeof(RakPeer) == 0x5e0`.
   - Network calls use `RakPeerInterface` vtable slots: `+4` for `Startup`,
     `+0x1c` for `SetMaximumIncomingConnections`, `+0x30` for `Connect`, `+0x38`
     for `Shutdown` in `NetworkClient.c` (`:118`, `:168`, `:216`; `+0x1c` is in
     `Game.c:111`).

### 2.3 What to pin for a rebuild

Pin **`facebookarchive/RakNet` `master` (RakNet 4.081)** — or `OculusVR/RakNet`
(same content, pre-archive) — and record the exact commit/zip hash in
`third_party/raknet/`. Build the same subset of `Source/*.cpp` (the 30 files
listed above, especially `RakNetSocket2_Windows_Linux_360.cpp`,
`RakNetSocket2_Berkley.cpp`, `RakNetSocket2_Berkley_NativeClient.cpp`,
`CCRakNetSlidingWindow.cpp`, `TCPInterface.cpp`, `SocketLayer.cpp`,
`WSAStartupSingleton.cpp`) as a static library with the MSVC v141 x86
toolchain. Do not substitute a different RakNet fork without diffing the 4.081
interface; the wire protocol must remain protocol 6 to interoperate with an
original 1.0.8 install.

---

## 3. Link prerequisites inventory

### 3.1 Original toolchain / flags (from the PDB)

- 32-bit x86, MSVC v141 (Visual Studio 2017 Community): `CL.exe` 14.15.26726,
  `link.exe` 14.16.27023, `cvtres.exe` 14.16.27023.
- Windows SDK `10.0.17134.0` (UCRT include paths visible in the PDB).
- PDB shows RakNet compile flags: `-O2 -Oi -Oy- -GL -MD -EHs -EHc -GS -Gy
  -fp:precise -Zc:wchar_t -Zc:forScope -Zc:inline -D_MBCS` → release,
  whole-program optimization (`/GL`), dynamic CRT (`/MD`), C++ exceptions,
  32-bit.
- The executables import the dynamic CRT: `MSVCP140.dll`, `VCRUNTIME140.dll`,
  and the UCRT `api-ms-win-crt-*.dll`. A rebuild must use `/MD` (or
  deliberately rebuild the whole dependency set with matching CRT settings; do
  not mix `/MT` objects with these prebuilt `/MD` DLL import libraries).

### 3.2 Direct dependencies of the two executables

Import tables (`pefile`; `ois_server.exe` is nearly identical except that it
does not import `steam_api.dll`):

| DLL | `ois.exe` imports | `ois_server.exe` | ABI style | Repository asset | Link prerequisite |
|---|---:|---:|---|---|---|
| `libcocos2d.dll` | 403 | 402 | **all 403/402 C++ MSVC-mangled** (`?name@Class@cocos2d@@...`) | `libcocos2d.lib` (MSVC import lib, 6.79 MB), `.dll`, `.exp`, `.pdb` present; cocos2d-x **3.15.1** source not checked out | Fetch headers with `scripts/fetch_cocos2d.sh` (pinned commit `b5d55295025aa4812d26a703da7eb1b46af13c15`); link `libcocos2d.lib`. Must use the 3.15.1 headers exactly — class layouts/manglings and inline code must match the prebuilt DLL. |
| `fmod.dll` | 13 (12 C++ mangled + `FMOD_System_Create` C) | 11 (all C++ mangled) | **MSVC C++ ABI** (`?release@Sound@FMOD@@QAG?AW4FMOD_RESULT@@XZ`, `?createSound@System@FMOD@@...`, etc.) + 1 C symbol `FMOD_System_Create` | `fmod.dll` present, **FMOD 1.4.1 build 55123**; `fmod.lib` and FMOD headers **absent** | Obtain `fmod.lib`/`fmod.hpp` from the FMOD 1.4.1 SDK matching build 55123, or generate an x86 import lib from the DLL's exports (`dumpbin /exports` → `lib /def:... /machine:x86`). All 13 (client) / 11 (server) imported names are present among the DLL's 1,072 exports. C++ mangling/struct layout must match the DLL. |
| `steam_api.dll` | 8 (`SteamAPI_Init`, `SteamAPI_Shutdown`, `SteamAPI_GetHSteamPipe`, `SteamAPI_GetHSteamUser`, `SteamAPI_RegisterCallback`, `SteamAPI_UnregisterCallback`, `SteamInternal_CreateInterface`, `SteamInternal_ContextInit`) | **0** | **C API** (all 8 are non-mangled `extern "C"`) | `steam_api.dll` present (796 exports; all 8 client imports verified exported); `steam_api.lib`/headers **absent** | Steamworks SDK import library (`steam_api.lib`) or one generated from the DLL exports; headers if real types are used. Client only; the server does not link Steam. Interface lookup strings are hard-coded in the decompiled code (`SteamClient017`, `SteamUser019`, `SteamFriends015`, `SteamUtils009`, `SteamMatchMaking009`, `SteamMatchMakingServers002`, `SteamNetworking005`, `STEAMUSERSTATS_INTERFACE_VERSION011`, `STEAMAPPS_INTERFACE_VERSION008`, `STEAMREMOTESTORAGE_INTERFACE_VERSION014`, `STEAMSCREENSHOTS_INTERFACE_VERSION003`, `STEAMHTTP_INTERFACE_VERSION002`, `SteamController006`, `STEAMUGC_INTERFACE_VERSION010`, `STEAMAPPLIST_INTERFACE_VERSION001`, `STEAMMUSIC_INTERFACE_VERSION001`, `STEAMMUSICREMOTE_INTERFACE_VERSION001`, `STEAMHTMLSURFACE_INTERFACE_VERSION_004`, `STEAMINVENTORY_INTERFACE_V002`, `STEAMVIDEO_INTERFACE_V002`, `STEAMPARENTALSETTINGS_INTERFACE_VERSION001`) → use a circa-2016 Steamworks SDK for matching interface layouts/vtable offsets; the runtime uses `steam_api.dll`. |
| `WS2_32.dll` | 18 | 18 | C API | system | Windows SDK import lib `ws2_32.lib`; used by RakNet sockets (`socket`, `bind`, `recvfrom`, `sendto`, `WSACleanup`, `WSAStartup`, etc.). `WSAStartup` also appears in free functions. |
| `KERNEL32.dll`, `USER32.dll`, `ADVAPI32.dll`, `VERSION.dll`, `OPENGL32.dll` | 60 / 7 / 1 / 3 / 1 | 60 / 7 / 1 / 3 / 1 | C API | system | Windows SDK system import libs. `OPENGL32` only imports `glGetString` in the executables; the real GL code lives in `libcocos2d.dll`. |
| MSVC runtime (`MSVCP140`, `VCRUNTIME140`, UCRT `api-ms-win-crt-*`) | same in both | same | C++ ABI + C runtime | toolchain | Build with MSVC v141 x86 `/MD`; dynamic CRT DLLs at runtime. Do not link a Linux/libstdc++ target. |

Other repository `.lib`/DLLs (`OpenAL32.lib/.dll`, `glew32.lib/.dll`,
`libcurl`, `libcrypto/libssl`, `sqlite3`, `libvorbis*`, `libmpg123`, `libtiff`,
`libjpeg`, `libpng`, `libwebp`, `libogg`, `freetype`, `glfw3`, `libSpine`,
`libbox2d`, `libbullet`, `libchipmunk*`, `libiconv`, `librecast`, `websockets`,
`zlib1`) are **not directly imported by the game executables**; they are the
prebuilt dependencies of `libcocos2d.dll` (see its 403-import table and its
imports from `sqlite3.dll`, `libcurl.dll`, `websockets.dll`, `libmpg123.dll`,
`libvorbisfile.dll`, `OpenAL32.dll`, `glew32.dll`, `zlib1.dll`, etc.). Do
**not** add them to the game-executable link line just because they exist; they
belong to the prebuilt `libcocos2d.dll` dependency chain.

**Summary of missing files needed before a real link:**

1. `third_party/cocos2d-x/` at the pinned 3.15.1 commit (headers;
   `scripts/fetch_cocos2d.sh`).
2. RakNet 4.081 source tree (30 `Source/*.cpp` + matching `Source/*.h` /
   `inc`).
3. `fmod.lib` (and FMOD 1.4.1 headers) — or an import lib generated from
   `fmod.dll`.
4. `steam_api.lib` (and headers) — client only; or generated from
   `steam_api.dll`.

### 3.3 Reconstructed-source externals the linker will see

Measured on the current tree (`reconstruct/`, **249/249 TUs clean, 0 errors**).
These are grep-based estimates with some false positives (comments,
constructors/overloads, etc.); the first draft of this report was written at an
intermediate state (412 compile errors in 33/249 TUs) and those numbers are
superseded.

| Category | Count (current) | Where | Why it matters at link |
|---|---:|---|---|
| Compile errors blocking a link | **0** (249 / 249 TUs clean) | `reconstruct/COMPILE_STATUS.md`, `compile_status.json` | Compilation no longer blocks a link. (At the time of the first draft: 412 errors in 33/249 TUs.) The error families fixed on the way there are listed in `reconstruct/AGENT_HANDOFF.md`. |
| `ghidra::lib::*` placeholders | **7,452 uses**, **87 distinct names in `src`**; **67 function templates** declared, never defined, + **2 `static vftable`** declarations | `reconstruct/src/*.cpp`; `reconstruct/include/ois/ghidra_lib_stubs.hpp` | MSVC STL internals Ghidra left as template placeholders (`map__operator_x5b_x5d` 1,183 uses, `vector___Emplace_reallocate` 903, `_Traits_equal___x28_x29` 794, `_Tree_t` 541, `function_t` 475, `map_t` 379, `vector___Tidy` 294, `_Tree__count` 279, …). Replacing them with real `std::`/`cocos2d` calls is the largest manual cleanup backlog. Any remaining *called* template declaration with no definition is an unresolved external or silently absent behaviour. |
| `any_singleton()` / `Singleton<T>` | **1,255 `any_singleton()` calls**; **1,298 `Singleton<void>` references**; 87 files use `any_singleton()` | `reconstruct/include/ois/ghidra_compat.h:228-239`; `reconstruct/src/*.cpp` | `any_singleton()` returns `Singleton<T>::getInstance()`, but `getInstance()` and `instance` are only declared, never defined; `Singleton<void>::instance` is declared with no definition. Every distinct `T` is a missing static data/method symbol. Many class headers also mention `getInstance`. |
| Extern data globals | **2,430 `extern` declarations** in `ois_globals.hpp` (**1,328 `DAT_*`**; the rest named globals, `uRam_*`/`LAB_*`, CRT names, lookup tables); **≈2,018 referenced by `reconstruct/src`** (1,010 of them `DAT_*`) | `reconstruct/include/ois/ois_globals.hpp` (generated); no definitions in `reconstruct/src` | These are the original `.data`/`.bss` globals (`g_gameLogic`, `g_gameData`, `ExceptionList`, `___security_cookie`, lookup tables, `DAT_...`). Referenced globals with no definition are unresolved data symbols; defining them by hand or extracting initial values from the original binary is a large task. |
| Free-function prototypes | **307 prototype lines** (298 ending with `;`; 47 `FUN_*` Ghidra placeholders, 118 `_`-prefixed CRT/runtime names, 8 Steam C functions, the rest Win32 imports and game helpers such as `angleInDegreesFrom`, `comparisonFromString`, `debugPrint`, `diceRoll`, `getShipDataType`, `loadMapFromFile`) | `reconstruct/include/ois/free_functions.hpp` (generated) | An earlier heuristic found bodies for only ~12 of them in `reconstruct/src`; the rest have no body there. `FUN_*`/game helpers need bodies; CRT and Win32 names should come from the real CRT/import libraries, not be duplicated. |
| Missing class member definitions | not exhaustively recounted after the final pass; an earlier audit found **~65 classes** with methods declared in the header but with no matching definition in the `.cpp` | `reconstruct/include/ois/*.hpp` vs `reconstruct/src/*.cpp` | Verified absent at that time: `GameLogic::explosion`, `GameLogic::addCountermeasure`, `GameLogic::getClosestCounterMeasureTo`, `FogInstance::removeFogInRadius`, `ContractManager::getRandomContractClassForLocation`, plus many constructors/destructors (`BankTransaction::~`, `CameraPos::CameraPos`, `Command::Command`, `ContractClass::ContractClass`, …). Some may have been added since; expect at least a handful of unresolved method symbols (`LNK2019`) from this category. |
| `[pseudo]` locals | **1,494 occurrences**, 173 files | `reconstruct/src/*.cpp` | Not link symbols (local variables/register placeholders), but every one is an unknown semantic input; they also generate or mask type errors. |
| Fake library declarations | FMOD namespace fake static functions; Steam `CSteamAPIContext` hard-coded interface vtable offsets; fake RakNet types | `reconstruct/include/ois/ois_fwd.hpp` (RakNet section around lines 543–655, FMOD section 691–720), `CSteamAPIContext.cpp` | Not definitions at all — `RakNet::BitStream::AddBitsAndReallocate`/`WriteBits`/`ReadBits`, `RakNet::RakPeer::IsNetworkSimulatorActive`/`GetMaximumIncomingConnections`/constructor, `AddressOrGUID` constructors, `FMOD::System::createSound` etc. are declared static/placeholder functions with no bodies. They must be replaced with real 4.081 / FMOD 1.4.1 / Steamworks headers and linked libraries, or given real definitions. `RakNetGUID` is laid out as **24 bytes** in `ois_fwd.hpp` (sub-word aliases) while game code treats it as 16 bytes (`ClientInfo.hpp`; `Decompile C/.../types/r.h:310` has 8+2 with alignment) — an ABI/ODR mismatch. `sizeof(RakPeer) == 0x5e0` is expected by game code. |
| Vtables / class layout | 229 class headers contain `sizeof` (210 with `static_assert(sizeof(...) == N)`); layouts, not C++ virtual tables, were recovered. No MSVC ABI verification. | `reconstruct/include/ois/*.hpp` | A link may not complain about missing vtables if they are never emitted, but any real linked program needs them; the current headers cannot reproduce MSVC layouts/vtables on their own. Some library types are deliberately stored as raw slots (`std::function` `char[0x28]`, `std::map` 8-byte pair) rather than real MSVC types. |

### 3.4 Expected link blockers and what the community needs to do

1. **Replace the generated `ghidra::lib` / `any_singleton` stand-ins** (the
   largest mechanical blocker).
   - 7,452 `ghidra::lib::` uses → recover the actual `std::map` / `std::vector`
     / `std::function` / `std::basic_string` operations per function.
   - 1,255 `any_singleton()` + 1,298 `Singleton<void>` accesses → restore the
     actual `Singleton<Class>::getInstance()` definitions/singletons (or a
     real singleton template) and the `Singleton<void>::instance` symbol.
     Without definitions these are link errors.
   - 2,430 extern globals → define the ones referenced (≈2,018), or
     incorporate a recovered data section. `___security_cookie`,
     `ExceptionList`, `ThreadLocalStoragePointer` are CRT-provided and should
     not be shadowed blindly.
2. **Recover missing game functions/methods.**
   - Free-function list: 47 `FUN_*` placeholders and the rest (~125 names: a
     mix of Win32 API declarations and real game helpers), missing bodies for
     `debugPrint`, `angleInDegreesFrom`, etc.
   - Declared member functions/constructors/destructors with no body (see the
     65-class audit above; verify before relying on it) and vtable/layout
     work.
   - 1,494 `[pseudo]` locals are a symptom of unrecovered parameters/registers.
   - Documented residuals in the tree: 3 `angleInDegreesFrom(Vec2(), Vec2())`
     placeholder sites, 4 `splitStringBy(std::string(), c)` calls, ~70 empty
     default constructors, the `Ship::log` receiver, and the missing
     `MenuManager` layout (see `reconstruct/AGENT_HANDOFF.md`).
3. **Obtain and build a matching RakNet 4.081 static library.** Source is not
   in the repository; the PDB gives the compiled subset (`win32\release\*.obj`
   list). Build with MSVC v141 x86 `/MD` and the matching flags, and either
   include its real headers (preferred) or provide compatible declarations.
   Reconcile the reconstructed fake `RakNet::*` types and sizes (`RakNetGUID`
   16 vs 24 bytes; `RakPeer` 0x5e0; `SystemAddress` 20-ish) so game code and
   RakNet agree.
4. **Restore FMOD link artifacts.** Only `fmod.dll` 1.4.1 (build 55123) is
   present; no `fmod.lib`/headers. Either get the matching FMOD 1.4.1 SDK import
   library + `fmod.hpp`/`fmod.h` or generate an x86 import library from the
   DLL's 1,072 exports (verify all 13 client + 11 server C++-mangled names via
   `dumpbin /exports`). C++ ABI and struct layout (`FMOD_CREATESOUNDEXINFO`,
   `Sound`, `Channel`, `ChannelGroup`, `System` vtable) must match the DLL.
   `FMOD_System_Create` is the only C symbol.
5. **Restore Steam link artifacts (client only).** `steam_api.dll` has 8 C API
   imports in `ois.exe`; `ois_server.exe` imports none. Obtain `steam_api.lib`
   (and headers) from a matching Steamworks SDK (circa 2016; interface versions
   listed in §3.2), or generate the import library from the DLL. Because the
   APIs are C-style and interface objects are obtained by hard-coded version
   strings/vtable offsets, matching the interface version names is the critical
   runtime constraint; a link-time library from the same DLL exports suffices
   for symbol resolution.
6. **Set up a 32-bit MSVC x86 build/link target.** The current `CMakeLists.txt`
   only defines an `ois_reconstruct` OBJECT target with
   `clang++ -m32 -fsyntax-only` on Linux against the fetched cocos2d headers
   and expressly does not link. A real build needs VS 2017 v141 (or a newer
   v141-compatible toolset/CRT with identical 14.x STL ABI) + Windows SDK
   10.0.17134; run `fetch_cocos2d.sh` first (currently `third_party/` is
   absent from a fresh checkout). Do not try to link the clang/Linux objects
   against MSVC libraries. Keep `/MD` consistent with
   `MSVCP140`/`VCRUNTIME140`/UCRT imports and do not double-link decompiled CRT
   entrypoint functions (`_WinMainCRTStartup`, `__scrt_*`, `__SEH_*`) alongside
   the real CRT.
7. **Resolve COMDAT/ODR and duplicate-symbol hazards.** The reconstructed
   `free_functions.hpp` declares CRT/Win32/Steam symbols and generated headers
   declare fake library functions; in a real link these must be replaced by
   the real headers/libraries, or duplicate definitions/conflicts will appear
   with `libcocos2d.lib` and the CRT. Likewise `reconstruct` includes both
   `ois/ois.hpp` and hand-edited `DatagramHeaderFormat`/`RakNet`-like classes
   that overlap RakNet internals.
8. **Verify ABI/layouts before calling it "linked".** MSVC `std::string` size
   0x18, `std::vector` 0x0c, `std::function` 0x28 (see the comments in the
   recovered headers); some game class layouts are still partial; the clang
   `-m32` syntax check does not check MSVC layout/vtable/ABI. Even a clean link
   is not behaviourally verified against a game install.

### 3.5 Non-blocking observations

- `libcocos2d.dll` and the prebuilt third-party libraries are 32-bit x86; all
  `.lib`s in the repository are ar archives (MSVC COFF import/static
  libraries). `libcocos2d.lib` is an import library (it names
  `libcocos2d.dll`).
- `ois.pdb` describes RakNet/CRT/Winsock types, not the game's own classes
  (`reconstruct/README.md`); do not expect game layouts from it.
- The PDB at the repository root is `ois.pdb` (5,050,368 bytes, client build);
  `ois_server.exe` was linked without a PDB. Both executables carry the same
  RakNet sources and similar dependency tables except Steam.
- All code/data findings here came from repository binaries and read-only
  comparison against the public 4.081 reference files; nothing was fetched
  into the repository and no build was attempted.

---

## 4. Bottom line for the community

The reconstruction is compilable (249/249 TUs clean, 0 errors) but **not
linkable yet**. A real rebuild is blocked by four independent classes of work:

1. finishing the placeholder elimination — `ghidra::lib`, singletons, globals,
   free functions, missing member bodies, `[pseudo]` locals;
2. obtaining the missing dependency artifacts — RakNet 4.081 source,
   `fmod.lib` + FMOD 1.4.1 headers, `steam_api.lib` + Steamworks headers,
   cocos2d-x 3.15.1 headers (`scripts/fetch_cocos2d.sh`);
3. standing up an MSVC v141 x86 `/MD` link target with Windows SDK
   10.0.17134 and checking layouts/vtables/CRT consistency;
4. resolving the ODR/duplicate-symbol hazards between the reconstructed
   declarations and the real CRT / RakNet / cocos2d headers.

The toolchain and dependency pin from this study: **MSVC v141 x86 `/MD` (VS
2017 Community, CL 14.15.26726 / link 14.16.27023), Windows SDK 10.0.17134.0,
cocos2d-x 3.15.1, FMOD 1.4.1 build 55123, Steamworks SDK circa 2016 (client
only), RakNet 4.081 static library**. Treat every number in this report as a
theoretical estimate to be replaced by real compile/link counts once someone
attempts the build.

---

## 5. Evidence appendix (probes and citations)

No build commands were executed. The following read-only probes produced the
citations:

- `strings -n 5 ois.exe`, `strings -n 5 ois_server.exe`,
  `strings -n 5 ois.pdb`.
- Python `pefile` (2024.8.26): import tables and
  `VS_VERSIONINFO`/`VS_FIXEDFILEINFO` for `ois.exe`, `ois_server.exe`,
  `libcocos2d.dll`, `fmod.dll`, `steam_api.dll`, etc.; verified that
  `fmod.dll`/`steam_api.dll` export every imported name.
- `grep` on `Decompile C/ois.exe/RakNet/*.c|.h` and
  `Decompile C/ois.exe/game/*.c`.
- `grep`/Python on `reconstruct/include/ois/*.hpp` and
  `reconstruct/src/*.cpp` for the counts in §3.3;
  `reconstruct/COMPILE_STATUS.md`, `compile_status.json`, `README.md`.
- Public 4.081 reference files read for comparison only (not added to the
  repository): `facebookarchive/RakNet` `Source/RakNetVersion.h`,
  `Source/RakPeerInterface.h`, `Source/RakNetTypes.h`,
  `Source/MessageIdentifiers.h`, `Source/RakPeer.cpp`,
  `Source/ReliabilityLayer.cpp`, `Help/revisionlog.html` (via
  `raw.githubusercontent.com`).

Key exact citations:

- `Decompile C/ois.exe/RakNet/RakNet.c:896` (`in_ECX[0x11] == '\x06'`),
  `:909`, `:953`.
- `Decompile C/ois.exe/RakNet/RakPeer.c:1221,3245,3384,4348,4442,4511,4525`;
  `RakPeer.h:19,55,58,80,81,84,85`.
- `Decompile C/ois.exe/game/NetworkClient.c:16-25,118,168,216,165-230`;
  `Decompile C/ois.exe/game/Game.c:100-115`;
  `Decompile C/ois.exe/game/OISConfiguration.c:728-749`.
- `reconstruct/include/ois/ghidra_compat.h:228-239`;
  `reconstruct/include/ois/ghidra_lib_stubs.hpp` (67 function-template
  declarations, 2 `static vftable` declarations);
  `reconstruct/include/ois/ois_globals.hpp` (2,430 externs);
  `reconstruct/include/ois/free_functions.hpp` (307 prototype lines, 298 ending with `;`).
- `reconstruct/include/ois/ois_fwd.hpp:543-655` (RakNet placeholder types),
  `:691-720` (FMOD namespace placeholders).
- `reconstruct/COMPILE_STATUS.md` (249/249 clean, 0 errors; 7,452
  `ghidra::lib::`; 1,494 `[pseudo]`; 1,255 `any_singleton()`).
