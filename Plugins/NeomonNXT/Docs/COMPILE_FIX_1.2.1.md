# Neomon NXT 1.2.1 — Field RPG Compile Fix

The real UE5.8.3 build of v1.2.0 passed UnrealHeaderTool and compiled the rest of the Field RPG overhaul, but failed in `NeomonNXTPartnerFollower.cpp` because UE5.8 `TArray::RemoveAt` takes `EAllowShrinking` as its third argument.

Fixed:

```cpp
TrailPoints.RemoveAt(0, TrailPoints.Num() - 96, EAllowShrinking::No);
```

The old `false` argument has been removed. A validator regression check now rejects `RemoveAt(..., bool)` calls anywhere in plugin C++ source.

No content re-import or PublicWorld rebuild is required.
