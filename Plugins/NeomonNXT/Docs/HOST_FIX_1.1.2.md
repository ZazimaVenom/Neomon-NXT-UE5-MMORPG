# Neomon NXT 1.1.2 — Host Public World Fix

This release fixes the runtime failure where the native MainMenu could display only:

`Could not host the public world.`

even when the Neomon NXT project settings were correct.

## Root cause

The MainMenu's Host/Join buttons hard-cast the active Unreal `UGameInstance` to `UNeomonNXTGameInstance`. If the generated project GameInstance setting had not taken effect in the current editor/project session (or the project used its own custom GameInstance), that cast returned null and the UI aborted before the real hosting code executed. Because the cast failed outside `HostPublicWorld`, no detailed error string was produced, which is why the UI showed only the generic message.

## Fix

- Host and Join now operate on **any valid `UGameInstance`**.
- `UNeomonNXTGameInstance` remains available as an optional Blueprint/C++ wrapper, but it is no longer mandatory for the native Neomon NXT flow.
- PlayerController return-to-menu paths also no longer require the custom GameInstance class.
- Host setup validates the PublicWorld map and account subsystem before travel.
- UE5.8 `EnableListenServer(true, GameplayPort)` is still used, but a false pre-travel return is logged instead of aborting the host flow.
- The PublicWorld is explicitly opened using `listen?port=<GameplayPort>`, allowing Unreal's listen-map travel to create the gameplay listener.
- Runtime logging now prints the actual GameInstance class, world, map, and UDP port when hosting starts.
- The validator rejects a reintroduction of the brittle MainMenu GameInstance cast or removal of the explicit listen-travel fallback.

No asset re-import is required.
