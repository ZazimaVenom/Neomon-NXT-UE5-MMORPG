# Neomon NXT 2.0.2 — Frontline C++ compile corrections

Plugin revision 59. Cumulative update from the delivered 2.0.1 package.

## Diagnostics addressed

The supplied Log(20261012-182222).txt gets past Unreal Header Tool and reports
three C++ diagnostics in two files:

| File and original line | Diagnostic | Correction |
| --- | --- | --- |
| NeomonNXTFrontlineProfileTests.cpp:233 | C3535: cannot deduce the range's initializer-list type | Use an explicitly typed int32 array containing 0 and INDEX_NONE. Both completed-win and completed-draw recovery cases remain enabled. |
| NeomonNXTEditorFrontlineArtwork.cpp:136 | C2668: ObjectPathToPackageName overload is ambiguous | Construct a named FString from the arena's TCHAR path and pass it to the FString overload. |
| NeomonNXTEditorFrontlineArtwork.cpp:137 | C2668: ObjectPathToObjectName overload is ambiguous | Use the same explicit FString for the object-name call. |

The log shows the package-name APIs accept both const FString& and FWideStringView.
A raw TCHAR pointer can convert to either; the named FString resolves the ambiguity.
The typed outcome array avoids depending on initializer-list deduction or its
transitive header inclusion. No tests or compiler diagnostics were disabled.

Only the importer and the native profile-test source change. Arena paths, texture
identity, artwork, battle logic, matching, account synchronization, rewards,
existing saves and previous corrections are preserved.

## Install

1. Close Unreal Editor and the host.
2. Merge this archive's NeomonNXT folder into the existing Plugins/NeomonNXT,
   overwriting the included files. Preserve original Content, other Resources,
   project configuration and Saved data; do not delete the plugin folder first.
3. Rebuild the full **Development Editor / Win64** target in UE5.8.
4. If the initial Frontline artwork import has not completed, run **Tools →
   Neomon NXT: Import Frontline Battlefields** and confirm 6/6 after the editor
   opens. This correction does not require reimporting already-correct textures.
5. Package matching host and client builds using the existing workflow.

## Verification

- All 6 focused tests in Tools/test_frontline_compile_regressions.py pass. They compile extracted
  production-source fragments with strict C++17 warnings. It checks the outcome
  values and each canonical texture's package/object path using narrow type stubs.
  Its negative controls restore the original ambiguous calls and initializer-list
  form so those regressions cannot pass silently.
- All 16 existing compile-surface checks pass across 238 C++ files.
- All 34 compile-surface checker self-tests pass.
- Source scanning found no other package/object-name conversion calls or matching
  untyped INDEX_NONE test-case ranges requiring the same correction.
- Archive comparison confirms no baseline files were removed and all original
  battlefield PNG bytes are unchanged. CHANGE_MANIFEST_2.0.2.json identifies the
  exact additions and changes relative to 2.0.1.

The supplied log confirms header generation now passes and compilation reaches
the Frontline runtime/UI sources. It still ends in a failed build, so it is not
proof of a fully linked plugin. Unreal Engine is unavailable in the implementation
environment; the portable type stubs are not an Unreal build. A complete native
UE5.8 rebuild, editor test run and cook remain required on the full project.

