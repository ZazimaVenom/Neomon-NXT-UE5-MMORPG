# Neomon NXT host server console

Open **Server Console** near the bottom of the in-game menu after choosing **Host & Play** and signing in. The button and its contents are available only to the authenticated local host. Joined players, split-screen guests, main-menu sessions and dedicated servers do not receive this interface. Commands are accepted here, never through player chat or the operating-system shell.

The console includes a live activity view, category/severity filters, text search, pause/resume, scrollback, a jump-to-latest control and a searchable command guide. Scrolling up pauses automatic following. **Clear View** hides the current displayed rows without deleting the server's retained buffer. The server retains up to 2,000 session events; the widget searches its latest 500 cached entries and renders at most 350 matching rows. Activity is an in-memory gameplay/event feed, not a packet capture or permanent archive. Leaving the host session clears it.

## Entering commands

Use exact usernames or account IDs from `/players`. Account inspection and supported profile edits can also target an offline account. Quote names or text containing spaces with double quotes. The input accepts one command at a time, up to 1,024 UTF-8 bytes. The command guide's **Fill Command** action fills the input for editing.

Owned-partner selectors are a GUID, `party:1`, `storage:1`, or a unique exact nickname/species name. Slot numbering starts at 1. `storage:N` enumerates owned partners outside the active party; it is not a NeoFarm resident slot. Duplicate names require a GUID or explicit slot. Use `/neomon <player>` to inspect the current selectors. Species arguments require an exact playable species ID or a quoted full species name.

Press Enter to run a command. Command history is local to the console, with up/down navigation; Tab completes supported command names. Password commands open a separate masked password-and-confirmation form and are excluded from ordinary command history. Never put a password after a username in the command line.

Examples (replace `MyTamer` and the bracketed species ID with real selections):

```text
/players
/neomon MyTamer
/giveneomon MyTamer <species-id> 25 firewall
/addmoney MyTamer 5000
/setlevel MyTamer party:1 30
/set paradoxneomon MyTamer party:1
/setshinyneomon MyTamer party:2 true
/setfirewallneomon MyTamer party:3
/addtitle "Relay Guardian"
/settitle MyTamer "Relay Guardian"
/heal MyTamer
```

Variety setters default to `true` when omitted. `false` restores the Normal variety; `1` and `0` are also accepted. A partner has one variety at a time. These commands preserve its identity, level, XP, ABI, CAM and training, refresh its moves/stats, and retain damage rather than implicitly healing it. Evolution/devolution has its own normal level-reset and recovery behavior.

## Saves, confirmation and activity restrictions

Ordinary profile edits are prepared on a copy, saved, and only then published to the live player. A failed write leaves the live profile unchanged. Live battles and saved campaign/Season battle checkpoints block profile edits until the battle is completed and closed. Valid edits can otherwise run while a player is in a private campaign or NeoFarm; private progression remains separate. Teleport and wild-spawn commands require an online player in the public world.

Destructive commands such as removing a partner, clearing inventory, banning/deleting an account and closing/restarting the server ask for a review token. Type `/confirm <token>` within 30 seconds or `/cancel`. Tokens are single use; a changed target profile requires a fresh request. The active host account cannot be kicked, banned, detained, muted, deleted or have its password reset by its own active session.

