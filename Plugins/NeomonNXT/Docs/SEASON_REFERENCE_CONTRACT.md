# Digimon Venom NXT private Season reference contract

Reviewed 2026-10-05 against the public main branch. All downloaded Season source,
tests, docs and previews match their blobs in known repository commit
`524096597522f6c3382166cbfc29b17298124adc`; see `PROVENANCE.json`.

## Sources

- `venom/common/season.py`: calendar, roster, bookings, NPC results, records,
  rivalries, championships and archive snapshots.
- `venom/common/game.py`, `_season` and `_finish_season_battle` (around 876–965):
  actual party integration, real battle, recovery, rewards and exit behavior.
- `venom/client/season.py`: exact five-tab presentation, rows and labels.
- `tests/test_season*.py`: lifecycle, fixtures, calendar, persistence and protocol.
- `docs/previews/season/*.png`: original native client render references.
- User supplied JPG: later v101 look consistent with the source layout.

## Player-private career

One human and fifteen persistent NPC tamers, each scheduled exactly once every
booking week (eight fixtures). A new private career starts on Monday, 1 January,
Year 1, booking week 1. The player fights Tuesday. When that battle completes,
the seven NPC fixtures resolve and the displayed calendar reaches Sunday.
Explicit Next Week archives the card and moves forward seven days. Neither
logout, server downtime, real time nor reopening the screen advances this clock.
Calendar arithmetic is Gregorian, including leap century rules and years beyond
9999. The league continues across years without resetting records or champion.

The ordered roster is:

| ID | Tamer | Initial rating |
| --- | --- | ---: |
| player | Player's current display name | 1200 |
| tamer_01 | Rei Voltage | 1125 |
| tamer_02 | Mika Cipher | 1140 |
| tamer_03 | Kai Nightfall | 1155 |
| tamer_04 | Sora Pulse | 1170 |
| tamer_05 | Ren Aegis | 1185 |
| tamer_06 | Yuna Arc | 1200 |
| tamer_07 | Kira Flux | 1215 |
| tamer_08 | Toma Zenith | 1230 |
| tamer_09 | Aoi Vortex | 1245 |
| tamer_10 | Riku Chrome | 1260 |
| tamer_11 | Nia Eclipse | 1275 |
| tamer_12 | Haru Nova | 1290 |
| tamer_13 | Akira Zero | 1305 |
| tamer_14 | Mei Prism | 1320 |
| tamer_15 | Jin Overdrive | 1335 |

Each NPC has a stable tamer appearance and a persistent three-partner team.
The original picks ordinary starter species, excluding paradox/shiny/firewall.
**User-requested change:** start opponents at level 5. The original code uses
the player's initial party average plus a small roster offset, which must not be
ported because it contradicts the user's new request.

Original development: one counter per completed fixture, levels increase one
every three fixtures (capped 99), and eligible level-based evolution can occur
once every twelve fixtures. NeoMon can use its actual ABI/CAM-aware progression
while retaining the same private career principle.

## Rankings, bookings and championships

Standings sort rating descending, then wins descending, losses ascending and ID.
Ratings change using Elo K32 with minimum transfer four, winner cap 2400 and
loser floor 600. Signed streaks distinguish consecutive wins and losses.

A championship card occurs when week is divisible by four or its Monday–Sunday
span crosses a calendar month/year boundary. A card containing 31 December is
the annual Grand Championship. The title fixture pairs the holder with the
highest-ranked other member. If it is an NPC-only title match it closes Sunday.

The initial Solo Season World Champion is Jin Overdrive, reign 1, starting
week 1. Winning a title defense increments current reign defenses and career
defenses. A challenger win ends the old reign, creates the next numbered reign
and increments the new champion's title count. A non-title loss never transfers
the belt. Recent reign history retains twelve entries; older title events remain
in the permanent career archive.

Outside title booking, avoid the player's previous opponent when alternatives
exist. Every third week an active rivalry of at least 15 heat can influence
booking; otherwise choose among four nearest-rated available opponents. Other
members are shuffled into unique pairs using a persisted career seed and week.

Every match creates/updates the pair's rivalry: +12 heat for normal matches,
+24 for title matches, cap 100, -2 per Next Week. Track meetings, head-to-head
wins, last week and leader. Heat labels are NEW RIVALRY below 25, BUILDING from
25 to 64, and INTENSE from 65 onward. The complete sixteen-person pair space is
bounded at 120 rivalries.

## Battles and persistence

Use the existing manual battle screen and real player-owned instances, levels,
training, skills and stats. Restore HP/SP before the opening turn and after any
result. The NPC fields the same active count as the player, at most three. No
fleeing, wild scans, wild drops, Ranked points, energy or rubies. The player's
normal win/loss record also changes. Loss does not reset the career.

Original victory credits are sum(25 + 7 * enemy level), and XP is
sum(24 + 12 * enemy level + 8 * enemy stage rank). Active partners receive full
XP and +2 CAM; reserves half XP and +1 CAM. Use NeoMon's existing normal XP
rules if required for internal progression consistency, without double awards.

The current fixture has a unique token and match ID, and battle commands have
expected-turn guards. Both tokens are checked before settlement. Accepted turns
save full HP/SP, enemies and initiative queue; disconnect/reconnect resumes the
same battle rather than producing a win, loss or rerolled opponent. Save & Return
to World is available between matches and restores prior world location.

Each Next Week writes a complete immutable weekly card, standings, champion,
title events and news to the account's archive in the same transaction as the
new current state. History is requested in pages of eight; records are not
silently discarded because they are old.

**User-requested addition:** monthly, yearly and defense milestone credits do
not exist in this original reference. They must be implemented as new, balanced,
exactly-once payouts based on private calendar progress, league performance and
retained championship defenses. Do not describe these new amounts as copied
from the original.

## UI contract

Header: YOUR TAMER CAREER, private solo league eyebrow, full date and booking
week, Save & Return to World. Navy panels, cyan edging/highlights, gold title
accents and lime winners; readable hierarchy and natural-aspect sprites.

1. **This week:** left ~73% contains a player-match hero with animated leaders,
   names, date, event, championship marker and Fight/Next Week CTA; below is the
   complete eight-row card. Right ~27% contains animated reigning champion with
   reign/defenses/since-week, W–L/rank/titles career stats, and recent league news.
2. **Roster & rankings:** paged eight rows, rank, tamer sprite, partner sprite,
   name/YOU, level, rating, W–L, titles and signed streak. Player highlighted and
   champion rank accented gold. New NeoMon UI can expose all three real partners.
3. **Rivalries:** six cards per page in a two-column grid; participants, meetings,
   last clash and heat meter/classification; highlight player rivalries.
4. **Championship:** expanded reigning champion banner and newest-first reign
   history, holder, start/end weeks and defenses.
5. **Career archive:** eight saved weeks per page, event/date and View Match Card;
   full saved card drilldown plus champion after card and title-change/defense.

Footer explicitly communicates autosave and that the fictional calendar pauses
when the player leaves. Loading, failed archive load/retry, pending operations
and empty rivalry/archive states have deliberate UI messaging.
