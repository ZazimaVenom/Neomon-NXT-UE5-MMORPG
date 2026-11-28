# Neomon NXT 1.11.1 — Header Tool correction

The supplied `Log(20261007-151347).txt` shows Unreal Header Tool stopping before C++ compilation in UE5.8.3. It reports one source error at `NeomonNXTSettings.h:24`: the `AllowedClasses` metadata for `SoundEffectOverrides` uses the short class name `SoundBase`.

The corrected metadata is:

```cpp
meta=(AllowedClasses="/Script/Engine.SoundBase")
```

This is the fully qualified class path requested by Header Tool. It preserves the intended sound asset filter and all audio override settings. The only change to runtime/editor C++ source is this metadata value; the field team, NeoLab, healing feedback, artwork and sound integration remain included.

## Install

1. Close Unreal Editor and the host.
2. Extract `NeomonNXT_1.11.1_UHT_Fix.zip` and merge its `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files. Preserve existing `Content`, original `Resources/RawAssets`, configuration and `Saved`.
3. Rebuild **Development Editor / Win64** in UE5.8. There is no need to delete saves or rebuild maps for this correction.
4. After the build succeeds, complete the two 1.11.0 asset steps if you have not already done so: **Tools → Neomon NXT: Import NeoLab + Shop Artwork**, then **Tools → Neomon NXT: Import + Repair Sound Effects**. Save and package matching host/clients. Already completed imports need no repeat solely for this metadata correction.

The cumulative ZIP contains all previous update files and the corrected header. See `UPGRADE_1.11.0.md` for the feature guide and `VALIDATION_1.11.1.txt` for the checks performed. The reported Header Tool issue is corrected in source; a complete UE5.8 build cannot be executed in this environment.
