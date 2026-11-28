# Neomon NXT UE5.8.3 Compile Fix 1.1.1

## Error fixed

The v1.1.0 in-engine account release had one malformed `UPROPERTY` declaration in `NeomonNXTSettings.h`:

`ClampMin` and `ClampMax` were accidentally placed outside the `meta=(...)` block on `PasswordHashIterations`. UnrealHeaderTool therefore stopped with `Unknown specifier 'ClampMin'`.

## Repair

The property now uses the valid UE form:

`meta=(ToolTip="...", ClampMin="10000", ClampMax="500000")`

The complete source tree was also scanned for the same class of reflected-metadata mistake, and the plugin validator now contains a regression check for metadata keys appearing outside `meta=(...)`.

This patch is cumulative with v1.1.0 and does not require asset re-import.
