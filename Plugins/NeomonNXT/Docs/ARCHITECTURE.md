# Neomon NXT Architecture

## Design goals

The runtime is server-authoritative and Blueprint-first. Gameplay rules and persistence live in C++, replicated public state is intentionally separated from owner-only private state, and the main gameplay actors/widgets are Blueprintable so presentation can be replaced without moving authoritative rules into client Blueprints.

## Modules

### `NeomonNXTRuntime`

Shipping runtime module. It contains account/session logic, game instance, settings, GameMode/GameState/PlayerState/PlayerController, tamer/follower actors, battle system, native UI, data registry, profile persistence, world/atlas logic, audio, Ranked and AI-rival simulation.

### `NeomonNXTEditor`

Editor-only importer/setup module. It reads the bundled source manifests and images/audio, imports assets, generates Paper2D sprites/flipbooks/data assets, builds starter levels, and configures the startup map/game instance.

## Networking layers

- **GameMode** is server-only authority and handles authenticated admission through `PreLogin`.
- **GameState** holds public world/ranked state visible to clients.
- **PlayerState** carries an owner-only persistent profile plus a small globally replicated public player snapshot.
- **PlayerController** owns client interaction RPCs and native HUD/battle presentation.
- **TamerCharacter** is the replicated 2D world pawn.
- **PartnerFollower** is the replicated first-party follower representation.
- **BattleActor** is the replicated server-owned battle instance. Only participants need the battle presentation/state.

## Persistence layers

`UNeomonNXTProfileSubsystem` owns player profile serialization. A profile includes account identity, currency, current map, collection, party, farm, scan records, inventory, Ranked, Season, Story progress and selected tamer style.

`UNeomonNXTRankedSubsystem` owns defender/ladder/archive data.

`UNeomonNXTAIRivalSubsystem` persists/simulates AI-rival journeys separately from their visible avatars.

The built-in storage is intentionally self-contained for a host-and-play server. The interfaces can later be replaced by database-backed services for multiple authoritative world servers.

## Data registry

`UNeomonNXTDataSubsystem` loads the plugin registries under `Resources` and exposes Blueprint-friendly lookup surfaces for:

- species and stages;
- base stats/moves;
- Normal/Cyber Paradox/Shiny variety support;
- evolution/de-evolution routes;
- requested capacity: 146 public maps; current uploaded playable content: 145 full-color habitats;
- map level/region/wild pools;
- generated asset references;
- regional exploration/combat soundtrack references.

The registry has 502 normal-species slots. 370 are backed by supplied artwork; 132 remain explicit reserved placeholders.

## World architecture

`ANeomonNXTMapZone` represents a public atlas map as a Paper2D ground surface placed in 3D space. `UNeomonNXTWorldSubsystem` validates map travel, updates authoritative profile state, teleports players, and rolls wild encounters.

All real atlas rows coexist as authoritative zones in the generated `PublicWorld`; the client renders only its currently selected habitat. The requested 146th slot remains unavailable until real full-color artwork is supplied.

## AI-rival scalability

The framework does not replicate 1,000 full AI pawns to every player. `UNeomonNXTAIRivalSubsystem` simulates up to 1,000 persistent rival records and only instantiates a configurable bounded number of `ANeomonNXTAIRivalAvatar` actors where they are relevant. This keeps the persistent-rival design while avoiding an unnecessary always-replicated pawn cost.

## Battle architecture

`ANeomonNXTBattleActor` owns authoritative battle state. Supported contexts include Wild, AI Tamer, Story, Season, Ranked and Friendly. A party can contain six partners and fields three active partners. Commands include zero-SP basic Attack, data-driven moves, valid battle items, switching and context-dependent retreat.

The client presents the battle through `UNeomonNXTBattleWidget`, a native CommonUI/UMG widget that is deliberately separate from the world pawn and can be Blueprint-subclassed or replaced visually.

## UI architecture

Native C++ widgets provide a functional out-of-box interface rather than requiring a project to author UMG before the game works. Major pages include Overview, Atlas, Party, Collection, NeoLab, NeoFarm, Shop, Story, Season, Ranked and Rivals, plus the startup account/server screen and battle screen.

## Audio architecture

`UNeomonNXTAudioSubsystem` is a local-player subsystem. Music is presentation-only and not replicated. Map travel, battle entry/exit and main-menu startup select configured BGM assets without making the server carry audio playback state.
