# Neomon NXT 1.13.6 — packaged CommonUI dependency repair

The two supplied runtime logs end with this fatal plugin error:

```text
The missing dependency is CommonUI (ReferenceChain: NeomonNXT -> CommonUI).
Aborting.
```

Unreal mounts the game's assets, then rejects its plugin dependencies and exits before opening the game window. CommonUI is used by the native main menu, HUD and battle widgets. Removing its dependency or copying a loose descriptor into the output would not ensure that its native code is built and available.

The logs establish this startup blocker. They do not establish why the previous packaging run omitted CommonUI, nor whether that run compiled C++. The new helper makes the required project plugin set explicit and checks the resulting package.

## Install and rebuild

1. Save your work and close Unreal Editor.
2. Merge the ZIP's `NeomonNXT` folder into your existing project's `Plugins` folder, replacing matching files. Keep the existing Content, Source, Config and Saved folders. The focused patch is applied over the latest plugin; the cumulative update also includes the earlier Shipping sprite correction.
3. Double-click **`Plugins/NeomonNXT/Tools/Build_Windows.cmd`**. It finds the owning `.uproject` and associated engine installation. If needed, run it with explicit paths:

   ```bat
   Build_Windows.cmd -Project "D:\Game\NeomonNXT.uproject" -EngineRoot "C:\Program Files\Epic Games\UE_5.8"
   ```

4. Let the clean Editor build, clean Game build and cook/package stages finish. Any failed native build stops packaging. The final check requires the newly built executable and the packaged CommonUI dependency.
5. Launch from the **new archive folder printed at completion**, under your project's `Builds` folder. Replacing plugin source does not change an already packaged `C:\New\Windows` build.

Development is the default. For Shipping, add `-Configuration Shipping`. No project INI changes or artwork reimport are required by this update.

## What changes

- Native host setup explicitly enables **NeomonNXT, CommonUI, Paper2D and EnhancedInput** in the project descriptor. It preserves other plugin entries and custom fields, repairs only target/platform exclusions that conflict with Win64 Game/Editor and Development/Shipping, and retains descriptor backups. Repeating the setup is a no-op after repair.
- CommonInput is treated as a module belonging to CommonUI, not added as a separate plugin.
- Engine preflight requires the installed plugin descriptors and their expected module declarations before building.
- The build helper retains its direct clean/build calls, fresh receipt check and archive executable hash check. It now also inspects the actual packaged plugin manifest. For pak/IoStore output, the installed UnrealPak extracts only `.upluginmanifest` files into a temporary directory. Required dependency chains are checked from the embedded descriptors before success is reported.
- Extraction does not modify the archive. Ambiguous manifests and failed inspection stop validation. Existing cook encryption metadata is passed to UnrealPak if present; key contents are not printed or copied into the package.

If the engine's CommonUI installation itself is missing, the helper stops and identifies it before rebuilding. If a project rule or staging exclusion still removes CommonUI, the final manifest check rejects that package with the dependency chain instead of reporting it ready.

The repaired `.uproject` persists for normal Editor packaging too. This helper additionally verifies the package it creates; normal Editor packaging does not run the helper's final checks.

## Validation limits

The fatal error above is confirmed by the supplied logs. The changed helper scripts have been reviewed against Epic's documented descriptor schema and engine staging/extraction source. Windows PowerShell, UE5.8 and Windows launch are unavailable here, so successful compilation and launch are not claimed. See `VALIDATION_1.13.6.txt` for the checks actually performed.
