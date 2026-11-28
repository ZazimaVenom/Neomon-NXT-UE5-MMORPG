# 1.14.1 — WORLD chat compile correction

The supplied `Log(20261009-061115).txt` reports one C++ compiler error:

`NeomonNXTWorldChatWidget.cpp(106,20): C2039 — SetScrollBarThickness is not a member of UScrollBox`.

The native widget used the Slate spelling on a UMG object. The correct UE5.8 UMG call is:

```cpp
HistoryScroll->SetScrollbarThickness(FVector2D(4, 4));
```

Epic API reference: [UScrollBox](https://dev.epicgames.com/documentation/en-us/unreal-engine/API/Runtime/UMG/UScrollBox). Capitalization is significant. Existing `SetScrollBarVisibility` calls are correctly named and are retained.

This is the only native C++ change from 1.14.0. All WORLD chat, join/leave notices, nameplates, AI training parties and population balancing from that update remain included. The ZIP is cumulative over the complete 1.13.9 baseline and can also be merged over the attempted 1.14.0 installation.

## Install

1. Close Unreal Editor and the running host.
2. Merge the ZIP's `NeomonNXT` folder into your existing project's `Plugins` folder, overwriting matching files. Retain the existing Resources, generated Content and Saved folders.
3. Rerun `Plugins/NeomonNXT/Tools/Build_Windows.cmd`.
4. Use the newly rebuilt package for the host and joining clients.

No map regeneration, artwork import, configuration reset or save reset is required for this correction. Existing migration/backup guidance in `UPGRADE_1.14.0.md` still applies when upgrading from 1.13.9.

## Verification

The uploaded engine log confirms UE5.8.3 header generation completed (104 generated files). It reports one compiler diagnostic and stops before a complete build/link. It does not establish that the patched build succeeds.

The corrected source call passes a focused C++ API-surface regression test; the original misspelling fails its negative control. This test uses a minimal documented API declaration, not Unreal headers. The source checker also detects this exact regression. Only the reported native call changed; the fix keeps the intended 4×4 scrollbar thickness.

See `VALIDATION_1.14.1.txt`. Actual corrected UE5.8 compilation, linking and multiplayer execution must run in your engine installation.
