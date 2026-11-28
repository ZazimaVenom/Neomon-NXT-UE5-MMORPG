# Neomon NXT 1.15.1 — map registration test compile correction

The supplied `Log(20261009-121101).txt` contains one compiler diagnostic: **C4456**, a local declaration hides another local declaration. `NeomonNXTMapCollisionRegistrationTests.cpp` declared a `UTexture2D* Texture` and then a nested `FVector2D Texture`. The coordinate is now `TexturePixel`, and its round-trip expression uses that name.

The actual coordinate calculation is unchanged. The map validation test remains enabled and compiler warnings remain enforced. This is the only changed C++ source file relative to 1.15.0. All 145 map backgrounds, 145 collision masks, their registry and import fingerprint remain byte-identical to 1.15.0.

## Apply the small compile fix

1. Close Unreal Editor.
2. Extract `NeomonNXT-v1.15.1-UE5.8-Compile-Fix.zip` and merge its `NeomonNXT` folder into your existing project's `Plugins` folder, replacing matching files. Your installed 1.15.0 map update is required; keep the complete existing plugin.
3. Rebuild **Development Editor / Win64**, or reopen the `.uproject` and allow the changed modules to rebuild.
4. Once the editor opens, finish the map upgrade: **Tools → Neomon NXT: Repair Playable Maps + Collision**, confirm **145 / 145**, save, and restart. If this import already succeeded, the compile correction itself does not invalidate it.
5. Close the editor and run `Plugins/NeomonNXT/Tools/Build_Windows.cmd` to package matching host/client builds.

Keep existing account and campaign saves. No new game or world regeneration is needed.

The corrected complete map-update ZIP is also available for installations still on 1.14.1; it includes the same fix and all map files. Use the small patch if you already merged 1.15.0.

## Verification

The new portable compiler regression extracts the actual texture declaration and coordinate statements from the production test. With C++17 and `-Wshadow -Werror`, the repaired statements compile and retain the expected coordinates; restoring the reported shadow causes compilation to fail. Both cases passed. All 12 existing source regression checks also passed.

Your supplied log successfully linked `UnrealEditor-NeomonNXTRuntime.dll`; editor linking was blocked by this test compilation error. The corrected full UE5.8 build has not been run here because the engine is unavailable.
