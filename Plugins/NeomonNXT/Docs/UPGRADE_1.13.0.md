# Neomon NXT 1.13.0 — host world console

Install over the working 1.12.0 baseline. Merge supplied files, preserve installed Content, original RawAssets, configuration and Saved, and rebuild Development Editor / Win64 with UE5.8. All host and client builds must match. This update needs no new art import or map rebuild.

## Access and presentation

Host & Play must authenticate both the hosting password and host account. Open the field menu with M/Tab. **WORLD SERVER CONSOLE** is pinned above **LOG OUT** at the bottom of the sidebar, and appears only for the authenticated local listen host. The console is constructed only after authorization. Every log read, help read and command execution rechecks the host account, process, world, local controller and local player. Joining players, split-screen guests, ordinary chat and remote RPCs have no command entry point.

The native console provides UTC activity timestamps, category/severity/search filters, pause, follow/latest controls, bounded log retention, keyboard history, Tab command completion and a searchable command guide. Command results can be scrolled and copied. Activity records cover meaningful server actions rather than raw packets or per-frame movement; see SERVER_ACTIVITY.md for scope. The live activity ring is session-local, limited to 2,000 entries, and is cleared when hosting authority is revoked.

## Admin tools

See **SERVER_COMMAND_REFERENCE.md** for the complete mapping from the 53 reference commands, Neomon syntax and adaptations. Neomon aliases include `/giveneomon`, `/addmoney`, `/setparadoxneomon`, `/setshinyneomon`, `/setfirewallneomon` and `/set paradoxneomon` (with analogous Shiny and Firewall forms).

Use exact usernames/account IDs. Partner selectors support `party:1`, `storage:1`, a full GUID, or an unambiguous name. Quote names or text containing spaces. `/neomon` and `/team` show selectors, IDs and stats. Mutations save an authoritative candidate before publishing it. Live or stored battles prevent profile editing. Grants use real species, varieties, progression, inventory and economy fields.

`/addtitle "Relay Legend"` creates a reusable server title. `/settitle "PlayerName" "Relay Legend"` grants and equips it. Equipped titles appear on public tamer nameplates. `/settitle "PlayerName" none` clears the equipped title.

Destructive commands request a short-lived, single-use `/confirm` token. Changed target profiles invalidate the review. `/cancel` discards it. Account creation/reset uses a separate masked password and confirmation form; passwords are rejected from command-line arguments and excluded from history and activity records.

Moderation restrictions and title catalog persist in the host save slot `NeomonNXT_ServerModeration`. Jail is a timed or permanent gameplay suspension at the player's retained location, with authoritative action and movement gates; it does not construct a separate jail map. `/spawn` starts a targeted real wild battle, and `/teleportplayer` uses a validated public-map spawn. `/ipinfo` returns connection information only in host command results.

## Logout, restart and exit

LOG OUT stays at the very bottom of the menu. It asks for an in-game confirmation, saves before clearing credentials, and returns to the configured main login map. Host logout warns that all players will disconnect and checks every connected profile plus AI rival saves. A failed save keeps the world open. Uncheckpointed live battles must finish first; saved private campaign and Season battles retain their existing resume checkpoints. Public maps retain their existing map-based spawn behavior; farm/private campaign position handling is preserved.

`/shutdown` saves and closes the hosted session to login. `/restart` saves and reloads the configured public listen world, restoring only the already authenticated local host through its server-local session identity. Connected players return to login and must rejoin. These are in-game world lifecycle actions; they do not launch a shell or restart the operating-system process. Scheduled actions support cancellation and abort on unsafe battles or save failures.

EXIT GAME on the login screen uses Unreal's native quit API. Platform quit rules still apply; verify in a packaged desktop build.

## Validation boundary

Portable C++ tests, source integration checks and payload integrity checks are recorded in VALIDATION_1.13.0.txt. No Unreal installation or project build toolchain is available in this workspace. UE5.8 UHT, C++ Editor build, multiplayer playtest, UI visual inspection in the engine and packaged cook remain required.
