# LOOPERS

## Status

The first APK crashed at startup on the AYN Odin2 Portal. On 2026-12-05, the tester reported successful play and lower temperatures with the Prototype Heat Retest APK, which includes the corrected constructor order and the [LightEvent wait fix](../010020901D47E000/README.md#odin2-portal-runtime).

## Build

Title `010062A0178A8000`, version 1.0.1 (`v65536`), Nintendo SDK 13.3.0. The RomFS marker is `SHADER.PAK`.

| Module | Build ID |
| --- | --- |
| `main` | `fe6c7706f0b7861ec4d35b3fec1bf351` |
| `subsdk0` | `7e9f31f59e001cf5d9b546ffb233f480` |
| `sdk` | `2bf3519216f5b9d3e8ce26863c2e98b6` |

## Shaders

The full split found 51 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 53 Vulkan modules with `spirv-val`.

## Open

Verify media playback and save/load on Android.
