# Neomon NXT 1.13.9 — private campaign streaming correction

The supplied screenshots identify the failing check:

- Paradox Chronicles: habitat **113**, `MAP_ZONE_MISSING`.
- GhostLine: habitat **011**, `MAP_ZONE_MISSING`.

That code means the client could not find a public-world `ANeomonNXTMapZone` actor. The check ran before checking the saved sprite and collision record, so it did not establish that either asset was missing or damaged. The previous client-readiness correction did not remove this separate dependency.

## Why the host and joining clients differ

The level builder creates PublicWorld with `NewLevel(PublicWorldPath, true)`. In UE5.8 the second argument enables World Partition. Public source habitats occupy their normal world grid; private campaigns put each player at a separate origin beginning around `(1,000,000, 1,000,000)`.

World Partition can unload distant public actors on a joining client. Private campaign validation, collision and placement nevertheless required those public actors. The host can retain the source zones and pass the same check.

The screenshots confirm the missing-actor check on the client. The source and engine streaming behavior explain how that dependency fails; the running user's world-streaming configuration was not inspected directly.

## What changes

All private-map paths now use the canonical `SP_PlayMap` sprite, its cooked coordinates, the collision registry and map scale directly:

- Campaign content validation and safe spawn.
- NPC/portal placement and the connected walkable placement area.
- Footprint and continuous swept collision at the private session origin.

The geometry transform is shared with the local map renderer, including centering, mirroring, rotation, pivot and pixel scale. Full-texture checks, source-size matching, valid collision grids, valid radius and safe-spawn checks remain enforced. Public-world travel still uses its public zone actors. Campaign scenes and progression remain private to their owner.

## Apply the update

1. Close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into your existing project's `Plugins` folder, replacing matching files.
3. Run **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`** to build and package the updated code.
4. Launch the newly generated package under your project's `Builds` folder and distribute that same new build to joining players.

**Do not regenerate PublicWorld or rerun map imports for this correction.** It is designed to work with your existing saved/cooked World Partition maps. Keep Content, Config and Saved intact. Updating only the host leaves old client code in the joining players' builds.

The private-campaign `MAP_ZONE_MISSING` check is removed in this version. Seeing that same code from a campaign means the running executable still contains the earlier implementation; launch/distribute the newly packaged build.

If the earlier missing `NeomonNXTHost` project-module error still blocks your project, run the retained `Tools/Repair_Project.cmd` before reopening it. That is a separate build-source issue, not a campaign map repair.

UE5.8 compilation, actual cooked assets and live multiplayer cannot be exercised in this environment. The portable verification record is in `VALIDATION_1.13.9.txt`.

Engine references used to verify the mechanism:

- [UE5.8 NewLevel API](https://dev.epicgames.com/documentation/en-us/unreal-engine/API/Editor/LevelEditor/ULevelEditorSubsystem/NewLevel)
- [UE5.8 World Partition](https://dev.epicgames.com/documentation/en-us/unreal-engine/world-partition-in-unreal-engine)
