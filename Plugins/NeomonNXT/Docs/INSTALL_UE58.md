# Neomon NXT — UE5.8 Installation and First Run

Upgrading a working **1.14.1** installation? Follow [UPGRADE_1.15.0.md](UPGRADE_1.15.0.md). Rebuild the editor module and run **Repair Playable Maps + Collision** before packaging. Keep existing saves and generated world content.

## 1. Install and compile

Place the complete plugin at:

`<YourProject>/Plugins/NeomonNXT/`

Open the project in Unreal Engine 5.8 and compile the plugin.

Required engine plugins are declared by `NeomonNXT.uplugin`:

- Paper2D
- CommonUI
- EnhancedInput

## 2. Build the supplied game content

Choose:

**Tools → Neomon NXT: Build Complete Game Content**

The tool imports the bundled assets, generates Paper2D content, imports audio/UI content, creates `MainMenu`, builds `PublicWorld` with all real playable map zones from the registry, assigns `UNeomonNXTGameInstance`, and configures the generated MainMenu as startup.

## 3. Configure the game

Open:

**Project Settings → Game → Neomon NXT**

Set:

- `PublicGameAddress`: IP, DNS name, domain or subdomain used by joining players.
- `GameplayPort`: default `7777`.
- `MaxPlayers`: maximum simultaneous connected players.
- `AdminHostPassword`: local password that unlocks **Host Public World**. It is never a joining password.
- `PasswordHashIterations`: password hashing work factor for accounts saved by the UE host.

There is no account URL, no auth port, no HTTP service and no signing secret to configure.

## 4. Account SaveGame

The host game owns the complete account database in the Unreal SaveGame slot:

`NeomonNXT_Accounts`

On Windows development builds it is normally located at:

`<Project>/Saved/SaveGames/NeomonNXT_Accounts.sav`

Player progression/profile files remain server-owned under the game's Saved data as well.

## 5. First local host-and-play test

Use:

- `PublicGameAddress=127.0.0.1`
- `GameplayPort=7777`
- a non-default `AdminHostPassword`

Start the generated `MainMenu` in Standalone Game.

1. Enter a username and password.
2. Choose **Create Account** for a new host account or **Log In** for an existing one.
3. The UI advances to the public server page.
4. Enter the admin host password.
5. Choose **Host Public World**.
6. Unreal creates/validates the host account directly against `NeomonNXT_Accounts.sav`.
7. The game opens `PublicWorld` as a listen server on UDP port 7777.
8. After the local PlayerController passes the same in-engine account gate, the tamer/profile/HUD are spawned.

## 6. Join from another client

On the second game process:

1. enter a different username/password;
2. choose **Create Account** or **Log In**;
3. choose **Join Public World**;
4. the client connects to the host using normal Unreal networking on UDP 7777;
5. before a gameplay pawn is spawned, the client sends the account request through a reliable Server RPC;
6. the host creates/validates that account from its Unreal SaveGame;
7. on success the server loads the profile and spawns the player.

There is no joining password and no separate account/network service.

## 7. Public Internet hosting

For a public listen server, make the configured `GameplayPort` reachable through the host firewall/router/NAT and set `PublicGameAddress` to the public IP/domain/subdomain.

For the default configuration this means exposing/forwarding **UDP 7777** to the host machine.

No TCP 7780 or other account-service port is used by Neomon NXT.

## 8. Verify the first playable loop

Test:

- new account creation;
- returning account login;
- wrong-password rejection;
- duplicate username rejection;
- admin host password rejection/acceptance;
- public join with no joining password;
- capacity rejection at `MaxPlayers`;
- unauthenticated clients receiving no gameplay pawn;
- replicated tamer movement/follower;
- shared WORLD chat across public habitats and the menu;
- wild battle and native battle UI;
- scan/materialization/evolution persistence;
- Atlas travel/music;
- profile save/reload;
- Season, Ranked and AI rival persistence.

## 9. Resetting test accounts

To intentionally wipe all test accounts on the host, close the game and remove the `NeomonNXT_Accounts` SaveGame slot/file from the host's `Saved/SaveGames` directory.

Do not remove it on a real host unless you intend to delete the account database.


## 10. Field RPG controls (1.2.0+)

After authentication and PublicWorld spawn, gameplay is exploration-first:

- **WASD / Arrow keys** — walk the current habitat.
- **Mouse wheel** — zoom the field camera in/out.
- **M or Tab** — open/close the full field menu.
- **Escape** — close the menu and return to the map.
- **H** — hide/show the compact exploration HUD.
- Wild battles are generated from walking distance/step rolls. There is no wild-battle button.
- Atlas selection closes the menu automatically and places the tamer in the selected habitat.

If the complete content was imported before installing 1.2.0, run **Tools -> Neomon NXT: Import Presentation Polish Assets** once. This is a small 18-asset import for the shop/farm/battle impact presentation; do not re-run the entire 2.6 GB content import unless you intentionally want to rebuild it.
