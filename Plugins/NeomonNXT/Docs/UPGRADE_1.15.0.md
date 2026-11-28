# Neomon NXT 1.15.0 — polished map artwork and native collisions

Install this update over your working **1.14.1** plugin. It replaces all **145 public habitat backgrounds** with the exact supplied artwork and registers all **145 supplied collision masks**. The 18 Relay, 18 Paradox Chronicles and 31 GhostLine campaign scenes use those same canonical map assets, including their previews, collision and interaction placement.

## Installation

1. Close Unreal Editor and the running host. Back up your project and its `Saved` folder.
2. Extract the update and merge its `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing matching files. Keep your existing plugin content, other artwork, project configuration and saves.
3. Rebuild **Development Editor / Win64** for your project, or reopen the `.uproject` and accept rebuilding the changed plugin modules. Do this before packaging.
4. In Unreal, run **Tools → Neomon NXT: Repair Playable Maps + Collision**. Wait for a successful **145 / 145** result. This step is required even if every old map was already imported. It refreshes texture pixels and full-canvas Paper2D sprites at their existing asset paths and records the completed import.
5. Save, close and reopen the editor to reload the updated registry and placement caches. Check the maps in PIE/Standalone. Use the existing generated PublicWorld; a new game and world regeneration are not required.
6. Close Unreal and run **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. This verifies the completed import against the installed sources and saved assets before packaging. Distribute the matching new build to the host and every joining player.

If packaging reports missing or stale map import data, reopen the rebuilt editor and repeat **Repair Playable Maps + Collision**. Copying PNGs alone does not update Unreal's saved textures. The importer deliberately leaves the completion marker invalid if any map fails; resolve its reported error and rerun it.

## What changes

- All 145 background PNGs are replaced byte-for-byte from `RawAssets.part1.rar` through `RawAssets.part3.rar`. The corresponding 145 masks are also copied exactly; two masks were unchanged in the supplied upload.
- Map IDs, asset paths, habitat levels, species pools, soundtrack references and campaign identities are preserved. Existing accounts, party progress, persistent AI tamers and campaign progress remain usable. WORLD chat and the 1.14.1 compile correction are retained.
- Collision uses one binary cell per source image pixel, with white walkable and black blocked. The registry is rebuilt from the uploaded masks, with matching dimensions, packed bits and source fingerprints. Safe arrivals are selected within footprint-clear reachable floor.
- Imported sprites use the entire source canvas with the correct centered pivot and scale. This includes maps whose new images differ by one pixel in size. Collision masks are movement data and are never displayed as ground artwork.
- Current-content checks prevent skipped or interrupted imports from silently displaying old map assets. The package check rejects stale sources or saved assets.

The upload contains the 145 habitat sources used by the public world and three private campaigns. It does not include replacement artwork for the separate NeoFarm scene, menu screens or a new 146th habitat. Those assets are outside this map replacement.

## Collision and engine acceptance

The uploaded masks are authoritative. Detached islands and narrow passages are preserved, rather than filling blocked space to force connectivity. NPCs and portals must be placed on the reachable component selected from the registered spawn. Read `VALIDATION_1.15.0.txt` for the exact offline checks and remaining engine checks.

In UE5.8, run `NeomonNXT.Editor.Maps.AllImageCollisionRegistration` from the Automation window after import. Then test a listen host and a joining client: habitat changes, all three private campaigns, saved campaign resumes, portal interactions, AI movement, and camera zoom. Pay particular attention to narrow bridges, stairs and floor boundaries. Verify the newly packaged executable as well as the editor session.

No UE5.8 installation is available in the editing environment. The delivered C++ and assets have not been compiled, cooked or visually playtested in Unreal here; the offline validation record does not replace those engine checks.
