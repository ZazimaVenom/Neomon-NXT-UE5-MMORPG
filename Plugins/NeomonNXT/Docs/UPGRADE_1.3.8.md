# 1.3.8 — private walkable NeoFarm

This cumulative update builds on the repaired 1.3.7 package. Existing progression, Party/Evolution UI, nameplates, Season, ranked battles, AI followers, battle initiative and audio fixes are included.

## Install and prepare once

1. Close Unreal Editor and stop the host.
2. Merge the supplied `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files.
3. Keep existing `Content`, original `Resources/RawAssets` and the complete project `Saved` folder.
4. Rebuild **Development Editor / Win64** with Unreal Engine 5.8. Update host and clients together; this release adds reflected profile fields and RPCs.
5. In Unreal Editor, run **Tools → Neomon NXT: Prepare Private NeoFarm** once. Confirm that both island and music report ready, then save/repackage.
6. Run the game. No complete world rebuild, full asset reimport or save reset is required.

The small preparation action creates the new cooked `SP_NeoFarmIsland` sprite from your existing island texture and repairs only the farm's supplied music loop. Its source PNG and OGG are already in your original installation. The cumulative update intentionally does not duplicate all original assets. Fresh full Core/All/Complete imports also prepare the farm automatically.

The plugin version is `1.3.8-private-neofarm`, numeric version 24. Keep host and packaged clients on the same build and include the newly saved generated sprite when cooking.

## Your private home

Every authenticated account owns its own NeoFarm. Newly created profiles start at home with three CAM NeoMeat, following the reference's introduction; these supplies are granted only on first profile creation. The starter-selection menu still opens for accounts without a starter. Existing profiles keep their location, collection and placed residents and can enter through **NeoFarm → Enter Your Island**.

The island is a real walkable private gameplay space using your actual tamer pawn. It uses the same top-down camera and walking controls as public habitats. Each active farm has a separate server location and owner-only session state. Farm ground and residents are presented locally from the owner's replicated profile. Other players, their followers, AI tamers and AI followers are excluded by actor relevance and immediate local visibility checks.

Farm ownership is tied to the authenticated account; there is no client-supplied farm owner or other-account visit target. Public presence can indicate that a player is away in their farm, but farm positions and resident lists remain private. Local chat does not cross between farms or between a farm and the public field.

Entry saves your exact field location separately. **Leave** returns there when it is still safe; a repaired/missing habitat falls back to its safe spawn. Your position on the island is saved for re-entry, reconnect, autosave and logout. Unsafe old farm coordinates recover to a safe point. Entry/exit publish only after the profile save succeeds; failed saves restore the previous state and location.

The island does not generate wild encounters. Leave the farm before starting a battle or travelling through Atlas. Shops, Party, Evolution and other menu management remain available, with their normal music and movement pause; closing them returns to the farm.

## Residents and quick care

Use **Residents → Available Collection** to place any owned partner, including one outside your active party. The manager now uses the complete collection and actual resident GUIDs, rather than only listing the battle party. Six retained cards per page show animated portraits, level/EXP, CAM, ABI and training capacity. Resident capacity uses the existing **Project Settings → Game → Neomon NXT → NeoFarm → Max Farm Residents** setting, default 100.

Placed Neomon appear with their real species, variant, nickname/name and level. They alternate their authored idle frames, walk while roaming, and stay inside the safe island mask. Clicking a resident's nameplate selects that exact partner; previous/next controls also reach residents outside the camera view. The selected resident pauses briefly, then resumes roaming. Your real party leader continues following unless that partner is already a placed resident, avoiding duplicate appearances.

The compact care panel remains open while you walk:

- **WASD or arrows:** move your tamer.
- **Mouse wheel:** zoom.
- **Resident nameplate:** select for care.
- **CAM NeoMeat:** increase friendship.
- **ABI NeoMeat:** increase permanent ABI and available training capacity.
- **Training NeoMeat:** choose HP, SP, ATK, DEF, SPI or SPD.
- **Residents / Shop:** open the corresponding management screen.
- **Leave:** return to your saved field location.

Care buttons do not take keyboard focus, so clicking them does not trap movement keys. The unused viewport remains available to the world. The panel scales down for shorter viewports, with aspect-preserving portraits and readable status, EXP and training meters.

In-world feeding validates authentication, farm presence, collection ownership, actual residence, inventory and stat limits on the server. It consumes owned items rather than charging credits automatically. Inventory and permanent gains save together; a failed save restores both. Placing/removing residents also saves immediately, and battle-locked profiles cannot change farm assignments. Removing a resident keeps the partner in your collection and keeps its party slot and stats.

## Generated island collision

The existing 1672 × 941 farm PNG is byte-identical to the original reference island. The full **92-point authored shoreline** is rasterized into a conservative **418 × 236 mask**, with a small additional inset and **45,780 walkable cells**. Water, cliffs and the rectangular image margins are blocked.

The same shipping collision data drives local movement prediction, authoritative correction, roaming resident paths and the owner follower. Checks cover each character's footprint and the segment between positions, including concave shoreline corners. Movement does not rely on a rectangular bounding box or sparse edge probes. Invalid movement is stopped or corrected to the last safe position.

Included collision files:

- `Resources/NeomonFarmCollision.json`: source identity, shoreline, dimensions, coordinate mapping and packed grid.
- `Resources/NeoFarmCollisionMask.png`: white walkable cells, black blocked cells.
- `Source/NeomonNXTRuntime/Public/NeomonNXTFarmCollisionData.h`: identical shipping bytes, requiring no runtime image read.
- `Tools/generate_farm_collision.py`: reproducible generator; `--check` verifies the original PNG hash and all generated outputs.

Use the original island asset. Replacing it with another image requires deliberately regenerating matching collision, not simply swapping a texture. `Docs/NEOFARM_REFERENCE.md` records the inspected reference commit and source provenance.

## Music and recovery

The farm field plays **`neomon_BGM03_NeomonFarm_loop.ogg`** through its imported looping SoundWave. Quick care does not interrupt it. Full-screen menus temporarily play their own themes; returning resumes the farm theme. Leaving restores the real public habitat's music. Delayed public-map updates cannot replace the active farm theme.

An unprepared host refuses entry with an explicit preparation message. If a client lacks the cooked island asset, movement stays blocked and the server is asked to return the player safely. If that return cannot save, the management screen remains available with **Leave Farm** to retry. Older entry/property updates cannot resurrect a farm after a newer exit: session changes carry ordered revisions.

## Verification and engine acceptance

`Docs/VALIDATION_1.3.8.txt` records **24,415 native checks**, **124 full-install source/data checks**, **12 evolution-graph checks**, generated-mask verification and package validation. Native cases include 9,742 farm collision checks, 12,330 privacy/session checks and 106 audio-routing checks. Independent source reviews identified and fixed unsupported button focus calls, an inherited controller member shadow, uninitialized projection data and retained menu focus.

**Unreal Engine is not installed in the editing environment. UBT/UHT compilation, editor import execution, live rendering/audio and multiplayer PIE have not been run here.** Complete these checks in the actual UE5.8 project:

1. Rebuild, run the narrow preparation action and confirm island/music readiness. Cook both host and client builds with the generated assets.
2. Create a test account: starter selection opens, then the tamer can walk in its private island with the farm music. Reconnect and confirm the welcome items are not awarded again. An older account must retain its previous field location and residents.
3. Place Normal, Shiny and Cyber Paradox residents from the collection, including a non-party partner. Verify correct animated identities/nameplates; remove and re-add residents. Confirm the leader is not duplicated when placed.
4. Walk continuously while selecting nameplates and using every care action. Confirm correct partner selection, exact inventory consumption, capped actions and saved stats after reconnect. Open/close Shop and other menus, then test both WASD and arrow keys again.
5. Walk diagonally against every island edge and concave inlet at different zooms. Neither tamer, leader follower nor roaming resident may reach water. Check server correction with latency emulation.
6. With a listen host and a second client, enter two different farms and move/feed independently. Each player must see only their own tamer, permitted leader and residents. Repeat with one player in the public field, then reconnect, travel and enter/leave repeatedly; no stale labels or foreign actors should remain.
7. Enter from a recognizable field position, move on the farm, leave and reconnect. Check both saved positions, music restoration and no farm encounters. In a disposable test setup, exercise save failure and missing client artwork; no item/stat loss, wrong return position or uncontrolled invisible movement should occur.

Preserve the complete Saved tree when backing up or moving the host. Account farms and resident identities remain part of those profiles.
