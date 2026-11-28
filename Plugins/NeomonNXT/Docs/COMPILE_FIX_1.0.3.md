# Neomon NXT UE5.8 Compile Fix 1.0.3

## Fixed linker failure

UE5.8.3 successfully compiled all Neomon NXT runtime/editor C++ translation units and linked `UnrealEditor-NeomonNXTRuntime.dll`, but the final editor DLL link failed on `IPluginManager::Get()`.

`IPluginManager` is implemented by Unreal Engine's `Projects` module. `NeomonNXTEditorLibrary.cpp` includes `Interfaces/IPluginManager.h` and calls `IPluginManager::Get()`, so `NeomonNXTEditor.Build.cs` must link the `Projects` module.

### Change

Added `"Projects"` to `NeomonNXTEditor` private dependency modules.

This is a linker-only fix; no gameplay data, raw assets, or save schema changed.
