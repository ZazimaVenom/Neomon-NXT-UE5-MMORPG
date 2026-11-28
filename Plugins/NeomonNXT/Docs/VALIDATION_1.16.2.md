# Validation — Neomon NXT 1.16.2

Validated against the supplied 1.16.1 source archive. No original file was removed.
The change manifest records modified and added files with SHA-256 hashes.

## Executed successfully

| Check | Result |
| --- | --- |
| Existing portable C++ core suites | All 37 suites passed, compiled with C++17 and warnings as errors |
| New `test_wild_group_adapter.py` | 170 behavioral checks passed against extracted production functions and production combat/progression/scan code |
| Existing `test_battle_damage_adapter.py` | Passed: runtime damage, Guard, affinities, CAM, wild/trainer/ranked/friendly policy |
| `validate_compile_surface.py` | All 15 source checks passed |
| `test_unity_compile.py` | 2 checks passed; 1 optional baseline-constant comparison skipped (no `--baseline-root` supplied) |
| Independent source review | Group generation, initializer, campaign restore/settlement, UI compatibility and reflection declarations reviewed |

The focused adapter test checks all group sizes, independent species/level/variant
rolls, duplicate species with unique IDs, rejection of invalid groups, artwork
fallback, per-enemy HP scaling, aggregate XP/credits/scans, scan caps, rewards only
after every enemy is defeated, loss/flee behavior, repeat-settlement protection,
failed-save rollback, old single-enemy saves and multi-enemy checkpoint validation.
Restoration checks cover partial HP/SP, defeated members, identity, variant,
timeline and rejection of malformed final members.

## Reproduce portable checks

From the plugin folder on a system with Python 3 and g++:

```bash
CPLUS_INCLUDE_PATH="$PWD/Source/NeomonNXTRuntime/Public" bash Tools/run_core_tests.sh
python3 Tools/test_wild_group_adapter.py
python3 Tools/test_battle_damage_adapter.py
python3 Tools/validate_compile_surface.py
python3 Tools/test_unity_compile.py
```

The include path is needed by the existing profile-sync core test. The original
runner, invoked without that include path, stopped at that test; the complete
37-suite rerun with the include path passed. The runner was left unchanged.

## Checks not executed or blocked

- Unreal Engine/UHT compilation, cooking, rendering and live networking were not
  run because Unreal Engine is unavailable in this environment.
- The existing full-roster `test_combat_adapter.py` could not run because the
  uploaded source omits `Resources/NeomonSpecies.json`. The new group regression
  test uses two small explicit species fixtures and actual production adapter
  code, with portable stand-ins for Unreal and session services.
- Native `NeomonNXT.Combat.RuntimeAdapter.DamageTimelineGuardAndWildEscape`
  automation coverage was extended for 1/2/3 opponents, target slots, distinct
  AI turns, continued battle after the first knockout and reflected checkpoint
  JSON roundtrips. These tests are included but have not been executed in UE.

Portable tests and source review do not certify a UE build or multiplayer session.
Use the full-project verification steps in `UPGRADE_1.16.2.md` for those checks.
