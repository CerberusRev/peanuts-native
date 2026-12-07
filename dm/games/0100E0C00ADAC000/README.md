# SENRAN KAGURA Reflexions (`0100E0C00ADAC000`)

Update `1.0.1` (`v65536`, update title ID `0100E0C00ADAC800`), Nintendo SDK `nnSdk-3_4_0-Release` (major 3, NVN), Honey∞Parade Games / Tamsoft engine. Supports all `21` DLC packages (`0100E0C00ADAD001`–`0100E0C00ADAD015`).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main sdk` | [`game.tsv`](game.tsv) | `main` (`3.4 MiB` + `21.8 MiB` BSS) imports only from `sdk` (`cbe67ca086703322b5732fbf039dd329`, plus unused GLSLC symbols); `stubs=0`. |
| `mem_reserve 0x100000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | Standard `3,328 MiB` heap region (`sys_resource 0` in NPDM); rewritten module arena is `35.8 MiB` (`< 64 MiB` default `mem_used`). |
| `romfs_marker Shader/TmdShader.cat` | [`game.tsv`](game.tsv) | Verifies the update RomFS tree. |
| `shader_groups /Shader/=shader` | [`game.tsv`](game.tsv) | All `126` shaders (`68` pixel, `58` vertex; `127` SPIR-V modules, all `spirv-val` valid) live as uncompressed `BNSH` containers across `3` files in `Shader/` (`shader_files.tsv` enables a 3-file targeted split out of `6,608` RomFS files). |

## Android

Tested on AYN Odin 2 Portal (Adreno 740, Android 13 / SDK 33, Turnip `v26.0.0-R8`): built cleanly on-device (~15 s, `stubs=0`, `126/126` shaders valid, `21/21` DLCs loaded), booted cleanly through the TAMSOFT splash into the 1080p classroom Joy-Con notice screen at `59.3 fps` (`16.9 ms` frame time, `1.0–1.1 ms` GPU, `2.2 GiB` game RAM). Note: like Peach Ball (same Honey∞Parade Games / Tamsoft engine), a background guest thread drives high CPU usage (`92–93 °C` core peak in short test).
