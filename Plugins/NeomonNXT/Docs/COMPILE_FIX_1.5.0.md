# Relay UE5.8 compile correction — 7 October 2026

The supplied `Log(6).txt` contains one compiler error and no compiler-warning diagnostics:

`NeomonNXTRelayScene.cpp(96,23): error C4458: declaration of 'Role' hides class member`

The local display-label variable in `ANeomonNXTRelayScene::InitializeFor` conflicted with Unreal's inherited `AActor::Role`. It is now named `NPCRoleLabel`, including the `AddLabel` call that uses it. The NPC's `Role` data field and its behavior are unchanged. No warning suppression or engine-file changes are used.

## Install

Close Unreal Editor, merge this corrected `NeomonNXT` folder into your existing project's `Plugins/NeomonNXT`, replace the supplied files, and rebuild **Development Editor / Win64**. Keep your Content, original RawAssets and Saved folders. If you already imported the Relay artwork, it does not need importing again for this correction.

If applying the smallest possible repair manually, the only runtime source file changed since the initial Relay package is:

`Source/NeomonNXTRuntime/Private/NeomonNXTRelayScene.cpp`

## Verification

- Independently searched the complete supplied log: one compiler diagnostic, C4458; no second compiler error or warning found.
- Verified the corrected runtime source differs only in the two local-variable references.
- Added an actor-member `Role` shadow check to the source validator. It rejects the original shipped source and accepts the corrected source.
- Four validator regression fixtures passed, including valid namespace helpers and legitimate `NPC.Role` access.
- All eight focused source checks and all 125 full-install source/data/asset checks passed with zero failures.
- The supplied log shows UnrealHeaderTool completed successfully on UE5.8.3, but the overall build failed at the original C4458 error. **The corrected Unreal build and final link have not been executed here; Unreal Engine is unavailable in this environment.**

This correction keeps the plugin's `1.5.0-relay` version because it changes only a local variable name and the validation/documentation around it. The corrected archive has an updated payload manifest and hashes.
