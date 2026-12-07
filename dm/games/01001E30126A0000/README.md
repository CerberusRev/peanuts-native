# MELTY BLOOD: TYPE LUMINA (`01001E30126A0000`)

Update `1.4.6` (`v1966080`, update title ID `01001E30126A0800`) + 26 DLCs, French-Bread / DELiGHTWORKS engine, Nintendo SDK `11.4.9` (`nnSdk-11_4_9-Release`), NVN.

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | `subsdk0` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. |
| `mem_reserve 0xf0000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | `main` has `173.2 MiB` far BSS (counted automatically as used memory) and sets a heap up to `pool - 64 MiB - 173 MiB`. |
| `romfs_marker System/BtlCharaTbl.txt` | [`game.tsv`](game.tsv) | Verifies the RomFS layout. |
| `shader_groups /Shader/=shader` | [`game.tsv`](game.tsv) | Groups the 79 loose `.bnsh` shader files in `/Shader/`. |

## Shaders & Android

- Full split: `79` shaders (`41` pixel, `38` vertex), `0` unreadable files.
- Targeted split (`shader_files.tsv`, `82/13,497` files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `79/79` translated (`88` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `35.4 MiB` pack) with all 26 DLCs (`aoc` rows) wired.
- Built on-device on the **AYN Odin 2 Portal** (~25 s) and verified through boot and Auto Save UI at **59.3 fps** (`16.9 ms` frame time, `0.4 ms` GPU, `45 °C`, `0.7 GB` RAM, `stubs=0`, all `26/26` DLCs loaded) on Mesa Turnip.
