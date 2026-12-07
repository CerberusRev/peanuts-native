# Muv-Luv Alternative REMASTERED (`01005BD01D6F0000`)

Update `1.1.20` (`v196608`, update title ID `01005BD01D6F0800`), Nintendo SDK `nnSdk-16_2_6-Release` (major 16, NVN API `55.15`), AGES Mk2 engine (`smash` / EGSL-to-SPIR-V). Shares `sdk` (`a5cb2175cad2ca2afdd4c13577dbd079`) and `subsdk3` (`220d36873cbb6d5dc39a9a37127ea80d`, `NintendoSDK_movie`) with [Muv-Luv Remastered](../0100F3F01D6EE000/README.md).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk3 sdk` | [`game.tsv`](game.tsv) | Combined rewritten module arena is ~`0x4872000` (`72.4 MiB`) with `stubs=0`. `subsdk3` (`NintendoSDK_movie`) is required for movie playback. `subsdk0` (OpenGL ES / EGL), `subsdk1` (GLSLC), `subsdk2` (Switch Vulkan loader), and `rtld` are unused under Guest Vulkan and excluded. |
| `guest_vulkan 2fd18bc143bc05eafbb0be3d172c8f41` | [`game.tsv`](game.tsv) | Enables native Guest Vulkan (`DM_GUEST_VULKAN=01005BD01D6F0000`) automatically in the Android launcher and packer without manual `Extra env` flags. |
| `mem_reserve 0x108000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xD8000000`, `mem_used 0x4C00000` | [`game.tsv`](game.tsv) | Matches Muv-Luv Remastered's expanded AGES Mk2 pool (`3.375 GiB` in a `4.125 GiB` guest address space) with `mem_used 0x4C00000` (`76 MiB`) covering the `~72.4 MiB` rewritten module arena. |
| `romfs_marker obb/pack.bin` | [`game.tsv`](game.tsv) | Verifies the update's RomFS archive (`obb/pack.bin`). |

## Graphics (Guest Vulkan)

`main` embeds 478 SPIR-V shaders (alongside 227 GLSL sources) and renders directly through Android's Vulkan loader via `dm/gfx/vk_android/vka_guest.c` when `DM_GUEST_VULKAN=01005BD01D6F0000` is active. No NVN shader translation, shader tables, or `DM_GLSLC_CAPTURE` are required.

## Android

Built on-device on the **AYN Odin 2 Portal** (~35 s) and verified through the 1080p VP9 intro movie under native Guest Vulkan on both custom Qualcomm (`886.6`, `0.993x` audio sync, `stubs=0`) and `Turnip_27.0.0-R2` (**59.4 fps**, `16.8–16.9 ms` frame time, `50 °C`, `0.9 GB` RAM, `stubs=0`). As with Muv-Luv Remastered, older Mesa Turnip `v26.0.0-R8` faults inside the driver on frame 3; use Qualcomm or Turnip 27+.
