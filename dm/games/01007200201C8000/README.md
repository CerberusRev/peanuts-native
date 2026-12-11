# Stella of The End (`01007200201C8000`)

Base release `1.0.0` (`v0`), PROTOTYPE visual novel engine (LucaSystem), Nintendo SDK `18.3.2` (`nnSdk-18_3_2-Release`), NVN.

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | `subsdk0` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. |
| `mem_reserve 0xe0000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | Standard PROTOTYPE layout (`526.5 MiB` far BSS, no system resource). |
| `romfs_marker SHADER.PAK`, `shader_groups /SHADER.PAK=shader` | [`game.tsv`](game.tsv) | All 52 shaders live inside `/SHADER.PAK`. |
| Prototype timed `LightEvent` sleep fix at `main+0x2152fc` | [`dm/host/loader.c`](../../host/loader.c) | Replaces the zero-timeout `mov x1, xzr` spin-wait in Prototype's `TimedWaitLightEvent` wrapper with a `1.05 ms` sleep (same heat fix as LUNARiA, LOOPERS, CLANNAD, and Summer Pockets). |

## Shaders & Android

- Full split: `52` shaders (`41` pixel, `11` vertex), `0` unreadable files.
- Targeted split (`shader_files.tsv`, `1/35` files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `52/52` translated (`54` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `24.6 MiB` pack).
- Built on-device on the **AYN Odin 2 Portal** (~25 s) and verified through Kinetic Novel splash and painterly opening movie/backdrop at **59.2–60 fps** (`16.8–16.9 ms` frame time, `0.6–1.2 ms` GPU, `43–45 °C`, `1.5–1.9 GB` RAM, `stubs=0`) with the Prototype timed `LightEvent` heat fix active (`main+0x2152fc`).
