# Fate/stay night REMASTERED

## Status

Built on-device and verified on the AYN Odin 2 Portal (Android 13, Adreno 740 system OpenGL ES 3.2 `V@0676.53` via `vka_gl.c`): reaches the opening `TYPE-MOON PRESENTS` screen and advances into the English prologue at locked 60 fps (`16.8 ms` p50/p99), with audio (`audren`, 0 underruns) and save commits active.

## Build

Title `010023301E41C000`, version 1.4.2 b391 (`v655360`), Nintendo SDK 16.2.6. The RomFS marker is `obb/pack/saber.dat`.

| Module | Build ID |
| --- | --- |
| `main` | `ef0f1c1acd5ea24522df06057ab7fd3c` |
| `subsdk3` | `220d36873cbb6d5dc39a9a37127ea80d` |
| `sdk` | `a5cb2175cad2ca2afdd4c13577dbd079` |

## Graphics

TYPE-MOON's Fuzz engine renders through EGL and OpenGL (`g_nngll*` loader via `eglGetProcAddress`) with no NVN shaders (`shader_map.tsv` has 0 rows). On Android it runs on the GL-only window handover and presenter in `dm/gfx/vk_android/vka_gl.c` ([On Android a GL title draws into the launcher's window: the GL layer presents it](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/rendering.md#on-android-a-gl-title-draws-into-the-launchers-window-the-gl-layer-presents-it)), requiring `egl*` lookup in `eglGetProcAddress` (`eglGetCurrentDisplay`), raised plain-forward capacity (`NFWD 2048`), and desktop-GL-to-GLES compatibility wrappers (`glClearDepth`, `glClearTexImage`, and `EXT` framebuffer/renderbuffer aliases).

## Open

Full route playtest beyond the opening prologue has not yet been completed.
