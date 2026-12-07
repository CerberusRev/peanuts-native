# SNK HEROINES Tag Team Frenzy (`010027F00AD6C000`)

Update `1.40` (`v327680`, update title ID `010027F00AD6C800`), Nintendo SDK `nnSdk-4_5_0-Release` (major 4, NVN), SNK proprietary engine. Shares `sdk` (`d95547528dcd684e2813ec83d338a472`) with [DARK SOULS: REMASTERED](../01004AB00A260000/README.md) and [SteamWorld Heist: Ultimate Edition](../010016100A186000/README.md). Supports all `4` DLC packages (`010027F00AD6D001`–`010027F00AD6D004`).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | `subsdk0` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. |
| `mem_reserve 0x100000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | `main` has `108.1 MiB` far BSS (`PATCH_OFF -0x2000000`), automatically accounted for by `big_bss_bytes()` alongside the `64 MiB` default `mem_used`. |
| `romfs_marker shaderswitch.wad` | [`game.tsv`](game.tsv) | Verifies the update RomFS tree. |
| `glslc_section()` `soff == 0` support | [`dm/gfx/tools/shader_split.py`](../../gfx/tools/shader_split.py) | The `4,943` uncompressed SDK 4 GLSLC outputs inside `shaderswitch.wad` (`AGAR` archive) store `dataOffset = 0` in the section header while `co`/`ko` are already output-relative offsets past the headers; allowing `limit = size` when `soff == 0 and co >= first and ko >= first` recovers all `4,943` shaders. |
| `shader_groups /shaderswitch.wad=wad /shaders/=nx` | [`game.tsv`](game.tsv) | Splits all `5,229` shaders (`4,943` in `shaderswitch.wad`, `278` in `main`, `8` in `shaders/nx/`; `14` compute, `4,918` pixel, `297` vertex; `7,928` SPIR-V modules, all `spirv-val` valid). `shader_files.tsv` enables a 9-file targeted split out of `20,616` RomFS files. |

## Android

Tested on AYN Odin 2 Portal (Adreno 740, Android 13 / SDK 33, Turnip `v26.0.0-R8`): built cleanly on-device (~65 s for all `5,229` shaders, `stubs=0`, `4/4` DLCs loaded, `891` shader programs + `14` compute shaders pre-warmed in `2.0 s`), booted cleanly through the SNK splash into the 1080p main menu (`CUSTOMIZE / DATA / Arcade Stick Notice`) at `59 fps` (`16.9 ms` frame time, `1.2–1.6 ms` GPU, `55–57 °C`, `1.6–1.7 GiB` game RAM, `0` audio underruns).
