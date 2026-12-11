# ATRI -My Dear Moments-

## Status

Built on-device and verified on the AYN Odin 2 Portal (Android 13, Adreno 740 system OpenGL ES 3.2 `V@0676.53` via `vka_gl.c`): plays the opening logos and hardware-decoded H.264/AAC video (`c2.qti.avc.decoder`, 1280x720), renders the 1080p title screen at locked 60 fps (`16.7 ms`), commits saves, and enters a new game cleanly.

## Build

Title `0100215015C20000`, version 1.0.1 (`v65536`), Nintendo SDK 11.4.0. The RomFS marker is `root.pfs`.

| Module | Build ID |
| --- | --- |
| `main` | `ef59916b51acd114d4663d395b6c6ac1` |
| `subsdk1` | `535249a546887cac875a099e9c8ef367` |
| `sdk` | `b39add63421be525d352e576dab438d3` |

## Graphics

Artemis visual novel engine renders through EGL and OpenGL (`eglBindAPI`, `eglCreateWindowSurface`, `eglGetProcAddress`, `eglQuerySurface`, `eglSwapBuffers`) with no NVN shaders (`shader_map.tsv` has 0 rows). On Android it runs on the GL-only window handover and presenter in `dm/gfx/vk_android/vka_gl.c` ([On Android a GL title draws into the launcher's window: the GL layer presents it](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/rendering.md#on-android-a-gl-title-draws-into-the-launchers-window-the-gl-layer-presents-it)), requiring desktop GL 4.x context version clamping to OpenGL ES 3.2 in `vka_glattr.h` (`vkg_context_attrs`) and raised plain-forward capacity (`NFWD 2048`).

## Open

Full playthrough beyond the opening and manual screen has not yet been completed.
