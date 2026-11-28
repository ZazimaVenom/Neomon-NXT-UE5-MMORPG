# Neomon NXT 1.13.7 — joining-client campaign readiness

The host and joining players initialize differently. The listen host already has its player state. A joining client's campaign session can arrive before its PlayerState, replicated profile or pawn. Previously, the presentation code could run during that gap, report a missing-artwork failure and permanently suppress later retries.

The client now waits for PlayerState, a populated account profile, its pawn and local player before constructing the campaign scene. Existing Tick retries automatically as those dependencies arrive. Movement is blocked while waiting; leaving clears the wait. This covers Relay, Paradox Chronicles and GhostLine through their shared presentation path. The private scenes are still constructed only for their owning player.

The old “Repair Playable Maps + Collision” warning was used for unrelated failures: a missing world zone, missing packaged artwork, invalid sprite coordinates, collision data problems, a blocked arrival point, or exhausted private session slots. It did not establish that your completed map repair had been undone.

Source inspection also found two defects addressed here:

- The map repair ignored failure to save the cook settings and could still report 145/145 complete.
- A failed campaign switch could overwrite part of the previous NPC/portal cache before the new map was ready.

The readiness defect is confirmed in source and reproduced by a portable regression harness. It has not been observed in your running package, so this is not a claim that every host/client failure has that cause. The more precise errors identify any remaining failure instead of directing you to repeat the same repair.

## Apply to your existing project

1. Save and close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into the existing project's `Plugins` folder, replacing matching files. Preserve existing Content, Config, Saved and project Source folders.
3. Run **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**.
4. Launch from the new output folder printed under your project's `Builds` folder, and distribute that same newly packaged build to joining players. Updating the host alone does not update the presentation code in their existing clients. Earlier packaged folders retain their old executable and content.

You do not need to rerun all map imports just to apply this update. The helper first checks that all 145 canonical map sprites and textures are already saved in the project being packaged. If one is missing or empty, it stops before the C++ clean/build and identifies that asset. A successful source-file check verifies presence, not the contents of a cooked Unreal asset.

The helper passes the absolute `Content/Generated` directory, plus `Content/UI` when present, to UAT's `-CookDir` option. This makes dynamic campaign assets explicit cook inputs even if an earlier repair failed to persist the project cook-directory list. It does not replace your working INI files. Keep any intentional NeverCook rules consistent with the content the game requires.

Normal Editor packaging still uses your saved project packaging settings. If you use the map-repair action again, it now stops on a cook-setting save failure and checks each sprite against the runtime coordinate contract before reporting completion.

## If a campaign still cannot open

The on-screen message now includes its source-map number and a bracketed code. Send that exact message; the full client is not needed. The runtime log contains the matching technical details.

| Code | Failed check |
|---|---|
| `CAMPAIGN_WORLD` | The campaign definition or local world subsystem is unavailable. |
| `MAP_ZONE_MISSING` | The loaded world lacks the source map's zone actor. |
| `MAP_REGISTRY_MISSING` | The source map's collision record was not loaded. |
| `MAP_ASSET_MISSING` | The canonical map sprite could not be loaded. |
| `MAP_COOKED_MAPPING` | The packaged sprite lacks valid geometry/texture coordinates. |
| `MAP_TEXTURE_REGION` | The sprite's region does not cover the required full map image. |
| `MAP_SIZE_MISMATCH` | Sprite dimensions and collision-registry dimensions differ. |
| `MAP_COLLISION_GRID` | The grid or applied map scale is invalid. |
| `MAP_COLLISION_RADIUS` | The configured movement collision radius is invalid. |
| `MAP_SPAWN_BLOCKED` | The registered arrival point fails the collision check. |
| `MAP_PLACEMENT` | A required portal or NPC position could not be resolved. |
| `CAMPAIGN_CAPACITY` | All private campaign session slots are occupied. |
| `CAMPAIGN_SCENE_SPAWN` / `CAMPAIGN_SCENE_CONTENT` | This client could not create/render its private scene. |
| `SCENE_CONTEXT` / `SCENE_PLAYER_STATE` | Required local scene or player state is unavailable. |
| `SCENE_GROUND_SPAWN` / `SCENE_GROUND_CONTENT` | The client's ground renderer or named ground sprite failed. |
| `SCENE_TAMER_STYLE` / `SCENE_TAMER_ASSET` / `SCENE_TAMER_POSE` | A named contact has an unknown style or missing animation/Down pose. The message includes the asset path when available. |
| `SCENE_GUARDIAN_TEAM` / `SCENE_GUARDIAN_ASSET` / `SCENE_GUARDIAN_POSE` | A guardian encounter lacks its team, named animation asset or Idle pose. |
| `SCENE_GUARDIAN_ANCHOR` | The named guardian/frame lacks usable ground registration or cooked sprite coordinates. |

The previous map-repair warning also covered missing tamer and guardian animations. Those now report their own asset paths; repeating the map repair would not repair that separate artwork.

Collision checks remain active. The update does not erase campaign progress, change quests/rewards, or regenerate masks. It retains the earlier CommonUI staging and Shipping C++ corrections.

Portable readiness tests passed for all 24 arrival orders, automatic recovery, a ready host, stale/duplicate session updates and separation of genuine content failures. Offline route checks passed across all 67 campaign maps. These tests do not exercise your actual cooked assets or Windows multiplayer runtime. See `VALIDATION_1.13.7.txt` for the verification limits.
