# Hyperdimension Neptunia Unlimited (`01005A901EE3E000`)

Update `1.03` (`v196608`, update title ID `01005A901EE3E800`, Japanese title `超新時空ゲイム ネプテューヌ∞`), Unity `6000.3.13f1` (IL2CPP) with CRIWARE and FMOD, Nintendo SDK `21.4.4` (`nnSdk-21_4_4-Release`), NVN.

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | Combined rewritten module arena is ~`0x101bb000` (`257.7 MiB`) with `stubs=0`. `subsdk0` (`NintendoSDK_movie`) supplies 27 movie imports; the 5 profiler/TLS imports in `main` are `STB_WEAK`. |
| `sys_resource 0x1000000`, `mem_reserve 0x428000000`, `mem_alias 0x400000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `mem_used 0x10800000` | [`game.tsv`](game.tsv) | NPDM declares 16 MB of system resource (virtual address memory). Uses the 16 GB alias region layout with the retail pool and `mem_used 0x10800000` (`264 MiB`) covering the `~257.7 MiB` rewritten arena. |
| `romfs_marker Data/StreamingAssets/aa/settings.json` | [`game.tsv`](game.tsv) | Verifies the Unity Addressables RomFS layout. |
| `shader_groups /Data/=data` | [`game.tsv`](game.tsv) | Groups the 36,591 RomFS Unity shaders under `data` alongside the 11 GLSLC shaders in `main`. |

## Shaders & Android

- Full split: `36,602` shaders (`3,345` compute, `3` geometry, `16,629` pixel, `16,625` vertex; `16,634` pairs), `0` unreadable files.
- Targeted split (`shader_files.tsv`, `491` files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `36,602/36,602` translated (`47,917` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `671.8 MiB` pack).
- Built on-device on the **AYN Odin 2 Portal** (6 min 6 s for all `36,602` shaders) and verified past shader pre-warm through the caution and v1.01 update screens at **59 fps** (`16.8 ms` frame time, `1.3 ms` GPU, `55 °C`, `2.1 GB` RAM, `1,516` frames, `stubs=0`) on Mesa Turnip.
