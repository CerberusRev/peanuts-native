# Downloadable kit candidate for Peanuts Native Fork 0.1.0

> Note: Peanuts Native Fork **0.1.2.1** is distributed as a bundled APK with all 184 profiles and build kits included (see [FORK-BUILD.md](FORK-BUILD.md)). The instructions below apply to the 0.1.0 downloadable-kit candidate.

This recipe uses the source and 162-profile list at the `fork-v0.1.0` tag. The APK uses `dev.nxnative.android.peanutsfork`, version code 10001, and downloads missing kits for Prepare from the fork's GitHub release named `kits`, once the player allows downloads. A matching kit ZIP can also be imported through **Use a kit file**.

Animal Crossing: New Horizons uses the standard 30 fps profile. This release removes the optional SpeedFix variant and its patch data.

## Build

Stage the checked Android packer inputs, set `PN_PREWARM_SEEDS`, and provide the Android release signing environment as described in [FORK-BUILD.md](FORK-BUILD.md). Set `$stage` to the absolute pack-stage path and load `$profiles` from `FORK-PROFILES.txt` as described there. From the source root, run the following PowerShell commands.

```powershell
$kitKey = (Resolve-Path .\peanuts\kits\fork-signing-key.pub).Path
Set-Location .\android\app
.\gradlew.bat apk -PnxApp=peanuts -PnxRelease=true -PnxAppId=peanutsfork `
    '-PnxLabel=Peanuts Native Fork' '-PnxVersion=0.1.0' -PnxVersionCode=10001 `
    -PnxPackEngine=native -PnxKits=remote '-PnxKitsRepo=CerberusRev/peanuts-native' `
    "-PnxKitsKey=$kitKey" "-PnxGames=$profiles" "-PnxPackStage=$stage"
```

The APK is in `android/app/out`. The game kits, manifest, and index are in `android/app/build/nxkits` and should be generated with the same options as the APK. Produce `kits-history.tsv` and the mod-kit manifest and assets using `peanuts/scripts/kits.py`. Sign the three game-kit TSV files and `modkits.tsv` with the private ECDSA P-256 key paired with `peanuts/kits/fork-signing-key.pub`, using SHA-256 and DER-encoded signatures in adjacent `.sig` files. The kit-signing key and the Android APK-signing key are separate. See the [upstream build-kit flow](peanuts/docs/BUILD-KITS.md).

Publish the individual ZIPs and matching TSV and `.sig` files as assets on the fork's `kits` release before pointing users to the new APK. The local staging bundle includes these files. The `kits` tag for the assets and the APK release tag serve different purposes.
