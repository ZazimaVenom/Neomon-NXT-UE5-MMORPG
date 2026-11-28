# 1.3.9 — NeoFarm import repair

This cumulative update fixes the reported **island incomplete; looping music ready** failure from 1.3.8 and includes the original island PNG. All existing farm, collision, progression, UI and multiplayer source is retained.

## Install

1. Close Unreal Editor and stop the host.
2. Merge the supplied `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Include `Resources/RawAssets/UI/neofarm/level.png`.
3. Keep your existing `Content`, other `Resources/RawAssets` and complete project `Saved` folder. This is a cumulative update, not the full multi-gigabyte original asset installation.
4. Rebuild **Development Editor / Win64** with Unreal Engine 5.8. The changed importer belongs to the editor module: building only the game or continuing with an older editor binary does not load this fix. Restart the editor after rebuilding.
5. Run **Tools → Neomon NXT: Prepare Private NeoFarm** again. Confirm **island ready; looping music ready**.
6. Save/repackage with the repaired generated assets, then update host and clients together. Enter the farm and check walking, residents, music and shoreline collision.

Do not manually delete the texture or sprite. The action repairs them in place and preserves asset references. No full public-world rebuild or player-save reset is needed.

## Failure and correction

The old action checked `UTexture2D::GetSizeX/Y()` before configuring the texture. Those values describe built platform data and can differ from the original PNG while compilation is pending or a texture has resizing settings. The action also skipped an existing texture, leaving bad source/settings untouched. The screenshot confirms this dimension check stopped sprite creation; it does not reveal which texture build/settings caused the mismatch on that machine.

The corrected action:

- Decodes the supplied original **1672 × 941** PNG through `FImageUtils::LoadImage` and checks the decoded source dimensions.
- Creates or updates **`/NeomonNXT/Generated/UI/Presentation/T_NNXT_NeoFarmLevel`** directly, avoiding Interchange naming/pipeline behavior.
- Replaces source pixels even when an existing asset is stale, and restores unscaled, nonvirtual, nonstreaming UI texture settings with no mipmaps.
- Uses the documented `PreEditChange` / source initialization / `PostEditChange` sequence and finishes the farm texture's compilation before saving and creating its sprite.
- Rebuilds **`/NeomonNXT/Generated/Maps/SP_NeoFarmIsland`** with the original full source rectangle, centre pivot and one source pixel per Unreal unit.
- Retains and saves the existing correctly named looping NeoFarm music and cook registration.

Invalid/missing PNGs and wrong-type asset conflicts produce specific messages rather than claiming readiness. Existing public habitat and character assets are untouched.

The bundled PNG is byte-identical to the reference artwork and collision source. SHA-256: `a25d1e9a37d3eaef20331c09940740ee6f7f82a514da497a67c1a250146ac382`. Collision JSON, mask, runtime geometry and gameplay source are unchanged from 1.3.8.

## Validation scope

See `VALIDATION_1.3.9.txt` for executed native/source/asset checks. The ZIP is checked for CRC integrity, complete cumulative payload, SHA-256 hashes and independent extraction; the saved download is compared byte-for-byte before delivery.

**Unreal Engine is not installed in the editing environment. UBT/UHT compilation, the actual editor preparation action, the added editor automation regression, cooking and multiplayer PIE have not been executed here.** Run **`NeomonNXT.Editor.NeoFarm.ImportRecovery`** from Session Frontend → Automation in a development/test project with the full original plugin assets and default UI texture limits. It intentionally alters only the generated farm texture to exercise repair and leaves it restored after successful completion. The test is in `Source/NeomonNXTEditor/Private/Tests/NeomonNXTFarmImportTests.cpp`.

The shipped version is `1.3.9-neofarm-import-repair`, numeric version 25.
