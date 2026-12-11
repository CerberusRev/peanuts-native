# Peanuts Native VN Fork 0.2.0

This release is based on upstream `v0.2.0-1` (`24f42e1b`). It includes 238 title profiles, 40 of them added by the fork. The production package is `dev.nxnative.android.peanutsfork`. The full 0.2.0 release uses Android version `0.2.0.2` and version code `200002`, so it can update the 0.2.0.1 prerelease in place.

## Build on Windows

Use JDK 21, Android SDK Platform 36, Build Tools 35.0.0, CMake 3.22.1, and NDK `28.2.13676358`. Put the repository's desktop Python environment on PATH as `python3`.

Run from the source root with the pinned upstream APK. The staging script checks the APK checksum and its prewarm seeds. The reused Android packer libraries come from `24f42e1b`. Their build script is in this checkout with the same source. [Upstream release and donor APK](https://github.com/igawa6/peanuts-native/releases/tag/v0.2.0-1) · [Android packer build script](android/ondevice/build.sh)

```powershell
python3 .\fork-release-inputs.py .\PeanutsNative-0.2.0.apk .\fork-inputs
$inputs = (Resolve-Path .\fork-inputs).Path
$env:PN_PREWARM_SEEDS = Join-Path $inputs 'seeds'
$env:PYTHONUTF8 = '1'
$stage = Join-Path $inputs 'stage'
$profiles = (Get-Content .\FORK-PROFILES.txt) -join ','
$kitKey = (Resolve-Path .\peanuts\kits\fork-signing-key.pub).Path
```

Set `NX_SIGN_STORE`, `NX_SIGN_ALIAS`, and `NX_SIGN_PASS` in the build environment for the fork's Android signing key. Then build the APK.

```powershell
Set-Location .\android\app
.\gradlew.bat --no-daemon apk -PnxApp=peanuts -PnxRelease=true -PnxAppId=peanutsfork `
    '-PnxLabel=Peanuts Native VN Fork' '-PnxVersion=0.2.0.2' '-PnxVersionCode=200002' `
    -PnxPackEngine=native -PnxGenericHost=true -PnxKits=bundled -PnxModKits=false -PnxAmiiboArt=false `
    '-PnxKitsRepo=CerberusRev/peanuts-native' "-PnxKitsKey=$kitKey" "-PnxGames=$profiles" "-PnxPackStage=$stage"
```

The output is `android/app/out/peanuts-native-0.2.0.2.apk`. To build an isolated test package, use `-PnxAppId=peanutsfork020test` with a test version and version code.

## Device checks for a production update

Test a Grisaia NUP, a previously played Prototype title such as LUNARiA, an OpenGL title such as Fate/stay night, and an upstream 0.2.0 title on the Odin2 Portal. Check Prepare and gameplay on the system and Turnip drivers. For the production package, use the established fork application ID and signing certificate, then verify upgrade and save loading against backed-up test data.
