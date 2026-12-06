# Digimon Survive

## Status

Android profile for the Japanese Switch title `010002400B770000`, update 1.0.5 (`v327680`), Nintendo SDK 12.3.6. The game uses Unity 2019.4.29f1 IL2CPP, NVN, and FMOD.

On the AYN Odin 2 Portal with Mesa Turnip 26.0.0 R8, the 1.0.5 build rendered for at least 340 seconds. The host exposed all six supplied add-ons. The final 300-frame window had a 16.83 ms median frame time and a 19.09 ms p95. One earlier window peaked at 165.61 ms. The host reported zero failed graphics or compute pipelines through frame 19,200.

## Builds

The standalone update `010002400B770800` supplies ExeFS and RomFS. The profile retains the survey's 5 GiB address-space layout and the NPDM's 16 MiB system-resource setting. The memory layout still needs a device check.

| Module | Build ID |
| --- | --- |
| `main` | `da7031694c1a704fa38932d01bad1ae0` |
| `subsdk0` (NintendoSDK_movie) | `c21e6cdb086c7734345cb677057749f0` |
| `sdk` | `26dfae95ca29ae3c49dfd84d69f8b7fd` |

## Shaders

Six UnityFS files mix Switch compute programs with Direct3D 11 variants. The splitter now ignores Direct3D 11 variants, preserving the Switch compute programs and the other shaders in those files. The full scan found 7,190 stages, including 190 stages recovered from the six files.

On Windows, the full scan took 55 seconds and the targeted scan took 49 seconds. The targeted scan reproduced all four shader tables after excluding generated comments. `spirv-val` accepted all 8,031 Vulkan 1.3 modules, including variants.

## Open

Run the stock Qualcomm driver and explicitly verify the first battle, save/load, and in-game add-on access.
