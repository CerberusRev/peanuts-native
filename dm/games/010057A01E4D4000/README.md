# TSUKIHIME -A piece of blue glass moon-

<!-- PEANUTS: nxnative profile prepared for Android testing. -->

## Status

With the Android linear texture write fix, the English prologue rendered on Qualcomm and Turnip. Save and load worked during initial testing. The overlay showed 59 FPS at the observed points. The bright edges in the prologue matched reference footage.

## Tested on

- AYN Odin2 Portal with the Qualcomm system driver and Turnip. The edge comparison also included Turnip 26 r8.
- Before the fix, the movies played audio over a black screen on both drivers. The Turnip log showed all 76 shaders loaded and the hardware decoder returning 1920×1080 RGBA8 frames.

## Builds

The profile targets the international Switch release (`010057A01E4D4000`), update 1.0.2 (`v131072`), with Nintendo SDK 17.5.4 and NVN. The [nxnative profile and test notes](https://github.com/seedds/nxnative/tree/aa6431a461752e2beba0fe18eac5f8f105997df1/dm/games/010057A01E4D4000) record a successful run through the English prologue on macOS.

## Shader preparation

On Windows, the Peanuts splitter found 76 distinct shaders (8 vertex and 68 pixel) and 14 vertex/pixel pairs in the `.nup`. The scan used `shader/` and the updated `main` and matched nxnative's split of 59 and 17 keys, respectively. The `shader_files.tsv` list covers all 59 RomFS files found by the split, so the app can target them without scanning the 15.6 GiB `w_allpac.mrg` texture archive.

## Open

- The device results come from the original test build. A build from current Peanuts `dev` still needs a run on both drivers.
- Later scenes and routes still need play testing.
- Time and compare full and targeted shader splits using the current tools.
