# Neomon NXT 1.9.1 — editor link correction

`Log(10).txt` reports one unresolved external: `Z_Construct_UClass_UWidgetComponent` from `NeomonNXTCustomDepthTests.cpp`, followed by `LNK1120: 1 unresolved externals`. The test instantiates `UWidgetComponent`, so the editor module must directly link its owning **UMG** module. The editor build rules now add `UMG` to `PrivateDependencyModuleNames`.

The same log shows UHT completed and the new C++ files compiled. No C++ source replacement or removal of the Custom Depth tests is needed. GhostLine, all three masteries, saved progress, party rules and rendering enforcement remain as in 1.9.0.

## Install

1. Close Unreal and the host.
2. Merge this update's `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files and preserving installed `Content`, original `RawAssets`, project configuration and `Saved`.
3. Rebuild **Development Editor / Win64** in UE5.8. UnrealBuildTool reads the changed module dependency and includes UMG in the editor link.
4. If not already performed, complete the two GhostLine setup actions from [1.9.0](UPGRADE_1.9.0.md): **Import GhostLine Artwork** and **Enable Custom Depth for Level Assets**. Already imported assets need no reimport just for this link fix.
5. Use matching plugin versions for host and clients.

Do not delete saved accounts or rebuild maps for this correction. `Tools/validate_plugin.py` now checks the editor's direct UMG dependency so the same omission fails package validation in future updates.

See [validation](VALIDATION_1.9.1.txt) for the evidence and limitations. The corrected full Unreal build remains to be run in your installed UE5.8 toolchain.
