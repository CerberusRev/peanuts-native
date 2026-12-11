# Build Peanuts Native Fork 0.1.2.1

For version code 10001 with downloadable kits, see [FORK-REMOTE.md](FORK-REMOTE.md).

The full APK at tag `fork-v0.1.2.1` uses `dev.nxnative.android.peanutsfork`, version code 10007, and bundles the 184 profiles and game build kits in the tagged `FORK-PROFILES.txt`.

The Grisaia build keeps the same application ID and uses the extended list of 193 profiles. To reproduce that build, use this branch's `FORK-PROFILES.txt` and pass `-PnxVersion=0.1.2.1-grisaia` and `-PnxVersionCode=10008` in the command below.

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
$kitKey = (Resolve-Path .\peanuts\kits\fork-signing-key.pub).Path
```

Set `NX_SIGN_STORE`, `NX_SIGN_ALIAS`, and `NX_SIGN_PASS` in the build environment for your Android release key. Use the same key for each update to an existing installation. Run the following command to build the APK.

```powershell
Set-Location .\android\app
.\gradlew.bat --no-daemon apk -PnxApp=peanuts -PnxRelease=true -PnxAppId=peanutsfork `
    '-PnxLabel=Peanuts Native Fork' '-PnxVersion=0.1.2.1' '-PnxVersionCode=10007' `
    -PnxPackEngine=native -PnxGenericHost=true -PnxKits=bundled `
    '-PnxKitsRepo=CerberusRev/peanuts-native' "-PnxKitsKey=$kitKey" `
    "-PnxGames=$profiles" "-PnxPackStage=$stage"
```

The output is `android/app/out/peanuts-native-0.1.2.1.apk`. On Linux use the `gradlew` script and the same Gradle options.

The distributed Android APK is GPL-3.0-or-later. See the [Android license notices](android/NOTICE.md), [GNU GPL version 3 text](LICENSE), and [upstream MIT notice](LICENSES/MIT.txt).
