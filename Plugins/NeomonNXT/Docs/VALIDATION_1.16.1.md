# Validation record — Neomon NXT 1.16.1

Source revision 55, based on the supplied NeomonNXT.rar. This report records source and
portable execution only; it is not a native Unreal build certificate.

## Executed

**25 Python suites attempted: 23 PASS; 2 BLOCKED_MISSING_RESOURCES.** No runnable suite
reported a failing check in the final run. All individual outputs, including the
blocked suites' original errors, are retained in `Validation_1.16.1/`.

The profile transfer suite compiles the production C++17 framing core. It exercises
size boundaries through 32 MiB, bounded acknowledgements, invalid offsets/lengths,
duplicates, integrity checks and revision ordering. Synthetic six-member/Season/ranked
A and B profiles of 144,601 JSON bytes were compressed and reconstructed twice per
grade with byte-for-byte equality. These are synthetic fixtures, not recordings of
the user's live account. Their compressed sizes were 59,591 and 59,593 bytes.

The manual-retention suite compiles six actual persistence method bodies against
portable UE doubles. **711 assertions passed**, including 100 disconnected accounts,
rejoining retained progression and zero serialization/archive/file-write callbacks on
the tested ordinary-logout/manual-save paths. Negative controls detect an unconditional
autosave and a missing session-cache handoff. This is not 711 real Unreal sessions.
Other checks audit default configuration, admin authority gates, event-save gates,
all-participant checkpoints and deferred Season history.

The campaign readiness harness exercises arrival permutations with readiness-aware
stubs. Chat integration guards were updated to expect joining only after verified
profile readiness. Existing disk-persistence automation tests explicitly opt into
automatic writes so they continue to exercise their intended I/O semantics despite
the new production default.

## Full attempted suite ledger

| Suite | Result |
| --- | --- |
| `test_atomic_file_integration.py` | PASS |
| `test_battle_damage_adapter.py` | PASS |
| `test_campaign_client_readiness.py` | PASS |
| `test_campaign_placement_cache.py` | PASS |
| `test_combat_adapter.py` | BLOCKED_MISSING_RESOURCES |
| `test_community_compile.py` | PASS |
| `test_community_integration.py` | PASS |
| `test_compile_surface.py` | PASS |
| `test_ghostline_adapter.py` | PASS |
| `test_manual_saving.py` | PASS |
| `test_map_registration_shadow.py` | PASS |
| `test_neocare_healing_adapter.py` | PASS |
| `test_packaged_startup.py` | PASS |
| `test_private_campaign_geometry.py` | PASS |
| `test_profile_sync.py` | PASS |
| `test_rival_training_registry.py` | BLOCKED_MISSING_RESOURCES |
| `test_server_console_enum_extraction.py` | PASS |
| `test_sprite_coordinates.py` | PASS |
| `test_sprite_init_compile.py` | PASS |
| `test_unity_compile.py` | PASS |
| `test_unranked_rivals_integration.py` | PASS |
| `test_unranked_settlement_integration.py` | PASS |
| `test_world_chat_integration.py` | PASS |
| `test_world_chat_scrollbar_api.py` | PASS |
| `validate_compile_surface.py` | PASS |

## Blocked and unrun

`test_combat_adapter.py` is blocked by omitted `Resources/NeomonSpecies.json`.
`test_rival_training_registry.py` is blocked by omitted `Resources/NeomonMaps.json`.
No substitute datasets were generated and no tests were disabled to hide this.

UnrealEditor, UnrealBuildTool and the Unreal toolchain are not installed in this
environment. **UHT/UBT compilation, linking, cooking, packaged execution, UMG rendering,
real network delivery, end-to-end profile loading, the reported hour-long reproduction
and multi-day server performance have NOT been verified.** Portable compile-surface
and unity checks are not a substitute for those checks.

Five new native Unreal automation tests are supplied, not executed:

```text
NeomonNXT.Accounts.ProfileSync.LargeProfileCodecAndIntegrity
NeomonNXT.Accounts.ProfileSync.SixPartySeasonRankedRepeatedDiskReload
NeomonNXT.Accounts.ManualPersistence.NoPlayerLogoutWriteAndOfflineAdminFlush
NeomonNXT.Accounts.ManualPersistence.HistoryBeyondLiveWindow
NeomonNXT.Accounts.ManualPersistence.InterruptedAdminCheckpoint
```

They use test-isolated storage roots and the real profile/codec/persistence APIs.
They still do not launch real remote clients. Follow the deployment guide's two-process
acceptance scenario after compiling, using a copy of the saved account data.

## Interpretation

The implementation addresses the identified whole-profile transport and session
lifecycle failure paths and implements the requested manual save policy. Neither
source inspection nor these portable tests establish a 100% guarantee that every
cause of the reported issue is fixed. Preserve the original plugin and Saved backup
until native and live acceptance pass. No existing account files were edited here.
