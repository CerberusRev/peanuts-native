# Muv-Luv Unlimited: THE DAY AFTER - Episode 03 REMASTERED (`0100A7501DBF0000`)

Update `1.5.19` (`v196608`, update title ID `0100A7501DBF0800`), Nintendo SDK `nnSdk-16_2_6-Release` (major 16), AGES Mk2 engine (`smash` / EGSL-to-SPIR-V). Shares `sdk` (`a5cb2175cad2ca2afdd4c13577dbd079`) and `subsdk3` (`220d36873cbb6d5dc39a9a37127ea80d`, `NintendoSDK_movie`) with [Muv-Luv Remastered](../0100F3F01D6EE000/README.md).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk3 sdk` | [`game.tsv`](game.tsv) | `subsdk3` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. `subsdk0`/`1`/`2` and `rtld` are unused under Guest Vulkan. |
| `guest_vulkan 566f39a26433ec41242a646cb4a4c727` | [`game.tsv`](game.tsv) | Enables native Guest Vulkan (`DM_GUEST_VULKAN=0100A7501DBF0000`); `main` embeds 540 SPIR-V shaders and resolves Vulkan via `vkGetInstanceProcAddr`. |
| `mem_reserve 0x108000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xD8000000`, `mem_used 0x5000000` | [`game.tsv`](game.tsv) | Expanded AGES Mk2 pool (`3.375 GiB`) with `80 MiB` `mem_used` covering the rewritten module arena. |
| `romfs_marker obb/pack.bin` | [`game.tsv`](game.tsv) | Verifies the update's RomFS archive. |

## Android

Tested on AYN Odin 2 Portal (Adreno 740, Android 13 / SDK 33, custom Qualcomm driver `886.6`, native Guest Vulkan): built cleanly on-device (~40 s, `76.2 MiB` pack, `stubs=0`), booted cleanly into the 1080p title screen (`Ver 1.5.19`) and into Start New Game (`LOW EARTH ORBIT 1400 KM` opening) at `118.6 fps` (`8.4 ms` on 120 Hz display, `0.6–0.7 GiB` game RAM, `55–65 °C`, `audren` `0.04 ms` mean / `0` catch-up renders).
