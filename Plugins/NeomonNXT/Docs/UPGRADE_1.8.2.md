# 1.8.2 — UE5.8 map-test compile correction

The supplied `Log(9).txt` reports two C2679 errors in `NeomonNXTMapCollisionRegistrationTests.cpp`. Paper2D's `FSpriteAssetInitParameters::Offset` and `Dimension` require `FIntPoint`, while the test supplied `FVector2D` values. The offset now uses `FIntPoint::ZeroValue`; the source dimensions are converted explicitly with integer rounding. The registration test remains enabled and retains its pivot/pixel-scale checks.

The log shows the runtime module linked and the production map importer compiled. This update addresses the editor test that prevented the remaining build from completing. No collision masks, runtime movement, gameplay, registry data or saved-game formats are changed from 1.8.1.

1. Close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Preserve existing Content, original RawAssets, custom project configuration and Saved.
3. Rebuild **Development Editor / Win64** with UE5.8 and reopen the project.
4. If the 1.8.1 map repair has not completed yet, run **Tools → Neomon NXT: Repair Playable Maps + Collision**, confirm **145 / 145**, then save and restart the editor and host. The compile correction itself requires no additional asset reimport.

This is a cumulative update containing the complete 1.8.1 collision repair. Its full installation and engine acceptance steps remain in `UPGRADE_1.8.1.md`. No account or campaign reset is required.

See `VALIDATION_1.8.2.txt` for executed checks. The narrow compiler regression models the integer-pixel assignment contract; it is not a full Unreal build. Unreal Engine is unavailable here, so the corrected editor build must still be run in the installed UE5.8 toolchain.
