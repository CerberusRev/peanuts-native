# Little Busters! Converted Edition (`0100943010310000`)

Base release `1.0.0` (`v0`), PROTOTYPE visual novel engine (LucaSystem), Nintendo SDK `8.3.2` (`nnSdk-8_3_2-Release`), NVN.

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | `subsdk0` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. |
| `mem_reserve 0xe0000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | Standard PROTOTYPE layout (`523.6 MiB` far BSS, no system resource). |
| `romfs_marker SHADER.PAK`, `shader_groups /SHADER.PAK=shader` | [`game.tsv`](game.tsv) | All 50 shaders live inside `/SHADER.PAK`. |
| Prototype timed `LightEvent` sleep fix at `main+0x1a3d3c` | [`dm/host/loader.c`](../../host/loader.c) | Replaces the zero-timeout `mov x1, xzr` spin-wait in Prototype's `TimedWaitLightEvent` wrapper with a `1.05 ms` sleep (same heat fix as LUNARiA, LOOPERS, CLANNAD, and Summer Pockets). |

## Shaders & Android

- Full split: `50` shaders (`38` pixel, `12` vertex), `0` unreadable files.
- Targeted split (`shader_files.tsv`, `1/26` files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `50/50` translated (`52` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `26.5 MiB` pack).
- Built on-device on the **AYN Odin 2 Portal** (~25 s) and verified rendering cleanly at **59.3 fps** (`16.9 ms` frame time, `0.5 ms` GPU, `46 °C`, `1.7 GB` RAM, `stubs=0`) with the Prototype timed `LightEvent` heat fix active (`main+0x1a3d3c`).
