# Neomon NXT 1.2.3 — Map Identity + Upright Character Fix

This release repairs two runtime problems confirmed by UE5.8 screenshots after v1.2.2:

1. Atlas destinations beyond the first habitat could become black even though the source art existed.
2. Flat top-down tamer/follower sprites appeared rotated upside down and remained too small in projects that had already saved the previous visual defaults.

## Canonical map identity recovery

Legacy generated `PublicWorld` actors no longer depend only on serialized `MapId` values. Every `ANeomonNXTMapZone` now recovers its canonical id from its deterministic generated object name (`NNXT_MapZone_001` through `NNXT_MapZone_146`). A deterministic 10-column world-grid calculation is retained as a final fallback for old levels whose object names were changed.

All map-critical paths use the recovered id:

- runtime map lookup and Atlas travel;
- client-local active habitat visibility;
- canonical `SP_Map_###` sprite loading;
- safe spawn lookup;
- map level/region/wild-pool metadata repair.

When a habitat is activated the runtime force-loads its matching `/NeomonNXT/Generated/Maps/SP_Map_###` asset rather than trusting a stale serialized sprite reference.

The editor generator was also corrected for future rebuilds: it no longer calls `RerunConstructionScripts()` after assigning `MapId`/`MapSprite`; it applies presentation directly instead.

## Upright field characters

True top-down tamer, follower and AI-rival sprite components now use a 180-degree in-plane correction while retaining the 90-degree X-axis lay-flat rotation. This corrects the upside-down appearance seen from the overhead orthographic camera.

## Larger readable characters

Recommended defaults are now:

- `TamerFieldSpriteScale = 4.4`
- `FollowerFieldSpriteScale = 1.2`
- `TopDownFieldCameraOrthoWidth = 1500`

Projects that already persisted the exact older v1.2.2 defaults (`3.2`, `0.9`, `1800`) are automatically migrated to these effective values at runtime, so users do not need to manually reset Project Settings just to see the fix.

## Data verification

The bundled map registry was checked against `Resources/RawAssets`: all **146/146** public habitat source images exist and all 146 source paths are unique. The black destinations were therefore a runtime zone-identity/presentation issue, not missing artwork.

## Validation

The plugin validator passes **70/70 checks with 0 warnings and 0 errors** for this source snapshot. Final UnrealBuildTool/UHT compilation still occurs in the user's UE5.8.3 installation.
