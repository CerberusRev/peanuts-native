# Peanuts Native VN Fork

A personal fork of Peanuts Native focused on visual novels and additional Switch game profiles. It runs games on Android and can show a live companion on the second screen of a dual-screen handheld. [Upstream Peanuts Native](https://github.com/igawa6/peanuts-native)

**Current stable release: 0.2.0** · [Download the signed APK](https://github.com/CerberusRev/peanuts-native/releases/download/fork-v0.2.0.2/peanuts-native-0.2.0.2.apk) · [Release notes](https://github.com/CerberusRev/peanuts-native/releases/tag/fork-v0.2.0.2) · [Build instructions](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/FORK-BUILD.md)

The Android version is **0.2.0.2**. Install it over an existing Peanuts Native Fork build to keep your app data. The package and signing certificate are the same. For an older Grisaia pack, run **Prepare** again to apply the heat fix using the same NUP.

## What changed in 0.2.0

- Rebased on upstream **Peanut Butter**, with improved controller setup, configurable touch controls, shader updates, and 44 additional upstream games. [Upstream release](https://github.com/igawa6/peanuts-native/releases/tag/v0.2.0-1)
- The launcher, Home, and About use the **Peanuts Native VN Fork** name. **Dark**, **Black & Blue**, **Sapphire**, **Lavender**, and **Rose** are available under **Settings → App → Look → Theme**. Black & Blue uses a true-black background.
- **About → Games** lists the games bundled in the APK, including the fork additions.
- The nine Grisaia profiles include fixes that reduce CPU load from idle polling. SNK HEROINES Tag Team Frenzy 1.40 includes the render-target crash fix that passed a quick device retest on Turnip 27.0.0-R2.
- The release carries forward the fork’s Android EGL/OpenGL, audio pacing, and thread and idle-wait fixes. Earlier device results are in each game’s notes and the [release history](https://github.com/CerberusRev/peanuts-native/releases).
- The APK includes the full GPLv3 text and corrected Android license notice.

## Supported games

The stable APK contains **238 title profiles** and shows **237 game entries**. SONIC X SHADOW GENERATIONS uses two program profiles on one game card. The updates listed below come from the APK’s catalog. [Bundled profile IDs](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/FORK-PROFILES.txt)

### Games added by this fork

All **40** fork additions are listed below. The Odin 2 Portal notes summarize earlier tests. The nine Grisaia profiles passed desktop Prepare checks, and device coverage varies by title.

| Game | Switch updates | Title ID | Test notes |
| --- | --- | --- | --- |
| [Aokana - Four Rhythms Across the Blue](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100990011866000/README.md) | 1.02 | `0100990011866000` | Played |
| [ATRI -My Dear Moments-](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100215015C20000/README.md) | 1.0.1 | `0100215015C20000` | Built on-device; intro video, title screen, and start verified (Android EGL/OpenGL, 60 fps) |
| [CHAOS;CHILD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100837017CBA000/README.md) | 1.0.1 | `0100837017CBA000` | Built on-device; title screen verified on Turnip (59 fps) |
| [CHAOS;HEAD NOAH](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C17017CBC000/README.md) | 1.0.3 | `0100C17017CBC000` | Menu crash retest passed on Turnip |
| [CLANNAD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A3A00CC7E000/README.md) | 1.0.7 | `0100A3A00CC7E000` | Played |
| [CLANNAD Side Stories](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007B501372C000/README.md) | 1.0.0 | `01007B501372C000` | Played |
| [Digimon Survive](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010002400B770000/README.md) | 1.0.5 | `010002400B770000` | Played on Turnip |
| [Etrian Odyssey HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007FC017FE2000/README.md) | 1.0.3 | `01007FC017FE2000` | Built on-device; 1080p title screen verified on Turnip (59.3 fps, Character Portrait DLC loaded) |
| [Etrian Odyssey II HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100680017FE4000/README.md) | 1.0.3 | `0100680017FE4000` | Built on-device; 1080p title screen verified on Turnip (59.3 fps, Character Portrait DLC loaded) |
| [Etrian Odyssey III HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010078A017FE6000/README.md) | 1.0.3a | `010078A017FE6000` | Built on-device; 1080p title screen verified on Turnip (59.3 fps, Character Portrait DLC loaded) |
| [Fate/stay night REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010023301E41C000/README.md) | 1.4.2 b391 | `010023301E41C000` | Built on-device; English prologue played (Android EGL/OpenGL, 60 fps) |
| [GRISAIA PHANTOM TRIGGER 01&02](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009D7011B02000/README.md) | 1.0.1 | `01009D7011B02000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 03](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005250123B8000/README.md) | 1.0.0 | `01005250123B8000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 04](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D970123BA000/README.md) | 1.0.1 | `0100D970123BA000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 05](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002330123BC000/README.md) | 1.0.0 | `01002330123BC000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 06](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100240013AE8000/README.md) | 1.0.0 | `0100240013AE8000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 07](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002EF014DA2000/README.md) | 1.0.0 | `01002EF014DA2000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 08](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C38019CE4000/README.md) | 1.0.0 | `0100C38019CE4000` | Desktop Prepare verified |
| [GRISAIA PHANTOM TRIGGER 5.5](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100CAF013AE6000/README.md) | 1.0.0 | `0100CAF013AE6000` | Desktop Prepare verified |
| [Hyperdimension Neptunia Unlimited](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005A901EE3E000/README.md) | 1.03 | `01005A901EE3E000` | Built on-device (`36,602` shaders); boot/UI verified on Turnip (59 fps) |
| [Little Busters! Converted Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100943010310000/README.md) | 1.0.0 | `0100943010310000` | Built on-device; verified on Turnip (59.3 fps, 46 °C with Prototype heat fix) |
| [LOOPERS](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010062A0178A8000/README.md) | 1.0.1 | `010062A0178A8000` | Played |
| [LUNARiA -Virtualized Moonchild-](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010020901D47E000/README.md) | 1.0.0 | `010020901D47E000` | Played |
| [MELTY BLOOD: TYPE LUMINA](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01001E30126A0000/README.md) | 1.4.6 | `01001E30126A0000` | Built on-device; verified through a full match with sound enabled on Turnip (59.3 fps, 26/26 DLCs loaded) |
| [Muv-Luv Alternative REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005BD01D6F0000/README.md) | 1.1.20 | `01005BD01D6F0000` | Built on-device; 1080p VP9 intro verified on Qualcomm `886.6` and Turnip 27 (native Guest Vulkan, 59.4 fps) |
| [Muv-Luv Remastered](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F3F01D6EE000/README.md) | 1.1.12 | `0100F3F01D6EE000` | Played on Qualcomm and Turnip (native Guest Vulkan) |
| [Muv-Luv Unlimited: THE DAY AFTER - Episode 00 REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010079701DBEA000/README.md) | 1.5.19 | `010079701DBEA000` | Built on-device; 1080p title screen and New Game verified on Qualcomm `886.6` (native Guest Vulkan, 118.5 fps @ 120 Hz) |
| [Muv-Luv Unlimited: THE DAY AFTER - Episode 01 REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B0F01DBEC000/README.md) | 1.5.19 | `0100B0F01DBEC000` | Built on-device; 1080p title screen and New Game verified on Qualcomm `886.6` (native Guest Vulkan, 118.6 fps @ 120 Hz) |
| [Muv-Luv Unlimited: THE DAY AFTER - Episode 02 REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C7701DBEE000/README.md) | 1.5.19 | `0100C7701DBEE000` | Built on-device; 1080p title screen and New Game verified on Qualcomm `886.6` (native Guest Vulkan, 118.4 fps @ 120 Hz) |
| [Muv-Luv Unlimited: THE DAY AFTER - Episode 03 REMASTERED](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A7501DBF0000/README.md) | 1.5.19 | `0100A7501DBF0000` | Built on-device; 1080p title screen and New Game verified on Qualcomm `886.6` (native Guest Vulkan, 118.6 fps @ 120 Hz) |
| [Neptunia x SENRAN KAGURA: Ninja Wars](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008D0016AF4000/README.md) | 1.0.0 | `01008D0016AF4000` | Built on-device (`709` shaders); 1080p splash, Auto-Save UI, and intro movie audio sync verified on Turnip (59.3 fps, 53–55 °C, 0 voice buffer underruns) |
| [SENRAN KAGURA Peach Ball](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D1800D902000/README.md) | 1.0.2 | `0100D1800D902000` | Built on-device (`163` shaders); 1080p title screen and 30 fps thermal fix verified on Turnip (`MainLoop` 31–90 ms/s, `LoadThread` 15–42 ms/s, 10/10 DLCs loaded) |
| [SENRAN KAGURA Reflexions](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100E0C00ADAC000/README.md) | 1.0.1 | `0100E0C00ADAC000` | Built on-device (`126` shaders); 1080p intro, Joy-Con notice, and `LoadThread` thermal fix verified on Turnip (59.3 fps, `LoadThread` 12–18 ms/s, 21/21 DLCs loaded) |
| [Senren * Banka](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005F80166FA000/README.md) | v327680 | `01005F80166FA000` | Played |
| [SNK HEROINES Tag Team Frenzy](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010027F00AD6C000/README.md) | 1.40 | `010027F00AD6C000` | Built on-device (`5,229` shaders); 1080p splash and main menu verified on Turnip (59 fps, 55–57 °C, 4/4 DLCs loaded) |
| [Stella of The End](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007200201C8000/README.md) | 1.0.0 | `01007200201C8000` | Built on-device; splash and opening verified on Turnip (59.2–60 fps, 43–45 °C with Prototype heat fix) |
| [Summer Pockets REFLECTION BLUE](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100273013ECA000/README.md) | 1.0.1 | `0100273013ECA000` | Experimental, pending a play test |
| [THE GRISAIA TRILOGY](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003B300E4AA000/README.md) | 1.0.2 | `01003B300E4AA000` | Desktop Prepare verified |
| [TSUKIHIME A piece of blue glass moon](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010057A01E4D4000/README.md) | 1.0.2 | `010057A01E4D4000` | English prologue tested on Qualcomm and Turnip |
| [WITCH ON THE HOLY NIGHT](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010012A017F18000/README.md) | 1.0.3 | `010012A017F18000` | Played |

### Games from upstream

<details>
<summary>Show the 197 upstream game entries</summary>

| Game | Switch updates | Title ID | Companion |
| --- | --- | --- | --- |
| [13 Sentinels: Aegis Rim](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003FC01670C000/README.md) | 1.10 | `01003FC01670C000` | — |
| [Advance Wars 1+2: Re-Boot Camp](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100300012F2A000/README.md) | 1.0.0 | `0100300012F2A000` | — |
| [AI: THE SOMNIUM FILES - nirvanA Initiative](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100713016CCC000/README.md) | 1.0.2 | `0100713016CCC000` | — |
| [Animal Crossing: New Horizons](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006F8002326000/README.md) | 3.0.3 | `01006F8002326000` | Yes |
| [AO Tennis 2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010047000E9AA000/README.md) | 1.7.0 | `010047000E9AA000` | — |
| [ASTLIBRA Revision](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F8D01A06E000/README.md) | 1.1.0 | `0100F8D01A06E000` | — |
| [Astral Chain](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007300020FA000/README.md) | 1.0.1 | `01007300020FA000` | — |
| [BALL x PIT](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010086A022444000/README.md) | 1.308, 1.293 | `010086A022444000` | — |
| [Batman: Arkham Asylum](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100E870163CA000/README.md) | 1.0.0 | `0100E870163CA000` | — |
| [Batman: Arkham Knight](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100ACD0163D0000/README.md) | 1.0.5 | `0100ACD0163D0000` | — |
| [Battle Brothers](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C5000F294000/README.md) | 1.14.0 | `0100C5000F294000` | — |
| [Bayonetta](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010076F0049A2000/README.md) | 1.1 | `010076F0049A2000` | — |
| [Bayonetta 2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007960049A0000/README.md) | 1.2 | `01007960049A0000` | — |
| [Bayonetta 3](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01004A4010FEA000/README.md) | 1.2.0 | `01004A4010FEA000` | — |
| [BioShock Infinite: The Complete Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D560102C8000/README.md) | 1.0.1 | `0100D560102C8000` | — |
| [Bluey: The Videogame](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008C2019598000/README.md) | 1.0.13 | `01008C2019598000` | — |
| [Borderlands 3 Ultimate Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009970122E4000/README.md) | 1.0.3 | `01009970122E4000` | — |
| [Broforce](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010060A00B53C000/README.md) | 1.1.3167 | `010060A00B53C000` | — |
| [Brotato](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002EF01A316000/README.md) | 1.1.14.5a | `01002EF01A316000` | — |
| [Burnout Paradise Remastered](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DBF01000A000/README.md) | 1.0.0 | `0100DBF01000A000` | — |
| [Captain Toad: Treasure Tracker](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009BF0072D4000/README.md) | 1.4.2 | `01009BF0072D4000` | — |
| [Captain Tsubasa 2: World Fighters](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009720213B0000/README.md) | 1.0.6 | `01009720213B0000` | — |
| [Captain Tsubasa: Rise of New Champions](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100EAE010560000/README.md) | v1048576 | `0100EAE010560000` | — |
| [Castlevania: Belmont's Curse](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BA4026E94000/README.md) | 1.1.0 | `0100BA4026E94000` | Yes |
| [Chained Echoes](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C510166F0000/README.md) | 1.41 | `0100C510166F0000` | Yes |
| [Crash Bandicoot 4: It's About Time](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010073401175E000/README.md) | 1.2 | `010073401175E000` | — |
| [Crash Bandicoot N. Sane Trilogy](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D1B006744000/README.md) | 1.0.0 | `0100D1B006744000` | — |
| [Crash Team Racing Nitro-Fueled](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F9F00C696000/README.md) | 1.0.15 | `0100F9F00C696000` | Yes |
| [CRISIS CORE –FINAL FANTASY VII– REUNION](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01004BC0166CC000/README.md) | 1.0.0 | `01004BC0166CC000` | — |
| [Cult of the Lamb](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002E7016C46000/README.md) | 1.5.28 | `01002E7016C46000` | Yes |
| [DAVE THE DIVER](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010097F018538000/README.md) | 1.0.6.1267 | `010097F018538000` | Yes |
| [Dead Cells](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100646009FBE000/README.md) | 1.25.0 | `0100646009FBE000` | — |
| [DEAD OR ALIVE Xtreme 3 Scarlet](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009CC00C97C000/README.md) | 1.0.6 | `01009CC00C97C000` | — |
| [Demon Slayer -Kimetsu no Yaiba- The Hinokami Chronicles 2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100AD80208A8000/README.md) | 1.80 | `0100AD80208A8000` | — |
| [Diablo III: Eternal Collection](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01001B300B9BE000/README.md) | 2.7.7.92380 | `01001B300B9BE000` | Yes |
| [Digimon Story Time Stranger](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010062E01FE0C000/README.md) | 1.2.2 | `010062E01FE0C000` | Yes |
| [Dispatch](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008BA02525A000/README.md) | 1.0.19657 | `01008BA02525A000` | — |
| [Donkey Kong Country Returns HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009D901BC56000/README.md) | 1.1.0 | `01009D901BC56000` | — |
| [Donkey Kong Country: Tropical Freeze](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C1F0051B6000/README.md) | 1.0.2 | `0100C1F0051B6000` | — |
| [Doraemon Story of Seasons](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010073700E412000/README.md) | 1.1.0 | `010073700E412000` | — |
| [Doraemon Story of Seasons: Friends of the Great Kingdom](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009B50139A8000/README.md) | 1.3.0 | `01009B50139A8000` | — |
| [Double Dragon Revive](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006AE02236C000/README.md) | N1.10, 1.0.0 | `01006AE02236C000` | — |
| [DRAGON BALL FIGHTERZ](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A250097F0000/README.md) | 1.33, 1.0.0 | `0100A250097F0000` | — |
| [DRAGON BALL Z: KAKAROT + A NEW POWER AWAKENS SET](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010051C0134F8000/README.md) | 1.70 | `010051C0134F8000` | — |
| [DRAGON BALL: Sparking! ZERO](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010035F022078000/README.md) | 2.0.76, 1.0.0 | `010035F022078000` | — |
| [DRAGON QUEST I & II HD-2D Remake](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D7C01F254000/README.md) | 1.0.2 | `0100D7C01F254000` | — |
| [DRAGON QUEST III HD-2D Remake](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003E601E324000/README.md) | 1.1.2 | `01003E601E324000` | Yes |
| [DRAGON QUEST VII Reimagined](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A9D01C446000/README.md) | 1.2.0, 1.1.0, 1.0.0 | `0100A9D01C446000` | — |
| [DRAGON QUEST XI S](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006C300E9F0000/README.md) | 1.0.4 | `01006C300E9F0000` | — |
| [DreadOut 2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010032B01C6F2000/README.md) | 0.7 | `010032B01C6F2000` | — |
| [EA Sports FC 27](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C49025D3E000/README.md) | 1.8f.2caf, 1.8d.f570, 1.8d.6523 | `0100C49025D3E000` | — |
| [Europa](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C8E01DD16000/README.md) | 1.4.0 | `0100C8E01DD16000` | — |
| [FANTASIAN Neo Dimension](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01001BB01E8E2000/README.md) | 1.0.2, 1.0.0 | `01001BB01E8E2000` | — |
| [FANTASY LIFE i: The Girl Who Steals Time](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100755017EE0000/README.md) | 2.2.0, 1.5.0 | `0100755017EE0000` | — |
| [FINAL FANTASY (Pixel Remaster)](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01000EA014150000/README.md) | 1.2.0 | `01000EA014150000` | — |
| [FINAL FANTASY RESONANCE](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100606026F12000/README.md) | 1.0.1 | `0100606026F12000` | Yes |
| [FINAL FANTASY RESONANCE (Asian release)](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B8A026F14000/README.md) | 1.0.1 | `0100B8A026F14000` | — |
| [FINAL FANTASY TACTICS - The Ivalice Chronicles](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010038B015560000/README.md) | 1.5.0, 1.4.0, 1.2.0 | `010038B015560000` | — |
| [FINAL FANTASY XII THE ZODIAC AGE](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100EB100AB42000/README.md) | 1.1.0 | `0100EB100AB42000` | — |
| [Fire Emblem Engage](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A6301214E000/README.md) | 2.0.0 | `0100A6301214E000` | Yes |
| [Fire Emblem: Three Houses](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010055D009F78000/README.md) | 1.2.0 | `010055D009F78000` | Yes |
| [GrimGrimoire OnceMore](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100189018E56000/README.md) | 1.0.0 | `0100189018E56000` | — |
| [Hades](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100535012974000/README.md) | 1.0.38233 | `0100535012974000` | — |
| [Hades II](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A00019DE0000/README.md) | 1.0.141667, 0.0.126424 | `0100A00019DE0000` | — |
| [Hogwarts Legacy](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F7E00C70E000/README.md) | 1.0.5 | `0100F7E00C70E000` | — |
| [Hollow Knight](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100633007D48000/README.md) | 1.5.12620 | `0100633007D48000` | — |
| [Hollow Knight: Silksong](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010013C00E930000/README.md) | 1.0.30000 | `010013C00E930000` | — |
| [Hyrule Warriors: Age of Calamity](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002B00111A2000/README.md) | 1.4.1, 1.3.0 | `01002B00111A2000` | — |
| [Iconoclasts](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BC60099FE000/README.md) | 1.15p | `0100BC60099FE000` | — |
| [INAZUMA ELEVEN: Victory Road](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B36008F90000/README.md) | 7.0.0 | `0100B36008F90000` | — |
| [Inscryption](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010027F017B12000/README.md) | 1.41.2 | `010027F017B12000` | — |
| [INSIDE](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D2D009028000/README.md) | 1.0.3, 1.0.0 | `0100D2D009028000` | — |
| [Is This Seat Taken?](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B1F023E08000/README.md) | 1.0.1 | `0100B1F023E08000` | — |
| [K-Pop Rising - Dream to Shine](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C9302832C000/README.md) | 1.0.6962 | `0100C9302832C000` | — |
| [Katamari Damacy REROLL](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D7000C2C6000/README.md) | 1.2 | `0100D7000C2C6000` | — |
| [Kingdom Hearts Final Mix](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010090C022978001/README.md) | 1.0.0 | `010090C022978001` | — |
| [Kingdom Hearts II Final Mix](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010090C022978003/README.md) | 1.0.0 | `010090C022978003` | — |
| [Kirby and the Forgotten Land](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01004D300C5AE000/README.md) | 1.1.0 | `01004D300C5AE000` | — |
| [Kirby Star Allies](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007E3006DDA000/README.md) | 4.0.0a | `01007E3006DDA000` | — |
| [Kirby's Return to Dream Land Deluxe](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006B601380E000/README.md) | 1.0.0 | `01006B601380E000` | Yes |
| [LEGO 2K Drive](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100739018020000/README.md) | 1.17 | `0100739018020000` | — |
| [LEGO CITY UNDERCOVER](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010085500130A000/README.md) | 1.0.3 | `010085500130A000` | — |
| [LEGO MARVEL Super Heroes](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006F600FFC8000/README.md) | 1.0.1 | `01006F600FFC8000` | — |
| [Luigi's Mansion 3](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DCA0064A6000/README.md) | 1.4.0 | `0100DCA0064A6000` | — |
| [Mario & Luigi: Brothership](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006D0017F7A000/README.md) | 1.0.1 | `01006D0017F7A000` | Yes |
| [Mario + Rabbids Kingdom Battle](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010067300059A000/README.md) | 1.9.589692 | `010067300059A000` | — |
| [Mario Kart 8 Deluxe](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100152000022000/README.md) | 4.0.1, 4.0.0 | `0100152000022000` | Yes |
| [Mario Tennis Aces](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BDE00862A000/README.md) | 3.1.0 | `0100BDE00862A000` | — |
| [Mario vs. Donkey Kong](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B99019412000/README.md) | 1.0.1, 1.0.0 | `0100B99019412000` | — |
| [Master Detective Archives: RAIN CODE](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100149019460000/README.md) | 1.4.0 | `0100149019460000` | — |
| [Mega Man 11](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B0C0086B0000/README.md) | 1.0.1 | `0100B0C0086B0000` | — |
| [Mega Man Star Force Legacy Collection](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C99024EDE000/README.md) | 1.0.1 | `0100C99024EDE000` | — |
| [Melatonin](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010012301932A000/README.md) | 231013_2 | `010012301932A000` | — |
| [Metroid Dread](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010093801237C000/README.md) | 2.1.0 | `010093801237C000` | Yes |
| [Metroid Prime Remastered](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010012101468C000/README.md) | 1.0.0 | `010012101468C000` | Yes |
| [Mighty Morphin Power Rangers: Rita's Rewind](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100CAC01C2E4000/README.md) | 1.0.7 | `0100CAC01C2E4000` | — |
| [Mina the Hollower](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DCD01F306000/README.md) | 1.0.0 | `0100DCD01F306000` | — |
| [Minecraft Dungeons II](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A7C01B792000/README.md) | 1.1.3.0 | `0100A7C01B792000` | — |
| [Monster Hunter Rise](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B04011742000/README.md) | 16.0.2 | `0100B04011742000` | — |
| [Monster Hunter Stories 2: Wings of Ruin](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100E21011446000/README.md) | 1.5.2 | `0100E21011446000` | — |
| [Monster Sanctuary](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A0F00DA68000/README.md) | 2.1.0 | `0100A0F00DA68000` | Yes |
| [MotoGP 25](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006C7021024000/README.md) | 1.0.4 | `01006C7021024000` | — |
| [My Time at Sandrock](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B63016916000/README.md) | 1.4.2.0 | `0100B63016916000` | Yes |
| [NARUTO X BORUTO Ultimate Ninja STORM CONNECTIONS](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005A20190A6000/README.md) | 1.70 | `01005A20190A6000` | — |
| [NARUTO X BORUTO Ultimate Ninja STORM CONNECTIONS (US release)](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D2D0190A4000/README.md) | 1.70 | `0100D2D0190A4000` | — |
| [NBA 2K26](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100CBF022E18000/README.md) | 1.03 | `0100CBF022E18000` | — |
| [New Pokémon Snap](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F4300BF2C000/README.md) | Base game | `0100F4300BF2C000` | — |
| [NieR:Automata The End of YoRHa Edition (Asian release)](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B8E016F76000/README.md) | 1.0.3 | `0100B8E016F76000` | — |
| [No More Heroes 3](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007C600EB42000/README.md) | 1.1.1 | `01007C600EB42000` | — |
| [OCTOPATH TRAVELER](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010057D006492000/README.md) | 1.0.5 | `010057D006492000` | — |
| [OCTOPATH TRAVELER 0](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005270232F2000/README.md) | 1.0.5 | `01005270232F2000` | Yes |
| [OCTOPATH TRAVELER II](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A3501946E000/README.md) | 1.1.1 | `0100A3501946E000` | — |
| [Once Upon a Katamari](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BDF0197C8000/README.md) | 2.0.2 | `0100BDF0197C8000` | — |
| [One Piece Odyssey Deluxe Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D9601A994000/README.md) | 1.0.0 | `0100D9601A994000` | — |
| [One Piece: Pirate Warriors 4](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008FE00E2F6000/README.md) | 1.8.7, 1.0.0 | `01008FE00E2F6000` | — |
| [Ori and the Blind Forest: Definitive Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010061D00DB74000/README.md) | 1.0.2 | `010061D00DB74000` | — |
| [Ori and the Will of the Wisps](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008DD013200000/README.md) | 1.2.1 | `01008DD013200000` | — |
| [Outer Wilds](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003DC0144B6000/README.md) | 1.1.14 | `01003DC0144B6000` | — |
| [Paper Mario: The Thousand-Year Door](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100ECD018EBE000/README.md) | 1.0.1 | `0100ECD018EBE000` | — |
| [Pepper Grinder](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100B98019068000/README.md) | 1.0.4 | `0100B98019068000` | — |
| [Persona 4 Golden](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010062B01525C000/README.md) | 1.0.2 | `010062B01525C000` | — |
| [Persona 5 Royal](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005CA01580E000/README.md) | 1.0.2 | `01005CA01580E000` | Yes |
| [PICROSS S](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BA0003EEA000/README.md) | 1.6.2 | `0100BA0003EEA000` | — |
| [PICROSS S GENESIS & Master System edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010089701567A000/README.md) | 1.1.0 | `010089701567A000` | — |
| [PICROSS S2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C9600A88E000/README.md) | 1.5.3 | `0100C9600A88E000` | — |
| [PICROSS S3](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010079200D330000/README.md) | 1.5.3 | `010079200D330000` | — |
| [PICROSS S4](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C250115DC000/README.md) | 1.4.2 | `0100C250115DC000` | — |
| [PICROSS S5](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100AC30133EC000/README.md) | 1.3.2 | `0100AC30133EC000` | — |
| [PICROSS S6](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010025901432A000/README.md) | 1.3.0 | `010025901432A000` | — |
| [PICROSS S7](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01009B2016104000/README.md) | 1.2.0 | `01009B2016104000` | — |
| [PICROSS S8](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002CE017D26000/README.md) | 1.0.0 | `01002CE017D26000` | — |
| [PICROSS S9](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010021A0197BA000/README.md) | 1.0.0 | `010021A0197BA000` | — |
| [Pokémon Brilliant Diamond](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100000011D90000/README.md) | 1.3.0 | `0100000011D90000` | Yes |
| [Pokémon Legends: Arceus](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01001F5010DFA000/README.md) | 1.1.1 | `01001F5010DFA000` | Yes |
| [Pokémon Legends: Z-A](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F43008C44000/README.md) | 2.0.2 | `0100F43008C44000` | Yes |
| [Pokémon Mystery Dungeon: Rescue Team DX](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003D200BAA2000/README.md) | 1.0.0 | `01003D200BAA2000` | Yes |
| [Pokémon Scarlet](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100A3D008C5C000/README.md) | 4.0.0 | `0100A3D008C5C000` | — |
| [Pokémon Shield](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008DB008C2C000/README.md) | 1.3.2 | `01008DB008C2C000` | Yes |
| [Pokémon Shining Pearl](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010018E011D92000/README.md) | 1.3.0 | `010018E011D92000` | Yes |
| [Pokémon Sword](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100ABF008968000/README.md) | 1.3.2 | `0100ABF008968000` | Yes |
| [Pokémon Violet](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008F6008C5E000/README.md) | 4.0.0 | `01008F6008C5E000` | — |
| [Pokémon: Let's Go, Eevee!](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100187003A36000/README.md) | 1.0.2 | `0100187003A36000` | — |
| [Pokémon: Let's Go, Pikachu!](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010003F003A34000/README.md) | 1.0.2 | `010003F003A34000` | — |
| [Professor Layton and the New World of Steam](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007E301AA90000/README.md) | 1.0.1 | `01007E301AA90000` | — |
| [Red Dead Redemption](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007820196A6000/README.md) | 1.0.7 | `01007820196A6000` | — |
| [Resident Evil 4](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010099A00BC1E000/README.md) | v131072 | `010099A00BC1E000` | Yes |
| [Resident Evil 6](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002A000CD48000/README.md) | 2.0.0 | `01002A000CD48000` | — |
| [Rhythm Heaven Groove](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100D9F01D474000/README.md) | 1.0.0 | `0100D9F01D474000` | — |
| [Sea of Stars](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008C0016544000/README.md) | 3.0.60151, 2.0.59001, 1.0.45861 | `01008C0016544000` | — |
| [SHIN MEGAMI TENSEI V: Vengeance](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010069C01AB82000/README.md) | 1.0.3 | `010069C01AB82000` | — |
| [SONIC X SHADOW GENERATIONS](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01005EA01C0FC000/README.md) | 1.1.0 | `01005EA01C0FC000` | — |
| [SPY×ANYA: Operation Memories](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010089B01AB44000/README.md) | 1.0.1 | `010089B01AB44000` | — |
| [Star Ocean The Second Story R](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010065301A2E0000/README.md) | 1.1.0 | `010065301A2E0000` | Yes |
| [STEINS;GATE RE:BOOT](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008BC024FDE000/README.md) | 1.0.4, 1.0.3 | `01008BC024FDE000` | — |
| [Steven Universe: Save the Light](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010008C00B2F2000/README.md) | 1.0.2 | `010008C00B2F2000` | — |
| [Steven Universe: Unleash the Light](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100599012F08000/README.md) | 4.0.2 | `0100599012F08000` | — |
| [Story of Seasons: A Wonderful Life](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010076801929A000/README.md) | 1.0.2 | `010076801929A000` | — |
| [Story of Seasons: Friends of Mineral Town](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100ED400EEC2000/README.md) | 1.0.5 | `0100ED400EEC2000` | — |
| [STORY OF SEASONS: Grand Bazaar](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DAE01E4C8000/README.md) | `v655360` | `0100DAE01E4C8000` | — |
| [Stray](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010075101EF84000/README.md) | 1.0.0 | `010075101EF84000` | — |
| [Super Mario 3D World + Bowser's Fury](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010028600EBDA000/README.md) | 1.2.2 | `010028600EBDA000` | — |
| [Super Mario Bros. Wonder](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010015100B514000/README.md) | 1.2.1, 1.2.0 | `010015100B514000` | Yes |
| [Super Mario Odyssey](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100000000010000/README.md) | 1.4.1, 1.3.0 | `0100000000010000` | Yes |
| [Super Mario RPG](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100BC0018138000/README.md) | 1.0.1 | `0100BC0018138000` | — |
| [Super Smash Bros. Ultimate](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006A800016E000/README.md) | 13.0.5 | `01006A800016E000` | — |
| [Tales of Eternia Remastered](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010006E0230AC000/README.md) | 2.1.0 | `010006E0230AC000` | — |
| [Tetris Effect: Connected](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DE501433A000/README.md) | 2.0.2.2 | `0100DE501433A000` | — |
| [The Binding of Isaac: Afterbirth+](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010021C000B6A000/README.md) | 1.7.9b | `010021C000B6A000` | Yes |
| [THE HOUSE OF THE DEAD 2: Remake](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007A3024D10000/README.md) | 1.0.2, 1.0.0 | `01007A3024D10000` | — |
| [THE HOUSE OF THE DEAD: Remake](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010088401495E000/README.md) | 1.1.0, 1.0.0 | `010088401495E000` | — |
| [The Hundred Line -Last Defense Academy-](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010093C0215B4000/README.md) | 1.2.1 | `010093C0215B4000` | — |
| [The Legend of Heroes: Trails beyond the Horizon](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007B102141A000/README.md) | 1.0.6 | `01007B102141A000` | — |
| [The Legend of Heroes: Trails through Daybreak II](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F6701FED4000/README.md) | 1.0.0 | `0100F6701FED4000` | — |
| [The Legend of Zelda: Breath of the Wild](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007EF00011E000/README.md) | 1.9.0, 1.6.0 | `01007EF00011E000` | Yes |
| [The Legend of Zelda: Echoes of Wisdom](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01008CF01BAAC000/README.md) | 1.1.0 | `01008CF01BAAC000` | Yes |
| [The Legend of Zelda: Link's Awakening](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006BB00C6F0000/README.md) | 1.1.0 | `01006BB00C6F0000` | Yes |
| [The Legend of Zelda: Skyward Sword HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002DA013484000/README.md) | 1.0.1 | `01002DA013484000` | Yes |
| [The Legend of Zelda: Tears of the Kingdom](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F2C0115B6000/README.md) | 1.4.3 | `0100F2C0115B6000` | Yes |
| [The Witcher 3: Wild Hunt — Complete Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01003D100E9C6000/README.md) | 4.04b | `01003D100E9C6000` | — |
| [Tiebreak: Official Game of the ATP and WTA](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010008301AA96000/README.md) | 1.5.0 | `010008301AA96000` | — |
| [Tomodachi Life: Living the Dream](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010051F0207B2000/README.md) | 1.0.4 | `010051F0207B2000` | — |
| [Trails in the Sky 1st Chapter](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01002C9022770000/README.md) | 1.0.8, 1.0.7 | `01002C9022770000` | — |
| [Trails in the Sky 2nd Chapter](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01007A2027548000/README.md) | 1.0.3 | `01007A2027548000` | — |
| [TRIANGLE STRATEGY](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100CC80140F8000/README.md) | 1.1.1 | `0100CC80140F8000` | — |
| [TUNIC](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100DA801624E000/README.md) | 1.0.3 | `0100DA801624E000` | — |
| [Unicorn Overlord](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010069401ADB8000/README.md) | 1.05 | `010069401ADB8000` | — |
| [Untitled Goose Game](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010082400BCC6000/README.md) | v458752 | `010082400BCC6000` | — |
| [Viewfinder](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100F9D023176000/README.md) | 1.0.0 | `0100F9D023176000` | — |
| [WarioWare: Get It Together!](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100563010E0C000/README.md) | 1.0.0 | `0100563010E0C000` | — |
| [We Love Katamari REROLL + Royal Reverie](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010089D018D18000/README.md) | 1.0.3, 1.0.2 | `010089D018D18000` | — |
| [Xenoblade Chronicles 2](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100E95004038000/README.md) | 2.1.0 | `0100E95004038000` | — |
| [Xenoblade Chronicles 3](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/010074F013262000/README.md) | 2.2.1 | `010074F013262000` | Yes |
| [Xenoblade Chronicles X: Definitive Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100453019AA8000/README.md) | 1.0.2 | `0100453019AA8000` | Yes |
| [Xenoblade Chronicles: Definitive Edition](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100FF500E34A000/README.md) | 1.1.2 | `0100FF500E34A000` | — |
| [Yoru, Tomosu](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100C2901153C000/README.md) | base game | `0100C2901153C000` | Yes |
| [Yoshi's Crafted World](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/01006000040C2000/README.md) | 1.0.1 | `01006000040C2000` | — |
| [Ōkami HD](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/dm/games/0100276009872000/README.md) | 1.0.0 | `0100276009872000` | — |

</details>

## Getting started

- Use Android 13 or newer for gameplay and a Vulkan 1.3 GPU. The launcher also opens on Android 12 for library, import, and save management. A Snapdragon device with a Turnip driver is recommended.
- Add your own game dumps, keys, and firmware in the app. Then open a game in the library and choose **Build**. Leave free storage for its prepared pack.
- On dual-screen handhelds, compatible companions can run alongside the game. [Companion catalog](https://github.com/igawa6/eden-duo-companions) · [Player guide](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/peanuts-docs/players/faq/README.md)

## A note from the maintainer

This will probably be my last big update for a while. I’ve added most of what I wanted from the fork for now. I don’t have the time to test every game or prepare every fix for upstream, so you’re welcome to build on this work in your own fork or test games and submit profiles to upstream Peanuts Native.

Some fixes, including the Grisaia heat patches, will need to be adapted to upstream’s requirements and tested there before submission. [Peanuts Native contribution guide](https://github.com/igawa6/peanuts-native/blob/main/CONTRIBUTING.md)

This personal fork is shared as-is. Please use the upstream issue tracker for issues with games upstream supports. [Upstream issues](https://github.com/igawa6/peanuts-native/issues)

## Credits and license

Thank you to the Peanuts Native team and everyone who worked on Peanut Butter. Peanuts Native builds on [Banana Native](https://git.eden-emu.dev/moceure/BananaNative) and [nxnative](https://github.com/seedds/nxnative), with the companion runtime from [Eden Duo](https://github.com/igawa6/eden-duo). [Upstream contributions](https://github.com/igawa6/peanuts-native/releases/tag/v0.2.0-1#every-pull-request)

The Android APK is distributed under **GPL-3.0-or-later**. Bundled components retain their individual licenses. [Full GPLv3 text](https://github.com/CerberusRev/peanuts-native/releases/download/fork-v0.2.0.2/GPL-3.0.txt) · [Android notices](https://github.com/CerberusRev/peanuts-native/blob/fork-v0.2.0.2/android/NOTICE.md) · [Exact release source](https://github.com/CerberusRev/peanuts-native/archive/refs/tags/fork-v0.2.0.2.tar.gz)
