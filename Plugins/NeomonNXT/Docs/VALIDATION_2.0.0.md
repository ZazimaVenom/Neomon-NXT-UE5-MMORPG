# Neomon NXT 2.0.0 — validation record

Implementation checked on 2026-10-12 against the cumulative 1.16.2 source baseline.
These results distinguish portable C++ execution and source checks from native Unreal tests.

## Executed checks

| Check | Result |
| --- | --- |
| All portable core suites, strict C++17 (-Wall -Wextra -Werror -pedantic) | 38 suites passed |
| Frontline simulation core | 59,737 checks passed |
| Frontline core with AddressSanitizer + UndefinedBehaviorSanitizer | Passed; leak detection disabled for container compatibility |
| Actual Frontline runtime-method adapter | 5 Python suites; 102 C++ checks passed, including three fault-detection negative controls |
| Wild-group runtime adapter | 172 checks passed; includes rejection during Frontline |
| Existing battle damage adapter | Physical/INT, affinities, Guard, CAM, PvE and mode parity passed |
| Owner profile synchronization | 10 tests passed, including chunk framing, corruption/replay, readiness barriers and synthetic large-account reconnects |
| Manual-save retention | 9 tests passed; 711 production-method checks and negative controls |
| Community invitations | 7 tests; 74 actual-method checks passed, including Frontline active/result exclusion |
| Unranked rival and settlement adapters | 23 and 28 checks passed |
| Campaign client readiness | 3 tests passed, including 24 arrival orders and independent Frontline input blocking |
| Campaign placement cache | 2 tests passed |
| WORLD chat integration | 3 tests; 81 actual-method checks passed |
| Compile-surface regression checker | 15 checks across 238 C++ files passed |
| Compile-surface checker self-tests | 30 tests passed |
| Historical unity declaration tests | 2 passed; optional original-baseline case skipped |
| Host-console integration source checks | 48 passed |
| Supplied battlefield integrity | All six PNG SHA-1/SHA-256 hashes, sizes and 2172×724 dimensions match the asset manifest |

The simulation checks cover every party-size pairing from 1 through 12, complete rosters,
independent targets and attacks, both flag directions, breakthroughs with living opponents,
simultaneous damage and knockout/capture draws, a bounded timeout, no reinforcements,
SP/move selection, speed, finite-input handling and deterministic fixed-step batching.

The runtime adapter compiles extracted production methods with observable portable UE
stand-ins and the real combat/progression cores. It exercises closest-level matching over
1,000 rival records, canonical full-party materialization, invalid/busy rival exclusion,
reservation before deployment, stale IDs, exact capped XP totals, fresh-profile retries,
atomic counters/currency/XP, overflow limits, forfeits, repeat settlement, and completed
win/draw recovery after a failed transaction and component destruction. Its stand-ins do
not emulate Unreal's replication transport, reflection, file platform or widget rendering.

Profile persistence and sync were reviewed together. Pending outcomes are retained before
the fallible reward transaction. Final UI rewards/return require the settled battle ID
and accepted account revision. No new whole-profile replicated property or autosave
override was introduced. Existing large-account manual-save checks continue to pass.

## Native Unreal coverage included, not executed here

The new native automation suites are:

- NeomonNXT.Frontline.Accounts.ProfileCodecLegacyDefaultsAndReceiptValidation
- NeomonNXT.Frontline.Accounts.ManualRetentionAtomicReceiptsAndCheckpoint
- NeomonNXT.Frontline.Accounts.CompletedWinAndDrawSurviveFailedSettlementAndReconnect
- NeomonNXT.Editor.Frontline.ImportRecovery

They exercise real reflected profile JSON/snapshot round trips, legacy missing-field
defaults, 64-bit totals, receipt validation, memory retention, revision fences,
checkpoint/reopen, a concrete isolated transaction-journal failure, and real texture
import/repair with stable object identity and cook registration. The importer test writes
the designated Frontline texture assets and project cooking setting; use a development copy.

UE 5.8 compilation/UHT/linking, editor automation execution, cooking, packaged-client
asset loading, animation/rendering and multi-client network play have not been performed:
Unreal Engine and the original full game resources are absent from this environment.
The content-dependent complete-roster adapter also requires the omitted original
Resources/NeomonSpecies.json, so its full-roster run is not claimed here.

## Review and delivery

Separate reviews covered simulation, runtime/rewards, account synchronization, UI and
editor import. Review found and fixed a completed-result disconnect recovery error and
cross-mode entry/input gaps. The earlier 1–3 wild encounter implementation and Level
Select labels remain present. Original supplied PNG bytes were preserved.

CHANGE_MANIFEST_2.0.0.json records added/changed files and SHA-256 hashes relative to
the exact 1.16.2 archive. No baseline files were removed. Package integrity and all
manifest entries are checked during delivery. Follow UPGRADE_2.0.0.md for full-project
installation and the remaining engine acceptance work.

