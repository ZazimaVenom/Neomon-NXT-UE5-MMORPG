# 1.8.0 — Full tamer roster

This update adds all **64 supplied tamer designs** to the working 1.7.0 Firewall baseline. It includes their original artwork, a searchable Tamer Studio, complete directional animation importing, stable bot appearances and cosmetic save migration. All earlier compile corrections and gameplay systems are retained.

## Install

1. Close Unreal Editor and the host. Back up the project and its Saved folder.
2. Extract `NeomonNXT_1.8.0_Tamers_Update.zip`. **Merge** its `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Keep existing Content, other RawAssets, custom project configuration and Saved. Do not delete the existing plugin first.
3. Rebuild **Development Editor / Win64** with UE5.8. Update the host and clients together.
4. With PIE stopped, choose **Tools → Neomon NXT: Import Full Tamer Roster**. Let it finish and confirm **64 / 64** appearances. This refreshes the four existing styles as well as adding the other 60. It preserves canonical asset paths and registers generated content for cooking.
5. Save the generated assets. Restart PIE, then save/package host and client builds with the updated content.
6. Open the game menu and choose **Tamer Studio**. It is also linked from Overview before starter selection. Select a card, inspect any of eight directions, then choose **Apply Appearance**. The saved-profile confirmation shows when the host has committed the change.

This is **one update ZIP** for an existing working installation. The previously installed Firewall artwork and original map, Neomon and audio assets are retained; they are not duplicated in this download. You do not need to download the 1.7.0 Firewall packs again or rerun their importer.

If the tamer import is interrupted, rerun the same action. Completed assets remain saved and the action safely refreshes them. An unavailable preview is shown clearly and cannot be applied; finish the import and restart PIE before testing.

## Tamer Studio

- All 64 appearances are available immediately and free to change.
- Named cards support search by name, outfit description or style ID, with twelve cards per page and clear current/preview states.
- The selected appearance has an animated eight-direction preview and a walking/standing toggle.
- Keyboard focus, page keys and controller navigation are supported. Typing in search or moving focus with Tab keeps the Studio open.
- Selecting a preview does not change your account. Apply sends an authenticated, server-validated request; the new look is published only after saving succeeds.

Appearances are cosmetic. Party members, levels, stats, inventory, currency, farm assignments, campaign progress, Season results and battle checkpoints remain intact.

## Existing accounts and bots

The source pack contains **64 total designs**, including new artwork for `tamer_002` through `tamer_005`. Existing accounts keep those saved IDs and receive the supplied updated artwork. The full roster uses intentionally non-consecutive IDs: 002–005, 014–039, 044–069 and 082–089. No missing IDs are invented.

Public rivals receive stable appearances from their persistent rival IDs across all 64 styles. Returning to a map keeps a rival's appearance consistent. Existing and new Season opponents use the same roster; migration updates cosmetics without rebuilding the career. Authored Relay and Chronicles NPCs receive varied appearances suited to their previous visual grouping, and dialogue portraits use those same IDs. Player visuals continue through public maps, private campaigns and NeoFarm.

## Artwork and generated content

The update preserves all **2,048 original RGBA frames** and **64 source sheets**. Frames remain 48 × 96, including their transparent margins, with a bottom-center pivot at (24, 96). The four authored frames run for 150 ms each in the order 00, 01, 02, 03; the neutral frame is used when standing.

The importer creates 2,048 textures, 2,048 sprites, 512 directional flipbooks and 64 animation-set data assets under `/NeomonNXT/Generated/Tamers`. Existing paths are refreshed in place. `Resources/NeomonTamers.json` documents names, descriptions and source paths; the tamer inventory and SHA-256 manifest record the supplied files.

## Validation and engine acceptance

Portable core tests, source regressions, campaign parity checks and exhaustive tamer artwork checks passed. See `Docs/VALIDATION_1.8.0.txt` for scope and counts. Unreal Engine is unavailable in the editing environment: **UBT/UHT compilation, editor import, cooking and live UI/network behavior have not been executed here**.

For the standalone update payload:

```sh
python Tools/validate_plugin.py --source-update --retained-firewall
python Tools/validate_tamer_content.py --deep-art
bash Tools/run_core_tests.sh
python Tools/validate_compile_surface.py
python Tools/test_compile_surface.py
python Tools/test_unity_compile.py
```

`--retained-firewall` is an explicit packaging mode, valid only with `--source-update`. It checks Firewall metadata while retaining its installed source artwork. It never skips the new tamer artwork. Run the full validator without flags after merging with the complete original asset installation.

The following Unreal automation tests are included for execution in the rebuilt project:

- `NeomonNXT.Editor.Tamers.CompleteRosterImport` — imports all styles, checks generated content and repeats the import. Run in a writable editor test project with the supplied raw assets.
- `NeomonNXT.Tamers.Persistence.AllStylesAndCosmeticOnlyMigration`.
- `NeomonNXT.Tamers.Persistence.AtomicLegacyMigrationAndReconnect`.

Before distribution, check these in the installed UE5.8 project:

1. Import all 64, repeat the import, save and cook. Confirm the last roster entries also render in a packaged client.
2. Preview all eight directions, pause on neutral, search and page through the roster using mouse, keyboard and controller at your supported resolutions.
3. Apply a late-roster style, reconnect and check the same appearance on another client, in NeoFarm, in each campaign and in Season views.
4. Load an older account and an in-progress Season/battle. Confirm the account's saved style and all gameplay state remain correct while bot cosmetics update.
5. Confirm invalid style IDs and unauthenticated requests are rejected. Simulate a failed profile write in a test environment: the previous appearance must remain active.
6. Walk and stop in every facing. Check feet placement, transparency, nameplates and nearby rival followers against the map.
