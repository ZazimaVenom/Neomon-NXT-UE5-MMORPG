# NEOHUB / NeoKeeper validation — 2.1.0

Validated on 2026-10-12 against the supplied 2.0.4 source baseline. **All executed
checks passed.** UE 5.8 is not installed in this environment: this record does not
claim an Unreal Editor/Shipping build, successful cook, rendered PIE session or
live multiplayer test. Those acceptance steps are listed in `UPGRADE_2.1.0.md`.

## Executed checks

| Area | Result |
|---|---|
| Portable production cores | All **39 suites** passed with strict C++17 compilation, including **8,594 Keeper** and **59,737 Frontline** checks. |
| Keeper roster / settlement adapter | **70 checks**, compiling production roster construction, battle-result dispatch, settlement and disconnect methods with portable UE stand-ins. |
| Wild battle adapter | **182 checks** covering the existing group flow and new eligible scan adjustment / rollback. |
| Keeper authorization / NeoDex | **4 tests**, executing production methods for authorization, proximity, account readiness, distinct species and lifetime history; negative controls detect removed safeguards. |
| Hub travel / identity adapter | **2 tests / 19 scenarios**, including safe arrival, public identity, private return and saved-hub restoration while battle recovery is pending. |
| Hub assets / collision | **7 tests**, checking all five PNG identities, dimensions and alpha; all **2,073,600 native mask pixels**; **101 full-footprint route samples**; obstacle sweeps, exact pivot/cook paths, fixed runtime mask hash and corrupt-data controls. |
| Dialogue content | **7 tests**: exactly **1,000 ordered unique conversations**, exactly **2,000 normalized-unique pages**, readable lengths, valid escaping and exact JSON/compiled-bank parity. |
| Embedded dialogue C++ | Entire 1,000-entry bank compiled and executed with `g++ -std=c++17 -Wall -Wextra -Werror -pedantic`. |
| Profile synchronization | Existing **10 tests** passed, including bounded owner snapshots and account-isolation checks. |
| Manual saving | Existing **9 tests / 711 production-method checks** passed. |
| Private campaign geometry | **2 tests / 12 pivot and scale cases** passed after the shared public-world integration. |
| Frontline regression | Grounding, runtime adapter, manual matchmaking UI and previous compile-regression suites passed. |
| Compile surface | **16 source checks**, the validator's **34 regression tests**, sprite initialization tests and historical unity-scope tests passed. One existing unity test intentionally skips unless an old baseline is supplied. |

The portable adapters execute selected real C++ method bodies using minimal UE
stand-ins. They verify the covered decisions and accounting; they cannot prove
Unreal ABI, reflection generation, rendering or network transport behaviour.

Logs are included under `Docs/Validation_2.1.0`. The latest rerun log for each
named test is authoritative. Tests changed during review were rerun after their
final change; unrelated passing suites were not repeatedly rerun.

## Review findings resolved

- Kept the world NPC class (`ANeomonNXTNeoKeeperActor`) distinct from the
  `NeomonNXTNeoKeeper` reward helper namespace to avoid C++ name collisions.
- Allowed the world placement primitive to restore a saved hub destination before
  recovering pending Frontline/campaign activity. Player-requested travel retains
  its normal activity restrictions, preventing a blank or incorrect terrain view.
- Validated fixed spawn coordinates, native collision identity and a walkable
  full-footprint arrival-to-Keeper route before editor import mutates assets.
- Stopped final-hit presentation events from replaying during reward-save retries.
- Initialized the persistence automation fixture as a real existing account before
  testing revision-checked grouped settlement.

## Native automation supplied

`NeomonNXT.NeoHub.NeoKeeper.OneTimeMasteryAndFractionalScanPersistence` exercises
grouped first-win commit, reload into a fresh profile service, per-species scan
carry, owner snapshot round-trip, wrong-account rejection and profile validation.
It is included in source but **has not been executed in Unreal** here.

## Preservation and packaging

No baseline files were removed. Existing PNG assets are byte-identical. The hub
background, mask and Keeper body are byte-identical to the supplied RAR originals.
The generated aura and nameplate are copied without pixel edits. The package adds
only the source, small new asset set, registration data, documentation and tests;
it does not contain the original multi-gigabyte asset collection or generated UE
binaries. See `CHANGE_MANIFEST_2.1.0.json` for per-file changes against 2.0.4.
