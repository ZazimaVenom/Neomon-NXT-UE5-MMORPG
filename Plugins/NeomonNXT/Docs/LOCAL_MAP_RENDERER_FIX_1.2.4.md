# Neomon NXT 1.2.4 — Local Map Renderer Fix

This release replaces the failing runtime habitat-visibility approach exposed by the Map 060 black-screen test.

## Root architectural change

The 146 `ANeomonNXTMapZone` actors remain in `PublicWorld` for authoritative travel, encounter metadata and map bounds, but their serialized `GroundSprite` components are hidden during play. They are no longer used as the visible field.

Each local player instead owns exactly one transient `ANeomonNXTLocalMapRenderer`. On map activation it:

1. finds the selected zone center;
2. loads `/NeomonNXT/Generated/Maps/SP_Map_###`;
3. falls back to the legacy zone sprite if available;
4. if necessary loads `/NeomonNXT/Generated/Maps/T_Map_###` and builds a transient Paper2D sprite at runtime;
5. scales that map to the configured field width and renders it beneath that player's tamer.

This removes cross-map z-fighting, stale serialized visibility, and the failure where profile/Atlas state changed but no destination ground was visible.

## Spawn correction

Artwork-derived `safeSpawnU/V` values are now converted with `UPaperSprite::ConvertTextureSpaceToPivotSpace()` and the actual component transform. The previous manual image-V to world-Y conversion has been removed.

## Character readability

Defaults are now tamer scale `5.4`, follower scale `1.45`, and top-down orthographic width `1250`. Existing exact v1.2.2/v1.2.3 defaults are migrated at runtime.

## Content

No full asset re-import or PublicWorld rebuild is required. The renderer uses the map assets already created by Build Complete Game Content. If both `SP_Map_###` and `T_Map_###` are genuinely absent, the HUD reports a specific Map Presentation error instead of silently showing black.
