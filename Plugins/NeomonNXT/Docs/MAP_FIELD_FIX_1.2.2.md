# Neomon NXT 1.2.2 — Map / Field Rendering Fix

This patch addresses the real UE5.8 field failures seen after the 1.2.x overhaul.

## Fixed

- **Habitat z-fighting / scanline corruption:** each client now renders only its own current habitat ground sprite. The other 145 habitat grounds are hidden locally while remaining available to the authoritative shared world.
- **Blank Atlas destinations:** all 146 rows in `Resources/NeomonMaps.json` now include `safeSpawnU` / `safeSpawnV`, sampled from the actual supplied map artwork. Runtime travel converts that UV into the map's world-space spawn point instead of using one generic bottom-of-map offset.
- **Missing serialized map references:** `ANeomonNXTMapZone` now recovers `SP_Map_###` from the deterministic generated asset path when an older `PublicWorld` actor has an empty `MapSprite` property.
- **Oblique Paper2D map aliasing:** true top-down orthographic field mode renders the imported map texture face-on instead of viewing the flat sprite at an angle.
- **Top-down movement:** movement now projects camera **Up/Right** onto XY, so W/S still work with a straight-down camera.
- **Tiny tamers/followers:** new configurable defaults use `TamerFieldSpriteScale=3.2`, `FollowerFieldSpriteScale=0.9`, and `TopDownFieldCameraOrthoWidth=1800`.
- **Field sprite orientation:** tamer and follower visuals are laid parallel to the 2D field so they remain fully readable under the top-down camera.

## Important

You do **not** need to rebuild `PublicWorld`, rerun Build Complete Game Content, or re-import Presentation Polish assets. The fix is runtime/source/data driven and repairs the existing generated world.

After applying the patch, rebuild the C++ plugin, open MainMenu, host normally, and test Map 1 plus several Atlas destinations.
