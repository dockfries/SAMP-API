# SAMP-API

> This repository is a fork of [BlastHackNet/SAMP-API](https://github.com/BlastHackNet/SAMP-API).

**A library for interacting with functions, classes and structures of SA-MP client.**

[English](README.md) | [简体中文](README.zh-CN.md)

SAMP-API is a C++ wrapper library for the 32-bit Windows SA-MP client
(`samp.dll`). It exposes client classes, structures, functions and global
variables through version-specific namespaces, function addresses and packed
class layouts, so that a plugin or mod can work with the client without
hard-coding offsets itself.

This fork keeps the original API and adds support for all seven client builds
listed below.  The port was checked statically against the actual DLLs with
disassembly, address tables, registration tables and compiled layout
assertions.

## Supported client builds

| Client build | API directory | C++ namespace | Commands | RPC wrappers |
| --- | --- | --- | ---: | ---: |
| 0.3.7-R1 | `include/sampapi/0.3.7-R1` | `sampapi::v037r1` | 24 | — |
| 0.3.7-R2 | `include/sampapi/0.3.7-R2` | `sampapi::v037r2` | 24 | — |
| 0.3.7-R3 | `include/sampapi/0.3.7-R3` | `sampapi::v037r3_0` | 26 | 133 |
| 0.3.7-R3-1 | `include/sampapi/0.3.7-R3-1` | `sampapi::v037r3` | 26 | 133 |
| 0.3.7-R4 | `include/sampapi/0.3.7-R4` | `sampapi::v037r4` | 26 | 133 |
| 0.3.7-R5 | `include/sampapi/0.3.7-R5-1` | `sampapi::v037r5` | 26 | 133 |
| 0.3.DL | `include/sampapi/0.3.DL-1` | `sampapi::v03dl` | 26 | 133 |

The `R5-1` and `DL-1` directory names are kept for source compatibility with the
original SAMP-API; they correspond to the 0.3.7-R5 and 0.3.DL builds shipped by
the open.mp launcher.  `v037r3` is also kept for the original R3-1 API; the
un-suffixed 0.3.7-R3 build uses `v037r3_0` to avoid breaking that namespace.
R1 and R2 have protected RPC registration code, so those two trees intentionally
do not provide `RPCHandlers` wrappers.

## Building

The client is 32-bit, so configure a **Win32** build.  A Visual Studio C++
toolchain and CMake are required (the repository was built with MSVC and
`cmake` 4.x):

```powershell
cmake -S . -B build -A Win32
cmake --build build --config Release
```

The library is written to `build/Release/sampapi.lib` by the Visual Studio
generator.  The public headers under `include/sampapi/` are available to every
supported version; the generated umbrella headers include all seven trees.

## Quick example

Include the header for the exact client build you target and use its namespace:

```cpp
#include "sampapi/0.3.7-R5-1/CNetGame.h"

sampapi::v037r5::CNetGame* netGame = sampapi::v037r5::RefNetGame();
```

All addresses and layouts are version-specific, so do not mix a class from one
version's namespace with another version's `samp.dll`.

## Validation

The port was statically checked during development against the seven DLLs:
DLL fingerprints, wrapper/global addresses, command and RPC registration
tables, calling-convention stack cleanup, class layouts, and 5,123
`sizeof`/`offsetof` assertions compiled with the MSVC x86 compiler.  The final
development-time run reported 41 checks passed, 0 failed.

The verification scripts, generated manifest and detailed audit reports are
intentionally not part of this repository; they were development-time
artifacts and were not committed.  Static checks do not launch the client or
prove runtime behavior.  See the coverage notes below for known gaps.

## What this fork changes

* Added complete trees for **0.3.7-R2, 0.3.7-R3 and 0.3.7-R4** with their own
  namespaces, headers, wrappers, command tables, layouts and CMake wiring.
* Corrected **51 mapped function/global addresses** across R1, R3-1, R5 and DL,
  including swapped functions (`ApplyKeys`/`UpdateKeys`, `Detach`/`Restore`,
  `SetRotation`/`ForceRotation`, `ResetLabelPool`/`ResetActorPool`), interior
  addresses and misidentified look-alikes.
* Corrected packed layouts and missing fields (`CDialog` tail storage,
  `CFonts` character-height fields, R1 `CLocalPlayer` head state, DL `CGame`
  checkpoint order, DL `CRemotePlayer` padding, and related members).
* Fixed the previously exposed ABI signatures for `InputHandler::WindowProc`,
  `CRemotePlayer::Update(PassengerData*)`, `CPlayerPool::GetAt` and related
  wrappers.
* Added the R1 `CFont` wrapper and corrected the DL `CFont` vtable literal.
* Corrected the R1 `Commands::DrawNameTagStatus` address and added the missing
  DL `Commands::ToggleHUDScaleFix`.
* Corrected the DL `RPCHandlers::ScrTextDrawSetString` address to the handler
  actually registered for RPC id `0x69`.
* Added 133 verified RPC handler wrappers to R3 and R4 and verified the command
  and RPC tables against the binaries.
* Final review: corrected nine remaining wrapper ABI signatures found by
  comparing source casts with the binaries' `ret` cleanup:
  - R1 `CMenu::CMenu` (restored the `nColumns` argument);
  - R2 `CGame::CreateObject`, `CObject::CObject` and `CRemotePlayer::Spawn`
    (removed non-existent stack arguments);
  - DL `CCustomModels::CCustomModels` (no device argument),
    `CDownloadWindow::Show` (takes a count),
    `CDownloadWindow::AddEntry` (takes the final detail argument),
    `CMenu::CMenu` (title argument restored) and `CMenuPool::Create`
    (title argument after the id).
* Additional type corrections from the final review: R2 `CPed::CPed` now takes
  `unsigned char` for the player number (the constructor reads one byte); R1
  `CPed::GetBonePosition` now takes `unsigned int`; and the `CObjectEdit`
  constructor pointer casts return `void`.
* Fixed Windows SDK compatibility for embedders: renamed the R1/R2 per-version
  `RPC.h` header to `SampRPC.h` so it no longer shadows `<rpc.h>` when a version
  directory is added to the include path, and added the missing `RefNetGame()`
  declaration to the R2 `CNetGame.h`.

## Coverage notes and limitations

R1 and R2 contain a code protector, so some functions and globals cannot be
statically distinguished.  For R2 those entries are deliberately not declared
rather than assigned guessed addresses.  The R1/R2 RPC registration functions
are protected in the same way and therefore have no `RPCHandlers` wrappers.

Some R2 layout members absent from the upstream map are treated as inferred;
their offsets are constrained by adjacent verified anchors and embedded type
sizes, and they are not presented as independently binary-verified fields.

The validation was static.  It did not launch the game or load the wrapper into
a live `samp.dll`.  During the development ABI audit, 126 indirect/protected
wrapper paths could not be recovered from the wrapper entry alone.

The original project did not expose the unrelated DXUT/RakNet helper classes,
and they remain outside this API.

## Credits and license

SAMP-API was originally created by BlastHack/LUCHARE and contributors.  The
cross-version offset and layout verification data was checked against
[immediate365/samp-offset-map](https://github.com/immediate365/samp-offset-map)
(MIT), the seven open.mp launcher DLLs and the `reverse-samp` reconstruction.
This repository remains under the MIT license; see `LICENSE`.
