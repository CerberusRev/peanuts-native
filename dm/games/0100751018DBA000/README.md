# Witch on the Holy Night

## Status

Provisional Android profile for the international Switch release, title `0100751018DBA000`, update 1.0.3 (`v196608`). The [upstream Mac test](https://github.com/seedds/nxnative/blob/d83d77fdaea778524f9a5bf3d9287f4b495fa988/dm/games/0100751018DBA000/README.md) reached the English prologue. Android Prepare and playback await locally generated shader tables and an Odin2 Portal test.

## Builds

Nintendo SDK 14.3.0 and NVN. The profile uses the standard 4 GB address-space layout for a title whose NPDM declares zero system resource. The expected RomFS marker is `jallpachd.mrg`.

| Module | Build ID |
| --- | --- |
| `main` | `59886436b329250bd0b9be87fe4ad5ab` |
| `subsdk0` (GLSLC) | `1da80b86dbec7b78d16ed8f10c688606` |
| `subsdk1` (NintendoSDK_movie) | `c781dd63daf0ddcdb9975da50a198f93` |
| `sdk` | `2aef2cffb104ee7c9e212fd2f4c731e9` |

## Open

- Generate the shader tables from the local 1.0.3 NUP. The upstream split found 77 stages, with 60 from loose BNSH files under `shader/` and 17 from `main`.
- Prepare and open the English prologue on the Odin2 Portal. Check dialogue, movie picture and audio, and save/load.
