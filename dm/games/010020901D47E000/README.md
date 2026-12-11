# LUNARiA -Virtualized Moonchild-

## Status

Prepare succeeded on the AYN Odin2 Portal. The first APK reproduced the same startup crash with the stock Qualcomm driver and PurpleVK T30. On 2026-12-05, the user reported a successful boot and issue-free gameplay during testing with the Startup Retest APK.

## Build

Title `010020901D47E000`, version 1.0.0 (`v0`), Nintendo SDK 16.2.4. The RomFS marker is `SHADER.PAK`.

| Module | Build ID |
| --- | --- |
| `main` | `eb351bc21d51d1079d59564f4293a60f` |
| `subsdk0` | `091bc184412bfb0ec5e395eafa4f7dd1` |
| `sdk` | `12f161039300861f1054371f0e36b8c9` |

## Shaders

The full split found 52 shader stages. The targeted split reproduced the profile tables byte for byte. The Windows packer validated 54 Vulkan modules with `spirv-val`.

## Odin2 Portal runtime

The successful Turnip 27.0.0-R2 run logged 37,500 frames over about 10 minutes 35 seconds. Across 126 pacing samples, the median rate was 59.3 fps, median GPU busy time was 0.9 ms per frame, and median replay CPU time was 0.6 ms per frame. Several VP9 clips decoded with libvpx and produced frames.

The user reported chip readings above 70 °C. Android returned thermal status 0 throughout the log, with no thermal headroom or sensor temperatures recorded. The adaptive KGSL floor requested boost during the first reporting window and stayed at 0% for the following 124 windows. The GPU sampled at 680 MHz in every pacing sample, and the prime CPU core sampled at 3.187 GHz in 110 of 126. These are clock snapshots taken during rendering.

A follow-up run confirmed that `DM_VK_ADPF=0` disabled the performance hint session. Over the first 18 five-second samples of each run, the median stayed at 59.3 fps. The GPU (680 MHz) and prime CPU core (3.187 GHz) sampled at the same clocks in all 18 samples of both runs. The little cores usually sampled at 2.016 GHz with hints enabled and 1.228 GHz with hints disabled. The user observed no temperature improvement.

A timed dialogue sample with the default performance hints used 59.86 CPU seconds in 43.4 seconds of play. The guest thread `0x1002 Thread_0` accounted for 39.35 CPU seconds (91% of one core). The next busiest thread was `vk-present` at 3.03 CPU seconds. While the game was paused, all surviving app threads combined used 0.42 CPU seconds in 9.9 seconds. GPU busy time during the timed dialogue sample was 0.7 ms per frame at the median.

Vulkan on Android originally left the presentation timestamp for `DM_HITCH_DUMP` at zero. After the Vulkan backend began updating it on both present paths, the Thread Diagnostics APK produced 24 stacks. Every sample placed guest thread `0x1002` inside address arbitration from the event wait at `main+0x5ed68`. The worker's loop selects a timed or untimed LightEvent wait. On its timed path the wrapper at `main+0x203f0c` discards the timeout argument and passes zero to the SDK, so the worker can retry continuously between signals.

The same wrapper was verified in the local builds of LOOPERS, CLANNAD Side Stories, CLANNAD, and Summer Pockets REFLECTION BLUE. For these five exact main build IDs, the loader replaces the timed path's zero with 1,048,576 ns. The SDK can still wake on a signal and the untimed branch keeps its original behavior.

The Odin2 Portal heat retest on 2026-12-05 confirmed that the patch applied. On Turnip 27.0.0-R2, the user's dialogue screenshots show 72 °C before and 46 °C after, both at 59 fps and 32 °C battery temperature. The post-fix log's median across 21 pacing samples was 59.3 fps. All 24 post-fix samples showed thread `0x1002` registered in the address wait, compared with a `run` label in all 24 earlier samples. The prime CPU core sampled at 2.476 GHz in all 21 pacing samples. No post-fix pause-to-pause CPU times were captured.

The tester also reported lower temperatures in LOOPERS, CLANNAD, and CLANNAD Side Stories on the same APK.

## Open

Verify media presentation and save/load. Summer Pockets REFLECTION BLUE still awaits a device heat retest.

## Found on this game

[Guest constructors run before the SDK initializes its streams](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/rewriter.md#guest-constructors-run-before-the-sdk-initializes-its-streams). The first failing instruction is `sdk+0x50e504`. The game's constructor passes the SDK's `std::cout` to `basic_ostream::write` at `main+0x1957b8`.
