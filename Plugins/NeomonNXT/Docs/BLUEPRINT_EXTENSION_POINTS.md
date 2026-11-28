# Blueprint Extension Points

The plugin is intended to be used as a C++ authority layer with Blueprint-derived presentation/game content.

## Primary Blueprintable runtime classes

- `ANeomonNXTGameMode`
- `ANeomonNXTGameState`
- `ANeomonNXTPlayerState`
- `ANeomonNXTPlayerController`
- `ANeomonNXTTamerCharacter`
- `ANeomonNXTPartnerFollower`
- `ANeomonNXTMapZone`
- `ANeomonNXTBattleActor`
- `ANeomonNXTAIRivalAvatar`
- `UNeomonNXTMainMenuWidget`
- `UNeomonNXTGameHUDWidget`
- `UNeomonNXTBattleWidget`
- `UNeomonNXTPartnerAnimationSet`
- `UNeomonNXTTamerAnimationSet`

Subsystems expose Blueprint-callable/readable surfaces where presentation needs access to data or local services.

## Recommended extension pattern

1. Keep validation, persistence and authoritative mutations in the C++ server layer.
2. Derive Blueprint classes from the provided actor/controller/widget classes when you want different visuals, transitions, particles, sounds or map-specific behavior.
3. Bind custom UMG/CommonUI presentation to the replicated/read-only state and invoke the existing server RPC/API entry points for actions.
4. Add species/map data to the registries/import pipeline rather than branching hard-coded gameplay logic by asset filename.

## Typical customizations

- Replace the native MainMenu widget styling while retaining account/host/join APIs.
- Derive a battle widget for custom animated panels, transitions or VFX.
- Derive tamer/follower actors to add Niagara/lighting effects while retaining the replicated identity/movement rules.
- Derive map zones to add local interactables or environmental triggers.
- Extend species/evolution data and import new sprites without rewriting combat/scan/collection code.
- Replace built-in persistence/auth subsystem internals with a production backend while preserving PlayerState/UI contracts.

## Security rule for Blueprints

Do not place currency grants, inventory mutation, scan awards, evolution acceptance or Ranked result authority in client-only Blueprint graphs. Blueprints may request actions and present results; the server should remain the final validator.
