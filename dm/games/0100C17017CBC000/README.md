# CHAOS;HEAD NOAH

## Status

Android profile for Switch title `0100C17017CBC000`, update 1.0.3 (`v196608`), Nintendo SDK 13.3.7. The Android pack includes the costume DLC as add-on 1.

On the AYN Odin 2 Portal with Mesa Turnip 26.0.0 R8, the [Opus decoder cleanup fix](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/audio.md#the-c-finalizer-of-a-host-managed-opus-decoder) passed the main-menu retest. The log covers at least 441 seconds and 26,100 frames without a crash. The final 300-frame window had a 16.85 ms median frame time and a 19.58 ms p95.

## Builds

The standalone update `0100C17017CBC800` supplies ExeFS and RomFS. The RomFS marker is `movie/mvop2.webm`.

| Module | Build ID |
| --- | --- |
| `main` | `fc5f05a5fc78ab82be7dd5c5f64f5a44` |
| `subsdk0` (GLSLC) | `c366dfa35272b8ac489629858902568b` |
| `subsdk1` (NintendoSDK_movie) | `525feff80957be306b46b74636256582` |
| `sdk` | `9c73fb73f529fedc9ffefa28246711cc` |

## Shaders

The full scan found 403 stages across `main` and 61 RomFS files. The targeted scan reproduced the map, facts, and both pairing tables after excluding generated comments. `spirv-val` accepted all 416 Vulkan 1.3 modules, including variants.

## Open

Two Vulkan warnings remain for a linear texture crossing a placed-memory boundary. The costume DLC was exposed to the game. In-game costume access and save/load still need explicit checks.
