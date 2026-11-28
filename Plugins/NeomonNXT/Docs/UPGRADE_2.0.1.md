# Neomon NXT 2.0.1 — Frontline UHT compile correction

Plugin revision 58. Cumulative update from the delivered 2.0.0 Frontline package.

## Reported failure and correction

`Log(20261012-181138).txt` reports one Unreal Header Tool error in
`NeomonNXTFrontlineComponent.h`, line 35. The new Blueprint-pure `IsActive()`
query redeclared a reflected function already inherited from `UActorComponent`.
The build stopped while populating the reflection symbol table, before C++
compilation. The log identifies engine version 5.8.3.

The Frontline battle query is renamed to `IsBattleActive()`. The player-controller
query and both AI rival busy/training guards now call this distinct function.
Unreal's inherited `IsActive()` continues to mean component activation. Removing
the reflection annotation alone would leave those meanings ambiguous, so this
fix keeps the separate battle query exposed to Blueprint under its new name.

Only three production C++ files change: the Frontline component header,
PlayerController.cpp and AIRivalSubsystem.cpp. Battle phase conditions and all
gameplay rules are identical. Existing profiles, receipt fields, rewards,
account synchronization, wild encounters, Level Select and six arena PNGs are
unchanged. A focused source regression check now detects both the original
header collision and stale callers using the inherited query for battle state.

## Install

1. Close Unreal Editor and the host.
2. Merge this archive's `NeomonNXT` folder into the existing `Plugins/NeomonNXT`,
   overwriting supplied files. Keep the original Content, other Resources and
   project Saved folder. Do not delete the plugin directory before merging.
3. Rebuild the project's **Development Editor / Win64** target using UE5.8.
   Use the full build rather than Live Coding; UHT must regenerate the reflected
   function declaration.
4. If the first Frontline import has not yet completed, run **Tools → Neomon NXT:
   Import Frontline Battlefields** after the editor opens and require **6/6**.
   Previously imported textures do not need reimporting for this correction.
5. Package matching host/client builds with the existing build workflow.

## Validation performed

- All 16 compile-surface source checks pass across 238 C++ files.
- All 34 checker self-tests pass, including rejection of the original inherited
  reflected-function collision and stale battle call sites.
- Negative control against the exact delivered 2.0.0 source detects the original
  header error and all three old call sites.
- The production Frontline runtime adapter passes all 5 suites and 102 C++ checks.
- The Frontline simulation core passes all 59,737 checks with strict C++17 warnings.
- Independent source review found no additional concrete compile blocker in the
  new Frontline reflected headers and related UI/import code.
- The corrected ZIP preserves every 2.0.0 baseline file and all six original
  battlefield images. `CHANGE_MANIFEST_2.0.1.json` identifies exact file changes.

Unreal Engine is unavailable in the implementation environment. These checks
are not an executed UHT, native UE compile/link, cook or multiplayer playtest.
Because the supplied build stopped before C++ compilation, the next full engine
build is still required to validate the complete plugin.
