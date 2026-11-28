# Neomon NXT 1.13.1 — console compile fix

Fixes every C++ compiler error reported in `Log(20261007-174935).txt`.

Seven local variables named `Player` inside `ANeomonNXTPlayerController` member functions hid Unreal's inherited `APlayerController::Player` member. UE5.8's MSVC build treats that as error C4458. The local controller variables and their references are now named `SessionController` in `ServerRequestLogout_Implementation` and `PrepareHostWorldRestart`.

This is a naming-only production code change. Logout saves, checkpoint checks, host restart, admin commands and UI behavior retain their 1.13.0 implementation. The namespace helper's valid `Player` variable remains untouched. The source scanner now checks inherited `Player` and `Pawn` hiding across controller definitions in all source files, including split implementation files.

## Install

1. Close Unreal Editor and the running game.
2. Merge the supplied `NeomonNXT` folder into `YourProject/Plugins/NeomonNXT`, replacing supplied files. Preserve installed Content, original RawAssets, project configuration and Saved.
3. Rebuild your project using Development Editor / Win64 with UE5.8. No artwork import, map rebuild or save reset is needed.
4. Package matching host/client builds as usual.

The archive is cumulative and retains the complete 1.13.0 host console update. See `SERVER_COMMAND_REFERENCE.md` and `UPGRADE_1.13.0.md` for its usage.

## Validation

The extended scanner reproduces the seven exact failing lines in the previously delivered 1.13.0 source and reports none in the repaired source. A byte comparison confirms that every other production source file is unchanged; reversing the local-variable rename reproduces the original file exactly. All 30 scanner regression fixtures, 10 source checks and 48 console integration checks pass.

Full UnrealBuildTool/UHT compilation and linking could not be rerun in this workspace; an Unreal toolchain is unavailable here. See `VALIDATION_1.13.1.txt` for the precise verification scope.
