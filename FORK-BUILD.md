# Build Peanuts Native Fork 0.1.0

For version code 10001 with downloadable kits, see [FORK-REMOTE.md](FORK-REMOTE.md).

The APK for `fork-v0.1.0` was built from Git tree `f1750308f254addff0530974dc503decb1b01acc`, based on fork commit `019e95a71c37014089e799519ba2f5247317962a`. The release tag includes the same build inputs, plus the fork README, contribution notes, and this build recipe. `FORK-PROFILES.txt` records the 162 profiles in the APK. The fork uses `dev.nxnative.android.peanutsfork` and bundled game profiles.

## Build inputs

- Use JDK 21, Gradle through the included wrapper, Android SDK Platform 36, Build Tools 35.0.0, CMake 3.22.1, and NDK `28.2.13676358`. Put Python 3.11 or later with `fontTools` on `PATH` as `python3` and set `ANDROID_HOME` to your SDK. See [Android build instructions](android/README.md).
- The build used the existing packer components from the [Peanuts Native 0.1.11-1 APK](https://github.com/igawa6/peanuts-native/releases/tag/v0.1.11-1). Its SHA-256 is `48ca2bc9b3f3faa42f789f774a9604ad0f58bfa07232942197d9fb36547acda8`. The included staging script verifies that digest and the 26 prewarm hashes before staging. The packer source is included here. On Linux, `peanuts/scripts/ondevice-stage.sh` builds the packer dependencies from their pinned sources.

Run this from the extracted source root with the donor APK in the current directory. Use a fresh directory for the inputs.

```powershell
python3 .\fork-release-inputs.py .\PeanutsNative-0.1.11.apk .\fork-inputs
$inputs = (Resolve-Path .\fork-inputs).Path
$env:PYTHONUTF8 = '1'
$env:PN_PREWARM_SEEDS = Join-Path $inputs 'seeds'
$stage = Join-Path $inputs 'stage'
$profiles = (Get-Content .\FORK-PROFILES.txt) -join ','
```

Set `NX_SIGN_STORE`, `NX_SIGN_ALIAS`, and `NX_SIGN_PASS` in the build environment for your Android release key. Use the same key for each update to an existing installation. Run the following command to build the APK.

```powershell
Set-Location .\android\app
.\gradlew.bat --no-daemon apk -PnxApp=peanuts -PnxRelease=true -PnxAppId=peanutsfork `
    '-PnxLabel=Peanuts Native Fork' -PnxVersion=0.1.0 -PnxVersionCode=10000 `
    -PnxPackEngine=native -PnxKits=bundled "-PnxGames=$profiles" "-PnxPackStage=$stage"
```

The output is `android/app/out/peanuts-native-0.1.0.apk`. On Linux use the `gradlew` script and the same Gradle options.

The distributed Android APK is GPL-3.0-or-later. See [Android license notices](android/NOTICE.md) and the [GPL text](dm/gfx/vk_android/lsfg/COPYING).
