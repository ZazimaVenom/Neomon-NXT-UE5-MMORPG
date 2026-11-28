# NEOHUB compile correction — 2.1.1

This cumulative package corrects both diagnostics in `Log(20261012-214548).txt`
and preserves the complete 2.1.0 NEOHUB / NeoKeeper implementation.

## Corrections

| Diagnostic | Cause and correction |
|---|---|
| C2248, `NeomonNXTGameMode.cpp` | The Keeper launcher called the controller's private `HasPendingStoryBattle()` method. It now calls `NeomonNXTCampaign::HasPendingBattle(PS->Profile)`, the same shared predicate used by that method, after validating `PS`. No visibility changes or weakened battle checks. |
| C4701, `NeomonNXTNeoKeeperActor.cpp` | A failed screen projection could leave `Position` uninitialized before coordinate adjustment. Position and corner outputs now start at zero, and position adjustment runs only after all projections and viewport checks succeed. Failed projections still hide the plate and close its dropdown. |

Only those two runtime C++ files change gameplay implementation. Hub artwork,
collision, dialogues, battle rules, first-win rewards, saves, replication and the
existing Frontline implementation are unchanged.

## Installation

1. Close Unreal and merge this archive's `NeomonNXT` folder over the installed
   `Plugins/NeomonNXT` folder. Preserve existing Content, Resources/RawAssets and
   Saved data; do not remove the installed asset folders.
2. Rebuild **Development Editor / Win64**.
3. These corrections do not require reimporting assets. If the previous failed
   build prevented the first NEOHUB import, run **Tools → Neomon NXT: Import NEOHUB
   + NeoKeeper** after rebuilding, then save and package matching host/client builds.

## Verification

The supplied log identifies one compiler error and one warning. It confirms that
UnrealHeaderTool completed on UE **5.8.3** and that compilation progressed through
the new hub UI, Keeper persistence tests and editor importer. The build failed on
the private-method access; this package corrects that source call directly.

Focused compile regressions exercise the actual Keeper launcher with the helper
kept private, and cover successful/failed nameplate projections. The old private
call is tested as a negative control. Source checks and affected hub/Keeper
adapters are rerun, with output under `Docs/Validation_2.1.1`.

All four focused regression tests passed: 13 challenge-launch scenarios, seven
projection scenarios and negative controls that reproduce both original problems.
The 16 source checks, 19 hub travel/identity scenarios, 70 Keeper adapter checks
and four interaction/evaluation tests also passed.

The corrected complete Unreal build has **not** been executed here because the
engine is unavailable in this environment. The portable checks do not substitute
for the Editor rebuild and in-engine verification.
