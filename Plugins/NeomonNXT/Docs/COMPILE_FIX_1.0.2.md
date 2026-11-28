# Neomon NXT UE5.8.3 Compile Fix 1.0.2

This patch is based on the second real Unreal Engine 5.8.3 `UnrealBuildTool`/MSVC compile log.

## What the log proved

- UnrealHeaderTool completed successfully and generated plugin reflection code.
- The 1.0.1 replicated `TMap` inventory error is resolved.
- Compilation then progressed into the C++ translation units and exposed UE5.8.3 API/typing issues.

## Fixes in 1.0.2

1. **HTTPServer handler include**
   - Removed obsolete/nonexistent `HttpServerRequestHandler.h`.
   - Uses UE5.8 `HttpRequestHandler.h` and `HttpResultCallback.h`.

2. **AI rival map bounds**
   - Added `Components/BoxComponent.h` before dereferencing `UBoxComponent`.
   - Fixes incomplete-type access to `PlayBounds->Bounds`.

3. **Native battle UI**
   - Renamed local `Slot` variables/indices that hid `UWidget::Slot` under MSVC/UE warning policy.
   - Command indices are now named `ActiveSlotIndex`.

4. **Native HUD page construction**
   - Reworked the page-builder lambda to return `UVerticalBox*` and assign it into `TObjectPtr<UVerticalBox>` members.
   - Avoids binding `TObjectPtr<T>` to a raw `T*&` reference.

5. **Editable text boxes**
   - Removed invalid `UEditableTextBox::SetBackgroundColor`.
   - Main-menu text boxes use `FEditableTextBoxStyle::SetBackgroundColor` + `SetWidgetStyle`.
   - HUD chat input no longer calls the removed setter.

6. **Blueprint subclass spawn classes**
   - Normalized `TSubclassOf<T>` to `UClass*` using `.Get()` before `SpawnActor`.
   - Applied to tamer follower spawning and every GameMode battle spawn.

7. **ToolMenus**
   - Replaced removed `UToolMenus::IsAvailable()` with `IToolMenusModule::IsAvailable()`.

8. **FString API**
   - Updated `TrimCharInline(TEXT('_'))` to the UE5.8 signature `TrimCharInline(TEXT('_'), nullptr)`.

9. **Networking deprecations**
   - Replaced direct access to `NetUpdateFrequency`, `MinNetUpdateFrequency`, and `NetCullDistanceSquared` with UE5.8 setter APIs.

## Install over 1.0.1

Close Unreal Editor, overlay the 1.0.2 patch onto `Plugins/NeomonNXT`, then delete:

- `<Project>/Intermediate`
- `<Project>/Plugins/NeomonNXT/Intermediate`
- `<Project>/Plugins/NeomonNXT/Binaries`

Regenerate/rebuild the project.

The large raw asset packs do not need to be re-extracted.
