# CLANNAD Side Stories

## Status

The first APK crashed at startup on the AYN Odin2 Portal. On 2026-12-05, the tester reported successful play and lower temperatures with the Prototype Heat Retest APK, which includes the corrected constructor order and the [LightEvent wait fix](../010020901D47E000/README.md#odin2-portal-runtime).

## Build

Title `01007B501372C000`, version 1.0.0 (`v0`), Nintendo SDK 10.8.2. The RomFS marker is `SHADER.PAK`.

| Module | Build ID |
| --- | --- |
| `main` | `ab53346df8d55798ab3304d1712f9966` |
| `subsdk0` | `9fafcfc111ed558a5234bd724befef48` |
| `sdk` | `0617f669301f922a811886048dd7b41a` |

## Shaders

The full split found 49 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 51 Vulkan modules with `spirv-val`.

## Open

Verify media playback and save/load on Android.
