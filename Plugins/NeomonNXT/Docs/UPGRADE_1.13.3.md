# Neomon NXT 1.13.3 — native project build repair

## Install and build

1. Save your project and close Unreal Editor.
2. Merge this update's `NeomonNXT` folder into your project's existing `Plugins` folder, replacing matching files. Retain the installed Content, RawAssets and Saved folders.
3. Double-click `Plugins/NeomonNXT/Tools/Build_Windows.cmd` **inside the project**, not the extracted download. No manual C++ class creation is required.
4. Let the five stages finish: clean Editor, compile Editor, clean Game, compile Game, then cook/package. The window stays open on errors. The default is Development, which retains normal runtime logging.
5. Launch the game from the **new** `Builds/Windows-Development-<timestamp>-<id>` output directory printed at completion.

For your reported project, the new project targets are `NeomonNXT` and `NeomonNXTEditor`. The helper locates `NeomonNXT.uproject` even when its parent folder contains spaces or ends in ` - Copy`.

If the engine is installed somewhere the registry cannot resolve:

```bat
Build_Windows.cmd -EngineRoot "C:\Program Files\Epic Games\UE_5.8"
```

Optional: `-Configuration Shipping`. Optional: `-DryRun` prints the intended changes and command sequence without modifying files or starting Unreal. Windows PowerShell 5.1, included with Windows, runs the helper. Unreal's C++ build requires the installed Visual Studio C++ toolchain and Windows SDK; the supplied output already recognizes these tools.

## What changed

The previous helper only requested `-build -clean` through AutomationTool. Your supplied output already includes those flags, but Unreal lists **no packaging targets**, then goes directly into cooking. The reported `BUILD SUCCESSFUL` precedes BuildCookRun and belongs to Turnkey's SDK check. The excerpt does not contain completed packaging or a packaged-game launch.

This update provides the missing explicit native project build path:

- For a content-only project, generates two `.Target.cs` files under the project's `Source` folder and a minimal `NeomonNXTHost` primary game module. That module directly depends on `NeomonNXTRuntime`.
- Adds that runtime module and an enabled NeomonNXT plugin entry to the `.uproject`, keeping other descriptor settings. Saves a uniquely named `.bak` beside the original descriptor before changing it. Repeating setup is idempotent; exact partial setup can resume.
- Existing native projects keep their own modules and targets. Unrecognized or ambiguous custom source fails visibly without being overwritten.
- Calls Unreal `Clean.bat` and `Build.bat` for the explicit Editor and Game targets. Every nonzero tool exit stops the process before later stages.
- Requires a fresh matching Win64 game build receipt, a fresh project executable and the three Neomon runtime registry dependencies. An SDK check, editor DLL or old game binary cannot satisfy this check.
- Passes the named Game target to cooking/packaging, uses a unique output directory, then compares the archived game executable's SHA-256 with the verified native build.

After native setup, reopening the project also gives Unreal's normal packaging interface actual project targets to discover. Use this helper for the first repaired build so the receipt checks run.

The earlier 1.13.2 startup hardening is included: asset-free sprite constructors and the editor's Repair Packaged Startup action. If you already ran that action successfully, it does not need repeating for this target repair. No new artwork import or campaign rebuild is required.

## Validation boundary

This environment cannot run Windows PowerShell, UE5.8, the cooker or the packaged executable. The scripts received source review, and the supplied PowerShell fixture suite can be run on Windows with:

```powershell
powershell.exe -NoProfile -ExecutionPolicy Bypass -File .\Plugins\NeomonNXT\Tools\Test_NativeBuild.ps1
```

That optional suite uses temporary dummy project/receipt fixtures; it does not build Unreal. Its presence is not a claim that it passed here. The existing portable C++ startup regression and compile-surface checks are recorded in `VALIDATION_1.13.3.txt`. Archive integrity is checked before delivery. The silent runtime failure remains unconfirmed until the new build is launched on Windows.
