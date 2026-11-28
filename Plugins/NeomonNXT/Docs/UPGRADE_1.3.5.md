# 1.3.5 — UE5.8 compile fixes

This cumulative update fixes all 12 compiler diagnostics and both deprecation warnings in the supplied `Log(5).txt` from the 1.3.4 build. The 12 diagnostics have four root causes; several errors are cascading parser failures. The update contains the complete Season, evolution, follower, ranked and battle source from 1.3.4.

## Install

1. Close Unreal Editor and stop the running host.
2. Merge the supplied `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing the supplied files.
3. Keep the existing `Content`, original `Resources/RawAssets`, and complete project `Saved` folders. This cumulative update reuses the original large asset installation.
4. Build the project's **Development Editor / Win64** target with Unreal Engine 5.8. Update both the host and clients from the same version.
5. If the Season artwork from 1.3.4 has not yet been imported, run **Tools → Neomon NXT: Import Season Career Artwork** once, then save/repackage. Existing imports need no new artwork pass for these code fixes.

The descriptor reports `1.3.5-ue58-compile-fix` (numeric version 21). No profile migration or save reset is required.

## Corrections

| Reported diagnostic | Correction |
| --- | --- |
| `C2248` at five BattleActor call sites | Moved the existing read-only `HasActiveBattle() const` query into PlayerState's public API. The live-battle and saved-Season decision guards remain active. |
| `C2838` / `C2065`, `ApplicationContextMask` | Registered the archive automation test with `EditorContext \| EngineFilter`, the supported flags for this editor test. |
| `C4458`, local `Slot` | Renamed the Season party grid's local variable to `PartnerGridSlot`, avoiding the inherited `UWidget::Slot` member. |
| `C2001`, `C2816`, `C1903` | Repaired the career-stat string using an escaped newline and separated the two formatted labels into readable statements. |
| Two `C4996` warnings | Replaced both deprecated battle impact-image `SetBrushSize` calls with `SetDesiredSizeOverride`, retaining the 180 × 180 size. |

The UE5.8 API references used to confirm the replacements are Epic's [automation flags](https://dev.epicgames.com/documentation/unreal-engine/API/Runtime/Core/EAutomationTestFlags) and [UImage](https://dev.epicgames.com/documentation/unreal-engine/API/Runtime/UMG/UImage).

## Validation

`Tools/validate_compile_surface.py` checks source lexical validity and the access, automation, image API and widget-shadow patterns behind this build failure. It is also included in `Tools/validate_plugin.py`. These checks are deliberately limited source checks, not an Unreal compiler substitute.

The supplied log completed UnrealHeaderTool successfully before the C++ failures. For the corrected version, the native rule suites, evolution graph and full-baseline/source-update validators are recorded in `Docs/VALIDATION_1.3.5.txt`. The regression validator must reject the original 1.3.4 source and accept the corrected source.

Unreal Engine is unavailable in the editing environment, so a corrected UBT/UHT build and the Unreal automation test have not been executed here. After rebuilding, run **NeomonNXT.Season.Archive.AtomicProfileFence** in the editor Automation window, then open Season and check its career labels and party grid. Enter a battle to confirm the impact image size, and test continuation of an unfinished saved Season battle. Further gameplay acceptance checks remain in `Docs/UPGRADE_1.3.4.md`.
