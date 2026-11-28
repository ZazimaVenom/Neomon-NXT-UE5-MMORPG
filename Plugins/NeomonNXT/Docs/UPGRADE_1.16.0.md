# Neomon NXT 1.16.0 — Community update from 1.15.1

This package updates the verified 19-part v1.15.1 source baseline. It includes the complete plugin source, configuration, registries, tools and new community illustrations. It reuses the installed original character, map, soundtrack and other raw artwork. It is not a precompiled Windows game.

The current package is **compile fix 1, plugin revision 54**. It also installs over the first v1.16.0 update. See `COMPILE_FIX_1.16.0.txt` for the supplied build-log corrections. If the three community illustrations were already imported successfully, they do not need to be imported again for this correction.

## Install

1. Close Unreal Editor and stop the running host.
2. Back up the full plugin folder and the project's complete `Saved` folder. Keep the backup together: accounts, profiles, rivals, clans and marketplace ownership belong to one server state.
3. Merge the supplied `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Preserve the existing `Content` and other `Resources/RawAssets` files.
4. Rebuild the project using Unreal Engine 5.8, **Development Editor / Win64**.
5. Open the editor and run **Tools → Neomon NXT: Import Community + Clans + Trading Artwork**. Confirm all **3 / 3** illustrations imported and saved. This also covers cooking; no world/map rebuild is required.
6. Package with `Plugins/NeomonNXT/Tools/Build_Windows.cmd`. Use this new package for the host and every connecting player.
7. Complete the acceptance checks below in a copied save folder before using the update on the live world.

Existing profiles gain default-zero unranked counters and a commerce revision. Existing party, inventory, story, farm, scan and ranked records remain in their original profile schema. New social data and marketplace files are created when needed. Do not selectively restore a profile after a trade: restore the complete consistent server backup.

## Social and nameplates

Use **Social** to look up an account, send/accept/decline/cancel friend requests, remove friends, or manage the ignore list. Friend relationships require the recipient's acceptance. Presence includes online state and public location; private farm/story locations are not exposed.

Click another tamer's nameplate for player information and account actions. Requests resolve on the server against the authenticated account. Ignore applies to WORLD/clan player chat and invitations/trades/battle requests; it is rechecked when a pending request is accepted. Removing an ignore does not restore a previous friendship automatically.

## Unranked battles

Open **Unranked**, choose an available player in the same public habitat, and send an invitation. The other player must accept before either party enters the battle. Incoming invitations show a notification telling the recipient where to respond. You can also challenge an available rival bot on your current habitat. Invitations expire and can be declined or cancelled.

Both human players issue commands for their own side through the existing battle screen. Unranked uses a restored battle-only copy of each team, disables consumable items, and awards no XP, currency or ranked points. The expedition party's saved HP/SP is preserved. Forfeit, disconnect and turn timeout are handled by the server. Wins/losses/draws are recorded separately from ranked career results.

AI rivals periodically choose another available, compatible rival on the same public habitat and resolve a match through the existing battle simulation. Their unranked/trainer counters and activity entries update and persist. This is bounded simulation; it does not spawn a full battle actor for every bot pair.

## CLANS

The **CLANS** menu provides clan creation, invitations and the live clan section. Clan names and tags are unique. Membership and roles are host-owned and persist across reconnects.

The leader can appoint officers, demote them, transfer leadership, remove members, update clan details and disband the clan with an explicit name confirmation. Officers have limited invitation/member-management permissions. Members can leave; the leader must transfer leadership or disband. The live section includes roster presence, message of the day, description and member-only chat.

## Trading Center

**Listings:** put an eligible storage Neomon into escrow, set a credit price, NeoRuby price, or both, and publish. Escrow removes the Neomon from the seller's playable collection until purchase or cancellation. Buyers review the exact Neomon and total price before confirming Buy Now. Sold listings disappear; a repeat purchase request cannot purchase the same listing twice. A seller can cancel their unsold listing to recover the same Neomon.

**Direct trade:** invite another live account and build an exchange of eligible Neomon, credits and/or NeoRubies. Both sides review the same offer revision and confirm. Changing either offer clears both confirmations. The server rechecks ownership, balances, locks and ignore status before exchanging anything. Cancel or disconnect ends an uncommitted negotiation without exchanging assets.

Move a Neomon out of active party, farm and reserved lineups before listing or offering it. A trade never accepts a client-provided partner description as ownership proof. Price and amount bounds prevent negative values and arithmetic overflow.

Trades are committed through a recoverable intent journal covering both profiles and marketplace state. A durable intent is replayed after interruption before later profile saves or trades are accepted. A completed-transaction marker prevents an old intent from replaying over newer progress. Storage errors are reported; existing data is not silently replaced with an empty store. Accounts with unresolved marketplace assets or clan membership cannot be deleted through the host console.

## Server storage and backups

The new state lives under the project's `Saved/NeomonNXT` directory:

- `Social/Social.json`: friendships, ignore lists, clan membership/roles/invitations/details.
- `Commerce/market.json`: current listings and escrowed Neomon.
- `Commerce/pending.json`: recovery intent while a transfer is being applied. Do not remove it manually.
- `Commerce/completed.txt`: completed intent marker; retain it with the marketplace and profiles.
- Existing `Profiles/*.json`: account progression, balances, collection and new counters/revision.

Back up the entire `Saved` folder with the host stopped. Keep the existing account SaveGame and rival data as well. The local filesystem remains the authority for this single-host architecture; this update is not a multi-server database implementation.

## Required Unreal acceptance checks

Use at least two client processes and one host on the same build, with a third account for permission tests.

1. Open every new tab at 1920×1080 and 1280×720. Verify artwork loads in the packaged game, text remains readable, scrolling works, and refreshing does not erase typed input.
2. Click human and rival nameplates at minimum/maximum zoom. Verify actions target the correct account and hidden/private/self nameplates do not open an inappropriate menu.
3. Send a friend request; accept, reconnect both accounts, remove it, ignore, and unignore. Confirm list persistence and online/offline transitions.
4. Ignore an account after receiving a clan/battle/trade invitation. Attempt acceptance and confirm server rejection. Verify subsequent player WORLD/clan messages are filtered.
5. Complete player-vs-player unranked matches with each player winning once. Check both counters, team ownership, saved vitality and unchanged ranked/XP/currency values. Reconnect to verify persistence.
6. Decline and expire invitations; change maps; attempt two simultaneous invitations; disconnect a participant; allow a turn timer to expire; use Forfeit. Each match must settle once.
7. Challenge a rival and observe rival-vs-rival matches in a populated habitat. Verify both bot counters/activity and save/restart persistence, and no cross-map or overlapping matches.
8. Create a clan, invite/accept, promote/demote, edit details, send clan chat, reconnect, transfer leadership, leave, kick and disband. Attempt each restricted action as a member and verify rejection.
9. Publish and cancel a listing. Buy another listing with an offline seller. Try two buyers on the same listing and repeat the confirmation request. Verify exactly one ownership transfer and conserved currency.
10. Negotiate a direct trade with Neomon plus both currencies. Change an offer after one confirmation; neither old confirmation may complete it. Test insufficient balances, locked Neomon, cancellation and disconnect.
11. In disposable copied saves, interrupt the host after a journal is written and restart. Verify both profiles and listings recover to the same committed transaction. Test a read-only/full save destination and confirm visible failure without duplication.
12. Confirm existing wild/story/Season/ranked battles, farm, shop, evolution, login and logout still work before replacing the live installation.

The editing environment has no UE5.8 toolchain or running game clients. See `VALIDATION_1.16.0.txt` for checks actually executed; the engine acceptance steps above are pending, not claimed as passed.
