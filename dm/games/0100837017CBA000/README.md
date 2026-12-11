# CHAOS;CHILD

## Status

Android profile for Switch title `0100837017CBA000`, update 1.0.1 (`v65536`), Nintendo SDK 13.3.7. Built on-device and verified on the AYN Odin 2 Portal (`Turnip-8Gen3-Peanuts`): `stubs=0`, 508/508 shader parts prepared in 0.2 s, 13/13 pipelines compiled with 0 failures, reaches the 1080p title screen (`PRESS A TO START`) at 59.3 fps (`16.9 ms`, 1.0 ms GPU busy) with hardware Opus audio (`0` underruns).

## Builds

The standalone update `0100837017CBA800` supplies ExeFS and RomFS. The RomFS marker is `movie/cc_ed002a.webm`. `subsdk0`, `subsdk1`, and `sdk` share the exact same builds as [CHAOS;HEAD NOAH](../0100C17017CBC000/README.md) (including the Opus decoder cleanup fix in `dm/host/hle_codec.c`).

| Module | Build ID |
| --- | --- |
| `main` | `aa392d1d5884c2818b170d5ff666a02b` |
| `subsdk0` (GLSLC) | `c366dfa35272b8ac489629858902568b` |
| `subsdk1` (NintendoSDK_movie) | `525feff80957be306b46b74636256582` |
| `sdk` | `9c73fb73f529fedc9ffefa28246711cc` |

## Shaders

The full scan found 403 stages (127 pixel, 276 vertex) across `main` (114) and 61 RomFS `.bnsh` files (289), with 508 variation pairs. The targeted scan reproduced `shader_map.tsv`, `shader_facts.tsv`, `shader_pairs.tsv`, and `pso_pairs.tsv` byte for byte. `spirv-val --target-env vulkan1.3` accepted all 416 translated modules (`0.6 MB` compressed `dmsh_vk.lib`).

## Open

- Full story playthrough and save/load verification beyond the title screen.
