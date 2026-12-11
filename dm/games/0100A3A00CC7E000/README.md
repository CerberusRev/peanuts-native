# CLANNAD

## Status

The tester reported successful play on the AYN Odin2 Portal. The stock Qualcomm Vulkan run rendered gameplay for over 12 minutes.

On 2026-12-05, the tester reported lower temperatures with the Prototype Heat Retest APK after the [LightEvent wait fix](../010020901D47E000/README.md#odin2-portal-runtime).

## Build

Title `0100A3A00CC7E000`, version 1.0.7 (`v458752`), Nintendo SDK 6.6.0. The RomFS marker is `SHADER.PAK`.

| Module | Build ID |
| --- | --- |
| `main` | `cf38595316baa425e792ce5cd122dfc6` |
| `subsdk0` | `a6af0b45ab496db9e28dd3f8d21a8fee` |
| `sdk` | `31fbd0dce913639a7f32f76697e3bf8a` |

## Shaders

The full split found 34 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 36 Vulkan modules with `spirv-val`.

## Open

Confirm media playback and save/load in a focused device test.
