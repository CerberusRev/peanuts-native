# Muv-Luv Remastered (`0100F3F01D6EE000`)

Update `1.1.12` (`v131072`, update title ID `0100F3F01D6EE800`), Nintendo SDK `nnSdk-16_2_6-Release` (major 16, NVN API `55.15`), AGES Mk2 engine (`smash` / EGSL-to-SPIR-V).

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk3 sdk` | [`game.tsv`](game.tsv) | Combined module arena is `0x4724000` with `stubs=0`. `subsdk3` (`NintendoSDK_movie`) is required for VP9 movie playback. `subsdk0` (OpenGL ES / EGL), `subsdk1` (GLSLC), `subsdk2` (Switch Vulkan loader), and `rtld` are unused under Guest Vulkan and excluded. |
| `guest_vulkan e87396392ea8179a1732095388524f25` | [`game.tsv`](game.tsv) | Enables native Guest Vulkan (`DM_GUEST_VULKAN=0100F3F01D6EE000`) automatically in the Android launcher and packer without manual `Extra env` flags. |
| `mem_reserve 0x108000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xD8000000`, `mem_used 0x4800000` | [`game.tsv`](game.tsv) | The default `app_pool` (`0xCD500000`) fails inside `nninitStartup` (`SetHeapSize 0xC9400000 + modules 0x4800000 = 0xCDC00000 > 0xCD500000`). Setting `app_pool` to `0xD8000000` (3.375 GiB) with `mem_reserve 0x108000000` and `mem_used 0x4800000` (72 MiB) provides a 3.30 GiB heap (`0x4030000000`, 3.38 GiB region). |
| `romfs_marker obb/pack.bin` | [`game.tsv`](game.tsv) | Verifies the update's uncompressed `FPD\x00` RomFS archive (`1,612.59 MB`). |

## Graphics (Guest Vulkan)

`main` embeds 470 SPIR-V shaders (alongside 223 GLSL ES 3.10 shaders) and renders directly through Android's Vulkan loader via `dm/gfx/vk_android/vka_guest.c` when `DM_GUEST_VULKAN=0100F3F01D6EE000` is active:

- `[vk] guest Vulkan: Android loader (...), mapping VI surfaces to the game window`
- `[vk] host Vulkan device: none, the game draws with its own (DM_GUEST_VULKAN)`

Because the game drives Android's Vulkan loader directly, no NVN shader translation, no `shader_map.tsv` / `shader_facts.tsv` / `shader_pairs.tsv` / `pso_pairs.tsv` tables, and no `DM_GLSLC_CAPTURE` are required.

## Android

### Status

Verified playable end-to-end on an **AYN Odin2 Portal** (Android 13 / SDK 33, Snapdragon / Adreno 740, 11.0 GiB RAM) with `stubs=0`, working 48 kHz audio, working VP9 intro movie playback, working atomic saves, and zero visual issues across both Qualcomm drivers tested:

| Metric | System Adreno 740 Driver (`232915`) | Custom Qualcomm Adreno 840 Driver (`233537`) |
|---|---|---|
| Vulkan API / Driver ID | `Vulkan 1.3.128` (`0x802a4035`) | `Vulkan 1.3.295` (`0x80348000`) |
| Total rendered frames | `18,945+` | `20,893+` |
| Steady-state frame rate | `59.3–59.4 fps` | `59.3–59.4 fps` |
| Frame times (`p50` / `p95`) | `16.84–16.88 ms` / `18.06–18.20 ms` | `16.84–16.88 ms` / `18.05–18.19 ms` |
| Audio (48 kHz) | `0` underruns after startup | `0` underruns after startup |
| VP9 intro movie | `156` frames decoded cleanly | `117` frames decoded cleanly |
| Save commits | `8` atomic commits | `6` atomic commits |

### Known benign log notes

- **`[dm] [RED] vk: memory pool 0x40e1a1a000+0xbde000 is not in placed memory: the GPU does not see it`**: Logged once during VP9 intro movie initialization because the host NVN Vulkan device is intentionally disabled under `DM_GUEST_VULKAN`. The runtime cleanly falls back to `[vk] ReadTexels: read from its storage` and plays the movie normally.
- **Locale fallback**: The game's `control.nacp` advertises language bitmask `0x6` (EN-US / JA), so non-US English system locales such as `en-GB` log a harmless fallback to `en-US`.
- **Driver note**: System Adreno 740, custom Qualcomm Adreno 840, and `Turnip-8Gen3-Peanuts` (Mesa 27.0.0-devel, verified in the `0.1.1` release APK at 59 fps / 16.8–16.9 ms) all run cleanly. Early bring-up with older Mesa Turnip `v26.0.0-R8` faulted inside the driver on frame 3.
