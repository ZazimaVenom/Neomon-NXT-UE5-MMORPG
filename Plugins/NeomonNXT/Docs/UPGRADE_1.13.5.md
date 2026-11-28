# Neomon NXT 1.13.5 — Shipping sprite API correction

## Apply and package

1. Save your work and close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into the existing project's `Plugins` folder, replacing matching files.
3. Reopen the project, rebuild the plugin if prompted, and package again using the project configuration that now starts your C++ build.

Your project INI files are not part of this patch. There is no need to run the native-target build helper or repeat an artwork import for this correction. Preserve the working project Config, Saved, Source and existing Content.

## Failure corrected

`Pasted text(3).txt` confirms Unreal enters its build stage and then fails compiling the Neomon runtime for Win64 Shipping. All 37 reported C++ diagnostics originate from five Paper2D methods that are available to editor code but absent from packaged-game compilation:

- GetSourceSize
- GetSourceUV
- GetPivotPosition
- ConvertTextureSpaceToPivotSpace
- ConvertPivotSpaceToTextureSpace

The reported uninitialized-constant and argument-count errors follow from those missing methods. This patch removes every use of those five methods from the runtime module. Editor-only asset import and independent editor automation can continue using them inside the editor module.

## Runtime changes

The shared coordinate helper reconstructs a frame-relative pixel mapping using public cooked `BakedRenderData`, `GetSlateAtlasData` and pixel scale. Baked vertex positions retain the actual pivot; atlas UV coordinates retain the frame rectangle. The conversion uses an affine triangle mapping rather than render bounds, which can be smaller than the full image when transparent edges are removed from the rendering mesh.

Canvas dimensions are reconstructed from the mapped full rectangle and pixel scale, avoiding dependency on the current resident texture resolution. This preserves map collision-mask alignment, farm centering for the 1672-by-941 image, legacy custom pivots and the 400-by-400 guardian frame registrations.

Modified runtime files:

- Public/NeomonNXTSpriteCoordinates.h
- Private/NeomonNXTWorld.cpp
- Private/NeomonNXTFarmScene.cpp
- Private/NeomonNXTRelayScene.cpp

Invalid or degenerate sprite data is rejected. The existing collision size checks remain. No new reflected classes, asset fields or migration/reimport step is introduced. Existing generated sprites supply the baked data already used to render them.

## Verification

The production header was compiled using an API stub that deliberately lacks all five editor-only methods, with WITH_EDITOR=0, WITH_EDITORONLY_DATA=0 and UE_BUILD_SHIPPING=1. Thirty-six numerical fixtures verify custom pivots, atlas frame offsets, pixel scales 1/2/10, the odd-height farm, tight interior geometry, coordinate round trips and independence from resident texture size. Invalid data is rejected. Five negative compile checks confirm the unavailable APIs are not accidentally present in the test stub.

The source guard now rejects these five methods anywhere in the runtime module. Its negative control detects their original uses. Existing startup and compile-surface regression suites pass. Editor automation now compares the cooked conversion against Paper2D's independent editor conversion functions for maps and farm registration.

Unreal itself, editor automation, Windows packaging and game launch cannot be run in this environment. See VALIDATION_1.13.5.txt for the exact scope.

Epic UE5.8 API reference: https://dev.epicgames.com/documentation/en-us/unreal-engine/API/Plugins/Paper2D/UPaperSprite