Money commands affect Credits, with a maximum supported resulting balance of **9,000,000,000,000**. `/money` also displays NeoRubies. Item commands accept `HPCapsuleSmall`, `SPCapsuleSmall`, `NeoMeat`, `CAMTreat` and `ABIMeat` (`CAMNeoMeat` is an item alias). Item quantities cannot exceed 999. New partners fill an available party slot (up to the project's limit, maximum six) and otherwise enter collection storage; administrative grants/clones stop at 1,000 owned partners.

Moderation durations use real time: `10m`, `2h`, `7d` or `permanent`. A bare integer means **minutes**, and the maximum timed duration is ten years. Detention suspends gameplay in place and retains the player's location/private activity; the player must finish any live or saved battle first. This adaptation does not create the reference game's private holding-cell map or suspend an active fight. `/unjail` or expiry releases the restriction. `/mute` restricts local chat without changing party or story data.

`/shutdown` closes the saved host session and returns to login. `/restart` reloads the configured listen world after saving; connected clients return to login and must reconnect. Neither command launches an operating-system command or exits/restarts the application process. Their optional delay is 0–300 seconds; omitting it schedules the action immediately after confirmation. `/shutdown cancel` or `/restart cancel` cancels a scheduled action. Save or unsafe battle-checkpoint failures abort closure/restart.

`/deleteaccount` requires an offline non-host account and removes its login and profile. If profile-file deletion fails after the login is removed, the console explicitly reports the remaining orphaned files; this is not presented as a complete successful deletion. Check the reported save permissions before further cleanup.

## Complete reference mapping

The table covers all **53 command spellings** registered by the inspected Digimon Venom NXT source. Neomon uses **54 guide entries**: reference `balance` and `setfriendshiplevel` are aliases of existing commands, and Neomon adds `cancel`, `mute` and `unmute`. Supported legacy creature-command spellings remain aliases; the native guide uses Neomon terminology. This is functional adaptation to the native UE game, not a claim that its Python terminal, SQL database, detention scene or process lifecycle were copied unchanged.

| Original command | Native syntax | Behavior and adaptation |
| --- | --- | --- |
| `/help` | `/help [command]` | Searchable native guide; `/help` also returns the command list. |
| `/permissions` | `/permissions` | Every command requires the authenticated local Host & Play owner; no remote role grant. |
| `/players` | `/players` | Lists authenticated online usernames, account IDs and activity location. |
| `/broadcast` | `/broadcast "message"` | Quoted notice, 1–256 characters, delivered to authenticated players. |
| `/digimon` | `/neomon <player>` | Lists collection GUIDs and party/storage selectors. Original spelling is an alias. |
| `/team` | `/team <player>` | Displays active party selectors, GUIDs, variety, level, vitality, ABI and CAM. |
| `/bag` | `/bag <player>` | Lists stored native item IDs and quantities. |
| `/digimoninfo` | `/neomoninfo <species>` | Catalog species lookup; uses Neomon species IDs and stats. Original spelling is an alias. |
| `/givedigimon` | `/giveneomon <player> <species> [level] [normal\|paradox\|shiny\|firewall]` | Adds optional Neomon variety; default level 1. Free party slot first, otherwise collection storage. |
| `/removedigimon` | `/removeneomon <player> <partner>` | Adds confirmation; preserves the last party partner and removes obsolete farm references. |
| `/heal` | `/heal <player>` | Party HP/SP only; blocked by live or saved battles. |
| `/healall` | `/healall` | Processes online parties and reports busy or save-failed accounts. |
| `/evolve` | `/evolve <player> <partner> [target]` | Valid forward route required; bypasses progression gates, resets level and applies route ABI. |
| `/devolve` | `/devolve <player> <partner> [target]` | Valid reverse route required; preserves identity, variety, friendship and training. |
| `/setlevel` | `/setlevel <player> <partner> <level>` | Uses the project Max Partner Level setting (default 100), rather than the reference limit 99. |
| `/setexp` | `/setexp <player> <partner> <within-level XP>` | Within-level progress converted to Neomon cumulative XP; cannot cross a level threshold. |
| `/setabi` | `/setabi <player> <partner> <0-200>` | Range 0–200; refreshes derived stats. |
| `/setcam` | `/setcam <player> <partner> <0-100>` | Range 0–100; updates the existing friendship stat. |
| `/setfriendshiplevel` | `/setcam <player> <partner> <0-100>` | Accepted alias of `/setcam`; no additional friendship meter. |
| `/setparadox` | `/setparadox <player> <partner> [true\|false]` | Boolean optional, defaults true; false restores Normal. Uses the actual Neomon variety system. |
| `/setshiny` | `/setshiny <player> <partner> [true\|false]` | Boolean optional, defaults true; false restores Normal. Requires species variety artwork. |
| `/setfirewall` | `/setfirewall <player> <partner> [true\|false]` | Boolean optional, defaults true; false restores Normal. Requires species variety artwork. |
| `/clonedigimon` | `/cloneneomon <player> <partner>` | Copies a partner with a new GUID and normal capacity checks. Original spelling is an alias. |
| `/giveitem` | `/giveitem <player> <item> <amount>` | Native item IDs only; resulting quantity must be 0–999. |
| `/removeitem` | `/removeitem <player> <item> <amount>` | Native item IDs only; refuses a negative result. |
| `/setitem` | `/setitem <player> <item> <0-999>` | Native item IDs only; exact quantity 0–999. |
| `/clearinventory` | `/clearinventory <player>` | Clears inventory after a target-profile-bound, single-use confirmation. |
| `/money` | `/money <player>` | Displays Credits and NeoRubies; money mutations affect Credits. |
| `/balance` | `/money <player>` | Accepted alias of `/money`. |
| `/givemoney` | `/givemoney <player> <amount>` | Credits only; `/addmoney` is also accepted. Checked 9-trillion balance cap. |
| `/removemoney` | `/removemoney <player> <amount>` | Refuses insufficient funds and negative balances. |
| `/setmoney` | `/setmoney <player> <amount>` | Exact Credits value, including zero; maximum 9,000,000,000,000. |
| `/teleportplayer` | `/teleportplayer <player> <public-map-id>` | Online public-world target and numeric public-map ID; validates collision-safe arrival. |
| `/spawn` | `/spawn <player> <species> [level] [variety]` | Starts a real wild battle for an online public-world target; optional level and variety. |
| `/warn` | `/warn <player> "reason"` | Persists a dated warning and notifies an online target; active host protected. |
| `/warnings` | `/warnings <player>` | Shows the latest 20 retained warnings for an existing account. |
| `/kick` | `/kick <player> ["reason"]` | Online non-host target; saves first and refuses disconnect when saving fails. |
| `/ban` | `/ban <player> <10m\|2h\|7d\|permanent> "reason"` | Adds confirmation; saves online target, persists ban and requests disconnect. |
| `/unban` | `/unban <player>` | Removes the stored account ban. |
| `/jail` | `/jail <player> <10m\|2h\|7d\|permanent> "reason"` | Neomon adaptation: persistent gameplay suspension at the retained location; finish battles first. No holding-cell map. |
| `/unjail` | `/unjail <player>` | Lifts gameplay suspension at the retained location; expiry also releases automatically. |
| `/ipinfo` | `/ipinfo <player>` | Current endpoint shown only in console output; omitted from the activity stream. |
| `/createaccount` | `/createaccount <username>` | Opens the native two-field masked password form; passwords are not command arguments. |
| `/deleteaccount` | `/deleteaccount <username>` | Offline non-host account only, confirmation required. Reports partial file-deletion failure explicitly. |
| `/resetpassword` | `/resetpassword <username>` | Masked form; offline non-host target only. |
| `/confirm` | `/confirm <token>` | Single-use token expires after 30 seconds; changes to the target profile invalidate it. |
| `/memory` | `/memory` | Native Unreal process physical/peak memory and system available memory. |
| `/saveall` | `/saveall` | Checkpoints authenticated profiles and persistent AI rivals, reporting failures. |
| `/shutdown` | `/shutdown [0-300 seconds\|cancel]` | Saved host-session closure to login; optional 0–300 second delay, default immediate after confirmation. |
| `/restart` | `/restart [0-300 seconds\|cancel]` | Saved listen-world reload; remote players return to login and reconnect. Not an OS-process restart. |
| `/addtitle` | `/addtitle "title"` | Creates a server title, 1–32 characters; duplicate names rejected, `none` reserved; 512-title catalog cap. |
| `/titles` | `/titles [player]` | Lists server title names; optional player argument additionally lists owned/equipped titles. |
| `/settitle` | `/settitle <player> "title\|none"` | Grants and equips an existing title by exact name, or clears selected title with `none`; no separate numeric title IDs. |

Additional Neomon commands:

| Native syntax | Behavior |
| --- | --- |
| `/cancel` | Discards the pending destructive-action confirmation. |
| `/mute <player> <10m\|2h\|7d\|permanent> "reason"` | Saves a timed or permanent local-chat restriction. |
| `/unmute <player>` | Removes the local-chat restriction. |

Additional accepted spellings: `/addmoney`, `/setparadoxneomon`, `/setshinyneomon`, `/setfirewallneomon`, `/set paradoxneomon`, `/set shinyneomon` and `/set firewallneomon`. The three variety command forms take the same player, partner and optional Boolean arguments as their native counterparts.

## Source provenance and validation limits

Reference repository: [AkumaVenom/DigimonVenomNXT-MMORPG](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG), inspected commit **524096597522f6c3382166cbfc29b17298124adc**, committed 2026-10-02. The current parser is authoritative; the repository's earlier v0.8 documentation omits later Shiny and Firewall setters.

Primary source files:

- [Command registry and dispatcher](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/server/admin_commands.py)
- [Gameplay command handlers](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/server/admin_game.py)
- [Moderation and title storage](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/server/admin_store.py)
- [Detention behavior](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/server/moderation.py)
- [Hidden terminal password input](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/server/local_console.py)

This guide was checked against the native command registry and handlers included in this update. It does not by itself certify Unreal compilation or multi-client playtesting; the release validation report records the checks actually run.
