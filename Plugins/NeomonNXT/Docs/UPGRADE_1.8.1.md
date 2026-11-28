# 1.8.1 — Map collision and reachable campaigns

This cumulative update builds on the working 1.8.0 tamer release. It repairs the shared map coordinate conversion, movement checks, map boundaries, campaign guardian grounding and NeoFarm alignment, and replaces the old 256-wide collision grids with native-resolution masks for all **145 supplied public maps**. The **36 private campaign maps** use the corrected masks for their respective source maps. NeoFarm also uses a native-resolution mask.

## Install and repair the generated map assets

1. Close Unreal Editor and the running host. Back up the project and Saved folder.
2. Extract `NeomonNXT_1.8.1_Collision_Update.zip`. **Merge** its `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Preserve existing Content, original RawAssets, custom project configuration and Saved. Do not delete the existing plugin first.
3. Rebuild **Development Editor / Win64** in UE5.8. Host and clients must use this same source and collision registry.
4. With PIE stopped, run **Tools → Neomon NXT: Repair Playable Maps + Collision**. It checks each new mask against the exact runtime bits, verifies original image dimensions, refreshes the original ground textures and restores the full source canvas, exact centre pivot and pixel scale of every generated map sprite. Confirm **145 / 145** maps complete.
5. Save and restart the editor and host. Restarting reloads the collision registry and clears cached placement graphs. Package updated host and clients together, including generated map assets and the plugin Resources.
6. Revisit Verdant Fault and walk along the visible path to Lio, the guardian and the exits. Repeat the engine acceptance checks below before distributing the build.

The update includes every new collision mask. Your existing `Resources/RawAssets/NeomonLevelMaps` folder supplies the unchanged original map artwork to the repair action. Existing Firewall, Normal, Paradox, Shiny and audio sources are also retained; those large asset libraries are not duplicated in this update. Tamer artwork is included cumulatively, but already imported 1.8.0 tamers need no repeat import.

If map verification fails, the dialog identifies the missing or mismatched source. Restore that source and rerun the action. Cancellation during verification changes no generated map assets. If cancelled during asset repair, completed maps remain saved and repeating the action finishes the rest.

## What was corrected

- **Map coordinates:** collision, rendering, spawning and interaction placement now account for Paper2D pixels per unit and actual pivots. Legacy custom pivots are compensated consistently; the repair action restores canonical generated assets.
- **Surface masks:** new masks describe the source artwork at its original dimensions. They preserve depicted floor routes, stairs and bridges and exclude reviewed water, void, lava, cliff faces, walls and raised props. Flat floor patterns and decals remain floor. Disconnected decorative platforms are not joined across empty space.
- **Movement:** the complete circular footprint is checked against every intersected blocked pixel throughout the movement segment. The old fixed 45-unit lookahead, sparse probes and endpoint-only shortcuts are removed.
- **Bounds:** hidden rectangular walls no longer cut off paths near image edges. Outside the source image remains blocked.
- **Campaign placement:** every NPC, guardian and portal is selected from the entrance's connected walkable surface, using fully checked movement edges. Chronicle guardian idle poses use their original authored foot origins, so the visible feet align with the interaction position.
- **NeoFarm:** the vertically reversed image-to-world coordinate mapping is corrected. Its verified shoreline is registered at 1672 × 941, with the existing two-pixel conservative shoreline inset retained.
- **Rivals and followers:** public rivals start on the player's reachable surface and use the same full movement checks. Cosmetic pawn capsules no longer create invisible body-blocking barriers.

The footprint represents the tamer's feet, so a character's head and upper sprite may visually overlap nearby scenery while their feet remain on valid floor. **Project Settings → Game → Neomon NXT → World → Map Collision → Tamer Footprint Radius** retains the existing default of 34 world units. Larger custom values require wider paths. The old MapBoundaryThickness configuration is retained for compatibility but no longer creates blocking walls.

## Saved games

This is a collision and presentation repair. Accounts, party members, levels, stats, inventory, currencies, badges, crests, campaign completion, scan mastery and Season careers remain saved. A location that no longer lies on valid floor is recovered to a verified entrance rather than leaving the account stuck. No save deletion or campaign restart is required.

## Validation and limits

See `VALIDATION_1.8.1.txt` and the map validation reports for executed tests. The validation checks full PNG/runtime-bit equality, original artwork hashes, reviewed floor/obstacle landmarks, footprint-clear spawns and routes to campaign interactions. The authoring files and deterministic generators are included so future edits remain reviewable.

These checks do **not** prove perfect visual classification of every decorative pixel or replace engine playtesting. Unreal Engine is unavailable in the editing environment, so UHT/UBT compilation, editor import, cooking, rendered collision alignment and live multiplayer movement remain to be verified in your UE5.8 project.

Run these engine acceptance checks after the repair:

1. Execute the supplied `NeomonNXT.Editor.Maps.AllImageCollisionRegistration` and `NeomonNXT.Editor.Collision.FarmArtworkRegistration` automation tests in a writable editor test project.
2. Test a packaged client as well as PIE. Check Verdant Fault, raised platforms, narrow bridges/stairs, grass paths, caves, sewer decks and the farm's north/south shoreline.
3. On two clients, walk toward boundaries and around corners at different frame rates. Verify that hosts and clients agree and that nearby tamers do not block movement.
4. Reach every campaign NPC, guardian and exit using visible paths; interact from beside their feet. Reconnect to both a valid saved location and an old location that became blocked.
5. Confirm wild encounters, campaign battles, tamer choices and saved account progression still operate normally.

For the standalone source update, run `python Tools/validate_plugin.py --source-update --retained-firewall`. Newly supplied collision masks are mandatory in that mode. In a complete source installation, `python Tools/rebuild_map_collision.py --check` verifies exact registration and `python Tools/validate_map_collision.py` checks original art hashes as well. The generators use Pillow, NumPy and SciPy; Python is not required by the game or Unreal repair action.
