# Neomon NXT 1.3.4 — private Season career

This cumulative update builds on **1.3.3 Evolution / Followers**, retaining the working recovery, named music, shared battle screen, visible ranked playback, rival followers and ABI/CAM progression. It rebuilds the private Season mode from the user's Digimon Venom NXT reference implementation and screenshot.

## Install into your existing game

1. Close Unreal Editor and stop the host. Merge the archive's `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files.
2. Keep existing **Content**, original **Resources/RawAssets**, and the entire project **Saved** folder. This cumulative source update reuses your original character, map and audio assets. No account or collection reset is required.
3. Rebuild the project's Development Editor / Win64 target using Unreal Engine 5.8. Update both the host and every client.
4. Run **Tools → Neomon NXT: Import Season Career Artwork** once. This targeted command imports only the new dashboard and transparent championship emblem, applies UI texture settings, saves them and registers the content for cooking. It does not rebuild maps or characters.
5. Save/repackage the project and open **Season**. Existing accounts acquire the private roster on first entry. The next login automatically restores an unfinished saved Season battle.

If you have not yet applied the earlier sprite/UI or BGM repair, follow the included 1.3.1/1.3.2 guides. The new Season-only importer does not redo those earlier repairs.

## Reference structure and intentional changes

The implementation follows the reference's private, action-driven career: one player, fifteen named tamers, eight weekly fixtures, standings, rivalries, championship reigns, a fictional Gregorian calendar, manual party battles, saved decisions and a permanent match archive. The five tabs are **This week**, **Roster & rankings**, **Rivalries**, **Championship**, and **Career archive**. `SEASON_REFERENCE_CONTRACT.md` records the source behavior and `SEASON_REFERENCE_PROVENANCE.json` identifies the reviewed GitHub revision.

Two requested improvements deliberately change the original: a new career's opponents begin at **level 5**, and monthly/yearly performance pay plus title/defense bonuses are added. The new artwork and native UMG layout adapt the reference to Neomon NXT's existing navy/cyan interface. This is not a claim of pixel-identical rendering or unchanged numeric balance.

## Your private league

The roster contains you plus Rei Voltage, Mika Cipher, Kai Nightfall, Sora Pulse, Ren Aegis, Yuna Arc, Kira Flux, Toma Zenith, Aoi Vortex, Riku Chrome, Nia Eclipse, Haru Nova, Akira Zero, Mei Prism and Jin Overdrive. **Jin Overdrive is the initial World Champion.** All NPC tamers use one of the four real supplied tamer appearances and begin with three saved Normal Rookie partners.

Every week pairs all sixteen competitors exactly once. Your match is Tuesday. The seven other fixtures resolve through the actual combat simulator when your match finishes, advancing the displayed date through Sunday. **Next Week** archives the completed card and books the next Monday. Real-world time, leaving the menu, logout and host downtime do not advance this calendar. Losing a match continues the same career.

Opponent levels default to `5 + floor((week - 1) / 3)`, capped by both the Season maximum and global partner-level maximum. Week 1–3 opponents are level 5, week 4–6 level 6, week 13 level 9 and week 52 level 22. Your own party is never scaled to match them. Existing careers retain their saved booking week and therefore its corresponding difficulty.

Private NPC teams develop independently of world bots. Their coaching program earns friendship and ABI training, checks the shared authored level/CAM/ABI/stat evolution requirements every twelve completed weeks, and preserves partner identity when changing form. Coaching then returns NPCs to the current scheduled league level. This scheduled NPC development does not alter a player's evolution reset rules or real party levels.

Standings track rating, wins, losses, draws, streaks, titles and retained defenses. Championship cards occur every four weeks and across month boundaries; the card containing 31 December is the Grand Championship. The title holder faces the highest-ranked available challenger. Only a title match transfers the championship. A successful defense extends the current reign; a title draw retains the belt without awarding a defense milestone. The new year preserves the champion, rivals and career totals.

Rivalries track all meetings, head-to-head results, last encounter and heat. Repeated meetings and title bouts increase heat, and heated rivalries influence later bookings. The dossier lets you inspect every roster member's party and combat stats.

## Real battles and saved decisions

Season uses the existing interactive battle screen: choose targets, attacks, skills, inventory capsules and reserve switches. Your real owned GUIDs, levels, training, variants and moves enter combat. Up to three active partners fight; your normal party reserves remain available. The opponent fields the same active count, up to its three saved partners. Both sides start healed; your participating party is fully restored after the result. Flee is unavailable.

For victory, the reference XP pool is the sum of `24 + 12 × enemy level + 8 × enemy stage tier`. Active partners receive that pool and +2 CAM; reserves receive half the XP and +1 CAM. Neomon's existing cumulative XP curve and global level cap apply. Credits follow the configurable Season formula below. Season does not award wild scans/drops, Ranked rating, Ranked energy or NeoRubies.

Each accepted command persists the exact battle state, HP/SP, queued player/AI commands and next decision before publishing its result. Disconnecting disposes of the temporary battle actor while preserving that checkpoint. Login restores the same match and queued-command markers. Battle and turn IDs reject stale commands. An unfinished saved Season match blocks conflicting activities and roster/form changes until it is resumed and finished.

