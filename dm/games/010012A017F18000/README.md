# Witch on the Holy Night

## Status

Provisional Android profile for Switch title `010012A017F18000`, update 1.0.3 (`v196608`). The standalone update package `010012A017F18800` supplies the ExeFS and RomFS. The Nintendo SDK is 14.3.0 and the renderer uses NVN. The launcher build check accepted the local NUP and the Windows packer built the Android pack.

The tester reported successful play on the AYN Odin2 Portal. The PurpleVK T30 run rendered gameplay for over 12 minutes.

## Builds

| Module | Build ID |
| --- | --- |
| `main` | `2060de10a92f232019e5dce5cf20b2a0` |
| `subsdk0` (GLSLC) | `1da80b86dbec7b78d16ed8f10c688606` |
| `subsdk1` (NintendoSDK_movie) | `c781dd63daf0ddcdb9975da50a198f93` |
| `sdk` | `2aef2cffb104ee7c9e212fd2f4c731e9` |

The NPDM declares zero system resource, and the profile uses the survey's 4 GB address-space layout. The RomFS marker is `jallpachd.mrg`.

## Shaders

The full split found 77 stages, 60 in loose BNSH files under `shader/` and 17 in `main`. The [upstream NXCX scanner](https://github.com/seedds/nxnative/blob/d83d77fdaea778524f9a5bf3d9287f4b495fa988/docs/reference/shaders.md#a-large-nxcx-texture-archive-stalls-the-shader-split) found no additional stages in the texture archives. The targeted split reproduced the tables byte for byte. All 95 Vulkan modules, including shader variants, passed `spirv-val` for Vulkan 1.3.

## Open

Confirm opening picture and audio and save/load on the system driver and Turnip.
