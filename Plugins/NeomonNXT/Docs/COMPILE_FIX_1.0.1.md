# Neomon NXT UE5.8.3 Compile Fix 1.0.1

This build repairs the first UnrealHeaderTool failure reported by UE 5.8.3.

## Fixed

- Replaced `FNeomonPlayerProfile::Inventory` from `TMap<FName,int32>` to `TArray<FNeomonInventoryEntry>`. UnrealHeaderTool does not permit `TMap` properties inside a struct that is replicated or sent through an RPC.
- Reworked inventory lookup, add, consume and quantity logic to use the replication-safe array representation.
- Converted AI-rival inventory to the same representation so the reflected rival record remains safe if it is later used in replicated/RPC data.
- Corrected the runtime dependency module spelling from `HttpServer` to the UE5.8 build-rule name `HTTPServer`.
- Added validator regression checks for the replicated-profile container restriction and HTTPServer casing.

## Important

The original log stopped in UnrealHeaderTool before C++ compilation began, so it could only reveal the first reflection error. This package fixes that reported blocker and proactively checks the same class of reflected-container error. If UnrealBuildTool reports a later compiler error after this build gets past UHT, use that new log against this version so the exact next compiler diagnostic can be repaired.
