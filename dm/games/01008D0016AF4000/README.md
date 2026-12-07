# Neptunia x SENRAN KAGURA: Ninja Wars (`01008D0016AF4000`)

US release, base `1.0.0` (`v0`), Nintendo SDK `nnSdk-12_3_9-Release` (major 12, NVN), Tamsoft engine. Shares `sdk` (`e8cdceb1e77a8465fe20f21928e8d296`) with [NieR:Automata The End of YoRHa Edition](../010056B015FE8000/README.md) and [Xenoblade Chronicles 3](../010074F013262000/README.md).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main sdk` | [`game.tsv`](game.tsv) | `main` (`8.8 MiB` + `14.1 MiB` BSS) imports only from `sdk` (plus unused GLSLC symbols); `stubs=0`. |
| `mem_reserve 0x100000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | Standard `3,328 MiB` heap region (`sys_resource 0` in NPDM); rewritten module arena is `36.9 MiB` (`< 64 MiB` default `mem_used`). |
| `romfs_marker tam_sys/Shader/fxed.tshd` | [`game.tsv`](game.tsv) | Verifies the base RomFS tree. |
| `shader_groups /tam_sys/Shader/=shader` | [`game.tsv`](game.tsv) | All `709` shaders (`364` pixel, `345` vertex; `763` SPIR-V modules, all `spirv-val` valid) live as uncompressed `BNSH` containers across `14` files in `tam_sys/Shader/` (`shader_files.tsv` enables a 14-file targeted split out of `3,463` RomFS files). |

## Android

Tested on AYN Odin 2 Portal (Adreno 740, Android 13 / SDK 33, Turnip `v26.0.0-R8`): built cleanly on-device (~20 s, `stubs=0`, `709/709` shaders valid), booted cleanly through the ACQUIRE splash into the 1080p Auto-Save Notice UI at `59.3 fps` (`16.9 ms` frame time, `0.9–1.0 ms` GPU, `53–55 °C`, `1.4 GiB` game RAM, `0` audio underruns).
