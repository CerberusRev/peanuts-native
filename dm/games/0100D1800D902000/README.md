# SENRAN KAGURA Peach Ball (`0100D1800D902000`)

US release, update `1.0.2` (`v131072`, update title ID `0100D1800D902800`), Nintendo SDK `nnSdk-5_4_0-Release` (major 5, NVN), Honey∞Parade Games / Tamsoft engine. Shares `sdk` (`f7c7b7a90ecdc2d41c97508cc7236b8a`) with [Resident Evil 4](../010099A00BC1E000/README.md). Supports all `10` DLC packages (`0100D1800D903001`–`0100D1800D90300E`).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main sdk` | [`game.tsv`](game.tsv) | `main` (`4.6 MiB` + `26.2 MiB` BSS) imports only from `sdk` (plus unused GLSLC symbols); `stubs=0`. |
| `mem_reserve 0x100000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | Standard `3,328 MiB` heap region (`sys_resource 0` in NPDM); rewritten module arena is `43.4 MiB` (`< 64 MiB` default `mem_used`). |
| `romfs_marker Shader/TmdShader.cat` | [`game.tsv`](game.tsv) | Verifies the update RomFS tree. |
| `shader_groups /Shader/=shader` | [`game.tsv`](game.tsv) | All `163` shaders (`83` pixel, `80` vertex; `164` SPIR-V modules, all `spirv-val` valid) live as uncompressed `BNSH` containers across `3` files in `Shader/` (`shader_files.tsv` enables a 3-file targeted split out of `6,959` RomFS files). |

## Android

Tested on AYN Odin 2 Portal (Adreno 740, Android 13 / SDK 33, Turnip `v26.0.0-R8`): built cleanly on-device (~25 s, `stubs=0`, `163/163` shaders valid, `10/10` DLCs loaded), booted cleanly through the TAMSOFT splash (`59.3 fps`) into the 1080p `Ver 1.0.2` title screen (`Start Game / DLC / Online Manual`, `30 fps`, `1.4 ms` GPU, `2.4 GiB` game RAM). With the Tamsoft `LoadThread` idle sleep and `CRendSpanMgr` 30 fps `SleepThread` patches applied, CPU usage drops to `MainLoop` `31–90 ms/s` and `LoadThread` `15–42 ms/s`.
