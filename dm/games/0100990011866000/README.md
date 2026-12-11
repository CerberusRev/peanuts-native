# Aokana - Four Rhythms Across the Blue

## Status

The tester reported successful play on the AYN Odin2 Portal with the first fork APK.

## Build

Title `0100990011866000`, version 1.02 (`v131072`), Nintendo SDK 10.4.1. The RomFS marker is `Data/StreamingAssets/evcg2.dat`.

| Module | Build ID |
| --- | --- |
| `main` | `7469d5ad1ca031479f3f990e1b566086` |
| `subsdk0` | `84e50460493a12f26100e5150fbff271` |
| `sdk` | `d9add76fc264863d85fbbd1d70076c76` |

## Shaders

The full split found 604 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 623 Vulkan modules with `spirv-val`.

## Open

Confirm media playback and save/load in a focused device test.
