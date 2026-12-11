# MELTY BLOOD: TYPE LUMINA (`01001E30126A0000`)

Update `1.4.6` (`v1966080`, update title ID `01001E30126A0800`) + 26 DLCs, French-Bread / DELiGHTWORKS engine, Nintendo SDK `11.4.9` (`nnSdk-11_4_9-Release`), NVN.

## What it needs

| Setting | Where | Why |
|---|---|---|
| `modules main subsdk0 sdk` | [`game.tsv`](game.tsv) | `subsdk0` (`NintendoSDK_movie`) supplies movie imports; `stubs=0`. |
| `mem_reserve 0xf0000000`, `mem_alias 0x10000000`, `mem_stack 0x10000000`, `app_pool 0xCD500000`, `sys_resource 0x0` | [`game.tsv`](game.tsv) | `main` has `173.2 MiB` far BSS (counted automatically as used memory) and sets a heap up to `pool - 64 MiB - 173 MiB`. |
| `romfs_marker System/BtlCharaTbl.txt` | [`game.tsv`](game.tsv) | Verifies the RomFS layout. |
| `shader_groups /Shader/=shader` | [`game.tsv`](game.tsv) | Groups the 79 loose `.bnsh` shader files in `/Shader/`. |

## Shaders & Android

- Full split: `79` shaders (`41` pixel, `38` vertex), `0` unreadable files.
- Targeted split (`shader_files.tsv`, `82/13,497` files): byte-for-byte parity on all 4 shader tables.
- Offline `pack_android.py`: `79/79` translated (`88` SPIR-V modules, all valid under `spirv-val --target-env vulkan1.3`, `0` undecoded bindings, `35.4 MiB` pack) with all 26 DLCs (`aoc` rows) wired.
- Built on-device on the **AYN Odin 2 Portal** (~25 s) and verified through boot and Auto Save UI at **59.3 fps** (`16.9 ms` frame time, `0.4 ms` GPU, `45 °C`, `0.7 GB` RAM, `stubs=0`, all `26/26` DLCs loaded) on Mesa Turnip.

## Found on this game

- [WaitSynchronization wake order, resolved index, and short-wait attribution](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/threads.md#waitsynchronization-wake-order-resolved-index-and-short-wait-attribution) (**resolved** for Melty Blood diagnosis): an earlier AYN Odin 2 Portal Turnip run (`v1966080`) stalled in three bursts (`guest waits` up to `1,233.3 ms`) with wait attribution omitted because every individual wait was under `20 ms`. With total-time attribution and `DM_HITCH_DUMP=100` (`2ca07ef90715`, Turnip `27.0.0-R2`), the retest still hitched identically and immediately named `mutex, ended by 0x1008 'SoundPlayThread'` across `172` `[longframe]` lines (`13.7 s` total, up to `3,201.5 ms` on frame `9292`), proving the stalls were mutex contention on `SoundPlayThread` rather than `WaitSynchronization`.
- [Blocking or catching up on ordinary `RequestUpdate` calls phase-locks audio threads inside their mutex](https://github.com/CerberusRev/peanuts-native/blob/999c71ea7b7919ab93de101147c86791776033e4/docs/reference/audio.md#blocking-or-catching-up-on-ordinary-requestupdate-calls-phase-locks-audio-threads-inside-their-mutex) (**resolved**): all `24` `DM_HITCH_DUMP=100` snapshots showed `0x1001 'main thread'` (`main+0x9692c`) blocked on `mutex` `0x7ac006acdc` held by `0x1008 'SoundPlayThread'` (`main+0x986ec`), which sat in `host-work` inside `AudioRenderSystem::Update` waiting in `DM_AUDREN_WAIT`'s `5 ms` render wait inside its own audio mutex. Muting all sound in the game's options eliminated every `SoundPlayThread` hitch after the switch (`59.3 fps`, leaving only occasional GPU memory give-back spikes). `h_ars_Update` (`dm/host/hle_audren.c`) now runs `DM_AUDREN_WAIT` and catch-up rendering only when the previous update flagged a new effect (`is_new`), verified on-device on the AYN Odin 2 Portal (Turnip, 0.1.2.1): a full match with sound enabled held 59.3 fps with 36,000 audio frames rendered (31,969 non-silent), 0 catch-up renders, and 0 `SoundPlayThread` mutex hitches.