Battle rewards, inventory use, result records and the checkpoint commit together. Failed saves roll back the decision and allow retry; an error message explains the failure. Between matches, **Save & Return to World** waits for a successful server save before closing the career. No result is awarded merely for disconnecting or reopening a screen.

## Rewards and settings

Open **Project Settings → Game → Neomon NXT**, under the **Season Career** categories. Defaults:

| Setting | Default behavior |
| --- | --- |
| Starting opponent level | 5 |
| Weeks per opponent level | 3 |
| Maximum opponent level | 100, also limited by global partner cap |
| Regular title interval | Every 4 weeks; calendar boundary cards also apply |
| Match victory | 500 + 25 × opponent party's average level; 625 at level 5 |
| Winning a new title | +1,000 credits |
| Defense milestone | +1,500 every 3 successful defenses within the current reign |
| Monthly performance | 500 + 150 × that month's wins + rank bonus + champion bonus |
| Monthly rank / champion bonuses | Up to 1,000 for rank, plus 500 if champion |
| Yearly performance | 2,500 + 100 × that year's wins + rank bonus + champion bonus |
| Yearly rank / champion bonuses | Up to 5,000 for rank, plus 2,000 if champion |

The rank component is `floor((16 - rank) × configured bonus / 15)`: rank 1 receives the full bonus and rank 16 receives zero. Rank, period wins and championship ownership are evaluated when the fictional date crosses the period boundary. Calendar movement is processed in chronological order, so a 1 January match belongs to the new year. The UI shows current estimates; they change with performance and are not advance payment guarantees.

Paid-month/year fences and unique match/title/defense identifiers prevent repeated rewards. Recent payout entries are bounded for replication, while complete per-booking payout reasons/amounts remain in the permanent archive. Lowering a reward setting does not remove previously earned currency.

## Permanent saves and migration

Your profile remains at `Saved/NeomonNXT/Profiles/<account>.json`. Full historical week cards are additionally kept beneath `Saved/NeomonNXT/Profiles/SeasonArchive/<account>/<career>/`. Keep the entire **Saved** tree together when moving or backing up the host.

Only the latest eight archived cards are kept in the replicated profile by default. Older cards remain on disk and are served to their authenticated owner in pages of eight. Each card stores all fixtures, historical standings, champion/reign/defense details and its payout breakdown. Committed archive records are immutable. A failed profile publication may leave an unpublished record; it remains hidden, and a matching retry can replace it without changing committed history. Corrupt or mismatched records produce a retry/error message rather than silently deleting progress.

Legacy booking week, wins, losses and championship totals are retained. Older builds did not save detailed fixture history, so unavailable old cards are not invented. A previously completed week remains completed and cannot pay its old match again; the migrated completed week is labeled "result unavailable," and newly played weeks retain full historical detail. Different players have separate career IDs, rosters, clocks and archives.

## Verification and in-engine checks

The final checks passed: **1,270 native C++ checks**, **94 full-baseline structural checks** and **12 evolution-graph checks**, with no warnings or errors. `VALIDATION_1.3.4.txt` contains the final output. The added Season core checks cover Gregorian leap/month/year boundaries, difficulty, rankings, rivalry heat, reward arithmetic, XP and stale/duplicate fences.

A targeted Unreal automation test is included: **NeomonNXT.Season.Archive.AtomicProfileFence**. It checks failed profile publication, hidden orphan records, changed retry amounts, immutable committed history, corruption, pagination, bounded-cache eviction, migration and career identity separation. Run it from Session Frontend → Automation, or an installed editor command line with `Automation RunTests NeomonNXT.Season.Archive.AtomicProfileFence`.

**Unreal Engine is not installed here. UBT/UHT compilation, the Unreal automation test, live UMG rendering, packaged play and multiplayer reconnect/fault scenarios have not been executed.** Before using the update with live players:

1. Build both modules, import the two Season assets, and test a packaged host/client.
2. Open a fresh career: verify fifteen named rivals, eight unique fixtures, level-5 parties and the initial champion. Compare your visible dossier and battle units with your actual party.
3. Submit one of several active-partner commands, disconnect, reconnect and confirm HP/SP, the same opponent and command-ready markers. Complete the restored match and check single XP/CAM/credit awards.
4. Test both victory and defeat, title win, retained defense, title draw, three-defense bonus and a non-title champion loss. Check full recovery and no wild/Ranked rewards.
5. Advance across month/year boundaries, reconnect and reopen repeatedly, confirming a single payout and unchanged career totals/champion after New Year.
6. Play beyond the recent archive cache, load older pages and inspect historical standings and payout details. Run the fault-injection automation test above on a development project.
7. Check all tabs at 1280×720, 1920×1080 and ultrawide, including long names and maximum configured party size; portraits should retain aspect and idle animation.
8. Recheck wild defeat recovery, ranked playback, evolution/food, rival followers and menu/battle music to verify the retained baseline in your engine build.
