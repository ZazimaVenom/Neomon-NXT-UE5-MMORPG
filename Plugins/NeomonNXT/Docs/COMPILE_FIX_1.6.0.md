# Chronicles UE5.8 compile corrections

## Latest correction — Log(8).txt

The new log confirms UnrealHeaderTool succeeded and the individually compiled Chronicles sources passed C++ compilation. It then reports exactly three **C4459** errors in the combined runtime unity translation unit: SeasonWidget's local `Names` and `Days`, and UIComponents' countdown `Days`, hid Season.cpp's anonymous namespace globals. Unreal's adaptive unity grouping exposed the shared names.

The correction renames the Season data globals and their references to `SeasonTamerNames`, `SeasonWeekdayNames`, `SeasonMonthNames` and `SeasonPlayerId`. It fixes the source of the collision, including other `Days` locals if unity groups change. The roster strings, calendar data, account ID value, gameplay rules and build settings are unchanged. Warnings remain enabled.

`Tools/test_unity_compile.py` builds a focused standalone C++ fixture from the actual Season data declarations and all three reported UI locals. With shadow diagnostics treated as errors, the original declarations reproduce all three conflicts and the corrected declarations compile. The portable fixture puts the wrapper functions in the same anonymous namespace so GCC checks the global/local shadowing that MSVC diagnoses through the implicit namespace lookup. This fixture is not an Unreal build; the final runtime DLL link still requires your UE5.8 rebuild.

## Earlier correction — Log(7).txt

The supplied `Log(7).txt` reports exactly two UnrealHeaderTool errors: **Maps are not supported for Replication or RPCs**. Both originate from the `QuestCounters` map in `FNeomonRelayProgress`, reached through the replicated player `Profile` and the dialogue RPC's `ConfirmedProgress` parameter. The build stopped during header processing, before C++ compilation.

### Quest-progress correction

Removed the redundant `TMap` from the networked progress structure. Every Chronicles assignment requires one specific tamer victory, which is already saved and replicated in `DefeatedTamers`. The shared `NeomonNXTChronicles::QuestObjectiveCount` function derives objective progress from that exact victory and the accepted quest. Quest turn-in, the journal and confirmed dialogue snapshots now use the same function.

Accepted assignments, completed turn-ins, tamer victories, guardian clears, crests, permanent rewards, saved positions and battle checkpoints keep their existing fields. Legacy chapter migration still populates the authoritative quest and victory records. Obsolete JSON counter fields can be ignored by the existing non-strict profile deserializer. No save reset is required.

The source regression validator now follows reflected structure fields from replicated properties and RPC parameters to catch nested unsupported `TMap` and `TSet` members. Disk-only maps remain valid. Fixtures reproduce both reported failure paths and check safe array-based network data. This is a focused source check, not an Unreal compiler.

## Apply

1. Close Unreal Editor and stop the host.
2. Merge the corrected archive's `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, overwriting supplied files. Keep existing Content, original assets and Saved.
3. Rebuild Development Editor / Win64 in UE5.8, then rebuild the host and clients together.

This correction changes source only; previously imported Chronicles artwork does not need another import. If this is your first successful Chronicles build, follow the artwork import step in `UPGRADE_1.6.0.md`.

## Validation scope

The network source gate and unity-name compiler fixture were tested against pre-fix and corrected source. The latest fix changes one production C++ file, Season.cpp. Its fixtures, the full plugin validator, Chronicles content validation and portable C++ rules were run after the correction. Existing collision and artwork checks remain applicable because those files did not change. See `VALIDATION_1.6.0.txt` for results.

Included Unreal progression tests now also cover derived progress in dialogue snapshots, legacy chapter migration, obsolete JSON counters, fabricated counts without victories and save/reload without the removed cache. Those engine automation tests are **not run here**. The corrected source has **not been rebuilt with UnrealBuildTool/UHT here**, because Unreal Engine is unavailable. Log(8) confirms the earlier UHT fix and Chronicles C++ compilation, but the completed engine build and runtime execution are still unverified.
