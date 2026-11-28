# Neomon NXT 1.2.5 — Playable Map / Collision / Rendering Fix

This release corrects the field-content contract using the actual uploaded `NeomonLevelMaps` source rather than treating every PNG as a playable habitat.

## Uploaded map audit

The source pack contains exactly:

- **145 full-color playable habitat images**
- **145 grayscale collision-mask images**
- **290 PNGs total**

The previous registry incorrectly mixed both categories into the Atlas. Version 1.2.5 never exposes a collision mask as a level. The requested atlas capacity remains 146, but the 146th real full-color habitat is marked missing until real level artwork is supplied; a mask is never substituted for it.

One supplied playable image has no matching mask. For that habitat only, the plugin derives conservative walkability from the full-color ground art. One surplus mask is recorded in `Resources/UnusedCollisionMasks.json` and is not used as a playable level.

## Clean playable-map assets

The old `T_Map_###` / `SP_Map_###` imports are no longer trusted because those slots may contain collision-mask images from earlier builds.

The editor now exposes:

**Tools -> Neomon NXT: Repair Playable Maps + Collision**

Run this once after installing 1.2.5. It imports only `groundSource` rows from the corrected registry and creates:

- `/NeomonNXT/Generated/Maps/T_PlayMap_###`
- `/NeomonNXT/Generated/Maps/SP_PlayMap_###`

Collision masks stay hidden runtime data and are never imported into Atlas as habitats.

## Collision

Every map row contains a compact packed walkability grid generated from its hidden collision mask (or the derived fallback for the one unmatched map). The grids are generated at 256 pixels wide with aspect-preserving height for substantially finer collision edges than the earlier prototype.

Movement checks the intended destination against this grid using a nine-point tamer-footprint sample (center, cardinal and diagonal points). The authoritative server performs the same mask query and returns the player to the last valid walkable location if an invalid position is reached. Visible AI-rival avatars also reject blocked mask positions.

This prevents walking into black/void regions and mask-defined blocked regions while preserving sliding along valid edges.

## Orientation and facing

Character and map sprites keep the Paper2D front face toward the overhead camera with `FRotator(0, 0, 90)`. To correct Paper2D's in-plane handedness without looking through the back face, field sprites/maps use a negative local-X scale while the true top-down camera uses +90 yaw. Those two transforms cancel visually: source up remains screen-up, source right remains screen-right, and the authored `left` / `right` tamer frames are used directly with no runtime frame swap.

## Movement

The old prototype 450/320 defaults are migrated to a tighter **240 uu/s** field pace. Releasing movement or opening the field menu calls `StopMovementImmediately()`, zeroes velocity and clears pending movement input. The planar CharacterMovement implementation uses extremely high acceleration/braking so keyboard movement starts/stops immediately instead of coasting across the field.

## Custom Depth / cel-shader support

Custom Depth is **enabled by default** for Neomon NXT world-rendered components:

- active map renderer
- map-zone sprite components
- player tamer sprite
- partner follower sprite
- AI rival sprite

The runtime ensures `r.CustomDepth=3` (Custom Depth + stencil) and the default stencil value is `1`. Both are configurable under **Project Settings -> Game -> Neomon NXT -> World -> Rendering**.

Screen-space UMG widgets are not world primitives and therefore do not participate in the level Custom Depth buffer; the above setting applies to the world sprites/maps that a level Post Process Material can sample.

## Existing projects

Do not rebuild the complete game content and do not rebuild PublicWorld.

After compiling the 1.2.5 source patch, run **Repair Playable Maps + Collision** once. The current PublicWorld zone actors remain usable for authoritative map positions/travel; runtime presentation uses the clean `PlayMap` assets and the corrected registry.
