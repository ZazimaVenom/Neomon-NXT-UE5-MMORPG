# Neomon NXT — Networking and Account Persistence

## One Unreal connection, no external account service

Neomon NXT uses Unreal Engine networking for both multiplayer and account validation.

There is **no HTTP account server**, no auth-service URL, no auth TCP port, no reverse proxy requirement, no signed login token and no signing secret.

The public listen server uses the configured Unreal gameplay endpoint only:

- `PublicGameAddress`: host IP/domain/subdomain
- `GameplayPort`: default `7777` (Unreal gameplay networking / UDP)
- `MaxPlayers`: server capacity

## Accounts live in the host game

The authoritative host stores account records in an Unreal `USaveGame` slot named:

`NeomonNXT_Accounts`

On Windows development builds this is normally written beneath:

`Saved/SaveGames/NeomonNXT_Accounts.sav`

Each record contains:

- persistent account ID;
- username;
- random per-account salt;
- salted password hash;
- creation timestamp.

Passwords are never intentionally written to the save file as plaintext.

## Create / login flow

The native MainMenu collects a username/password and whether the player chose **Create Account** or **Log In**.

For a joining client:

1. credentials are held only in the running client's memory;
2. **Join Public World** opens the normal Unreal connection to the configured host;
3. the new PlayerController initially has no gameplay pawn;
4. the client sends the Create/Login request to the server through a reliable Unreal Server RPC;
5. the host checks its `NeomonNXT_Accounts` SaveGame;
6. on success the server loads the player's persistent profile, marks the connection authenticated and spawns the tamer/follower;
7. on failure the client is returned to MainMenu.

For the local host-and-play player, the same host SaveGame is validated before the listen server opens, then the PublicWorld connection completes the normal authenticated spawn path.

## No joining password

There is deliberately no server/join password.

`AdminHostPassword` is a local host permission gate only. It protects the **Host Public World** action and is never required by joining players.

## Server authority

The server owns:

- account creation/login decisions;
- player profile loading/saving;
- party/collection/currencies;
- scans/materialization/evolution;
- battles;
- world travel;
- story/Season/Ranked state;
- NeoFarm mutations;
- AI rival simulation.

Gameplay Server RPCs are ignored until the PlayerController has passed the host account check.
