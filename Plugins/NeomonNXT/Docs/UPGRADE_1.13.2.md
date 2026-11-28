# Neomon NXT 1.13.2 — packaged startup repair

## Install over 1.13.1

1. Close Unreal Editor. Merge the archive's `NeomonNXT` folder into your project's `Plugins/NeomonNXT`, replacing matching files. This is a plugin source update; keep the existing Content, RawAssets and Saved folders.
2. Rebuild **Development Editor / Win64** with Unreal Engine 5.8, then reopen the project and save any open level changes.
3. Run **Tools → Neomon NXT: Repair Packaged Startup**. Proceed to packaging only if the tool reports success. It verifies the existing PublicWorld, repairs or creates the native MainMenu, and saves the startup/cook configuration. It does not rebuild the public atlas or reimport creature artwork.
4. Close the editor, then double-click **Plugins/NeomonNXT/Tools/Build_Windows.cmd**. It explicitly requests a clean game build, cooking and packaging, and uses a fresh output folder under your project's Builds folder. The command window stays open on failure instead of reporting an old executable as a new build. Launch the executable from the new output after the command reports success. Editing the plugin cannot change an executable that has already been packaged.

The repair also sets **Packaging → Build = Always** and **Full Rebuild = enabled** for normal editor packaging. The supplied command uses explicit build flags independently of the editor menu. Its default configuration is Development; the script supports Shipping as an explicit configuration option. An Editor target build and a packaged Game target build are separate operations.

## Changes

- Four native actor constructors no longer synchronously load material packages while Unreal constructs class defaults or serialized actor objects. They retain collision, shadow, decal and Custom Depth defaults. Registered live instances resolve their masked material during BeginPlay and normal visual refresh.
- The runtime material helper rejects template objects, unregistered components and calls outside the game thread. Both material slots and the Paper2D masked fallback remain supported.
- The editor repair checks the canonical startup worlds, menu game mode and project configuration, and explicitly includes MainMenu and PublicWorld in MapsToCook alongside the existing dynamic content directories. It saves Build=Always and FullRebuild=true.
- The Windows build command explicitly passes -build and -clean to Unreal Automation Tool, then cooks, stages and archives the game. It stops on an unsuccessful tool exit; it never deletes account saves or artwork.
- Starter-level generation reports failed menu/world creation or saving instead of silently treating a later world save as complete success.

## Verification limits

The uploaded crash archives contained CrashReportClient.ini settings only, and the screenshot supplied no Neomon failure details. These changes address source-level startup and setup weaknesses. They are not a reproduced diagnosis of the silent executable failure.

This environment has no installed UE5.8 or Windows runtime. Portable source tests and an independent code review can check the changed behavior, but they cannot establish that UnrealHeaderTool, UnrealBuildTool, cooking or this packaged Windows executable succeeds. See VALIDATION_1.13.2.txt for the exact checks run.
