# Summer Pockets REFLECTION BLUE

## Status

Provisional Android profile from the local NUP. Android Prepare and play await device testing.

The local build is covered by the [LightEvent wait fix](../010020901D47E000/README.md#odin2-portal-runtime). The tester deferred the device retest because this build is in a different language from the English release they want to play.

## Build

Title `0100273013ECA000`, version 1.0.1 (`v65536`), Nintendo SDK 10.8.2. The RomFS marker is `SHADER.PAK`.

| Module | Build ID |
| --- | --- |
| `main` | `c6bee3d172c62c21c9d3788d96542c8b` |
| `subsdk0` | `9fafcfc111ed558a5234bd724befef48` |
| `sdk` | `0617f669301f922a811886048dd7b41a` |

## Shaders

The full split found 50 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 52 Vulkan modules with `spirv-val`.

## Open

Prepare and test the opening, media playback, and save/load on Android.
