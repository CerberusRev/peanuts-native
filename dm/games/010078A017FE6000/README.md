# Etrian Odyssey III HD (`010078A017FE6000`)

Update `1.0.3a` (`v196608`, update title ID `010078A017FE6800`) + Character Portrait DLC (`010078A017FE7001`), Unity `2020.3.33f1` (IL2CPP) with FMOD, Nintendo SDK `13.3.5`. Shares `sdk` (`3644a6760469451cabc99f00c540acc2`) and `subsdk0` (`d0f13015e5badf2243d60a2bc9b978dd`, `NintendoSDK_movie`) with [AI: THE SOMNIUM FILES - nirvanA Initiative](../0100713016CCC000/README.md).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | Combined rewritten module arena is ~`0x7f02038` (`127.0 MiB`) with `stubs=0`. `subsdk0` (`NintendoSDK_movie`) supplies 23 movie imports. |
| `sys_resource 0x1000000`, `mem_reserve 0x428000000`, `mem_alias 0x400000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `mem_used 0x8800000` | [`game.tsv`](game.tsv) | NPDM declares 16 MB of system resource (virtual address memory). Uses the 16 GB alias region layout (address space only on Android) with the retail pool and `mem_used 0x8800000` (`136 MiB`) covering the `~127.0 MiB` rewritten arena. |
| `romfs_marker Data/StreamingAssets/aa/settings.json` | [`game.tsv`](game.tsv) | Verifies the Unity Addressables RomFS layout. |
| `shader_groups /Data/=data` | [`game.tsv`](game.tsv) | Groups the 3,006 RomFS Unity shaders under `data` alongside the 11 GLSLC shaders in `main`. |

## Shaders & Android

- Full split: `3,017` shaders (`70` compute, `3` geometry, `1,474` pixel, `1,470` vertex; `1,473` pairs), `0` unreadable files.
- Targeted split (`shader_files.tsv`, 7/80 files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `3,017/3,017` translated (`3,154` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `135.7 MiB` pack) with Character Portrait DLC (`aoc 1`).
- Built on-device on the **AYN Odin 2 Portal** (~80 s) and verified to the 1080p Armoroad title screen at **59.3 fps** (`16.9 ms` frame time, `1.8 ms` GPU, `51 °C`, `2.2 GB` RAM, `stubs=0`, Character Portrait DLC `1/1` loaded) on Mesa Turnip.
