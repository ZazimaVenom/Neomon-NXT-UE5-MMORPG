# Battle rebalance: reference mapping and measured pacing

This update replaces the previous additive-power, attacker-level-multiplied
damage with the mechanics of **Digimon Venom NXT**, adapted to Neomon's existing
account, evolution, training and campaign systems. It does not claim to contain
a verified complete Cyber Sleuth stat or signature-move database. The reference
repository itself identifies its mechanics as original Venom NXT balance
inspired by Cyber Sleuth.

Reference repository: <https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG>

Studied revision: `524096597522f6c3382166cbfc29b17298124adc`.

## Sources and implementation

| Mechanic | Reference source | Neomon implementation |
| --- | --- | --- |
| Type and attribute effectiveness | `venom/common/game.py`, `type_multiplier`, `attribute_multiplier`, `effectiveness` | `NeomonNXTCombatCore.h`, `TypeMultiplier`, `ElementMultiplier`, `Effectiveness` |
| Base-stat ranges | `tools/import_assets.py`, catalog construction | Authored `Resources/NeomonSpecies.json`; species-specific role tradeoffs recorded in `COMBAT_ROSTER_DESIGN.md` |
| Level, stage and ABI growth | `venom/common/game.py`, `stats_for` | `NeomonNXTCombatCore.h`, `Stat` |
| Physical versus special damage | `venom/common/game.py`, `_strike` | `NeomonNXTCombatCore.h`, `CalculateDamage` |
| Free Attack and paid skills | `venom/common/game.py`, `_skills`, `_battle` | `Resources/NeomonCombat.json`, battle authority and shared automatic-combat rules |
| Continuous speed timeline | `venom/common/game.py`, `_queue`, `_advance` | `NeomonNXTTimelineCore.h`; shared by live battle authority and automatic combat |
| Symmetric ranked snapshots | `venom/server/ranked.py`, `_fight` | `NeomonNXTAutoBattle.cpp` and shared combat core |
| Guaranteed withdrawal | `venom/common/game.py`, `_battle` | Wild-only battle policy enforced by the Neomon server; visible UI control only for wild encounters |

## Combat rules

Physical actions use the attacker's **ATK** against the target's **DEF**.
Special actions use the attacker's **INT** against the target's **INT**. INT
therefore represents both special attack and special defense, matching the
reference's six-stat system. Existing `Spirit`/`spirit` save and data fields
remain the storage identity so permanent training is preserved.

The core damage expression is:

`max(1, floor((8 + offense × 0.72 − defense × 0.28) × move multiplier × affinity × element × variance))`

Variance spans 0.92–1.08. Basic Attack has multiplier 1.00 and costs no SP.
Physical skills normally use 1.45; special skills use 1.55. Content represents
these multipliers as powers 100, 145 and 155. A power of 155 therefore means
**155% of the normal stat-based hit**, not 155 flat damage.

Level affects the actual combat stats; it is not applied a second time as an
extra damage multiplier. Guard halves incoming damage until the guarding
partner's next action opportunity. CAM combos require a living active ally
and CAM of at least 20; their chance is CAM/500 and their bonus is 25%.

| Affinity | Strong against | Weak against |
| --- | --- | --- |
| Warden | Ravager | Cipher |
| Ravager | Cipher | Warden |
| Cipher | Warden | Ravager |
| Unbound | None | None |

Affinity advantage is 2× and disadvantage is 0.5×. Equal affinities and Unbound
matchups are neutral. Elements are separate: Fire beats Plant, Plant beats
Water, Water beats Fire; Electric beats Wind, Wind beats Earth, Earth beats
Electric; Light and Dark beat each other. An advantageous element is 1.5×;
other element pairs remain 1×, as in the reference. Both factors multiply, so
a correctly chosen affinity and element can reach 3× damage.

First action time is `500 / SPD`. A following action occurs at the current
battle clock plus `1000 / SPD`. Faster partners receive more action
opportunities. A promoted reserve waits a full `1000 / SPD` interval from its
entry time. Equal-time ordering uses the battle seed and stable roster identity,
so command arrival and array ordering cannot choose who attacks first.

## Preserved Neomon choices

- All 370 provided species receive authored affinity, element, distinct base
  stats and a coherent physical/special move loadout. The six roles are
  Balanced, Vanguard, Bulwark, Channeler, Sentinel and Skirmisher. These are
  original Neomon assignments; they are not Digimon names or claimed canonical
  Cyber Sleuth statistics.
- The level limit supported by Neomon's existing progression remains 200;
  the reference normally caps at 99. Level-100 campaign finales remain intact.
- The existing training budget remains `50 + ABI/2` points by default, with
  ten HP costing one point and other stats costing one point each. This is a
  deliberate preservation of Neomon progression, rather than the reference's
  separate 100-per-stat/300-total farm rule. Permanent earned bonuses are not
  deleted or silently rescaled.
- Normal, Paradox, Shiny and Firewall forms use the same underlying species
  combat profile; rarity does not create hidden damage multipliers.
- Neomon's established victory-only scans and campaign mastery rewards remain
  intact. Fleeing is not a victory and does not grant victory XP, credits, scan
  mastery or campaign completion. No other battle kind can use Flee.
- Species role tradeoffs and authored move names provide roster identity while
  retaining the reference's stat growth, damage channels and matchup structure.

## Reproducible validation

Run:

```sh
python3 Tools/validate_combat_balance.py
bash Tools/run_core_tests.sh
```

The balance validator compiles `Tools/combat_balance_probe.cpp` against the
actual production headers. Python supplies the installed species and move
records and summarizes returned measurements; it does not contain a second
copy of the damage or stat formula.

`BATTLE_BALANCE_VALIDATION.json` records the current source hashes and:

- Every provided species at levels 1, 5, 10, 30, 50, 100 and 200.
- Neutral and 3× advantageous hits, both damage classes, zero-SP battles and
  ordinary, maximum-ABI and legal maximum-offense training cases.
- Mirror 1v1, 3v3 and six-partner battles with three active slots; additional
  mixed-species, mixed-role squads exercise real loadouts and affinities.
- Every affinity/element combination and exhaustive cross-species level-gap
  pairs, including stronger evolution stages attacking weaker stages.
- Per-stage and per-level hit-count distributions, whole-battle action-count
  distributions, and any draw or safety-limit finish.

At the initial successful audit, level-1 neutral mirror opponents needed a
median of ten basic hits or six skill hits to defeat; at level 50 and above,
the medians were thirteen basic hits and nine skill hits. Equal-profile
neutral skills could not defeat full-health opponents in one or two hits.
Affinity and element advantages intentionally shorten these counts.

The strongest untrained level-5 attack against any level-50 species removed
at most 12.48% of maximum HP, even granting a 3× matchup and maximum variance.
For equal evolution stages, that maximum was 0.64%. These figures include
all 370 × 370 species pairs rather than only a selected example.

Level alone is not the sole measure of strength: a fully trained, ABI-200
Mega can still threaten an untrained Fresh partner. The maximal legal
offensive-training audit allocates all 150 available points to ATK **or** INT
in two separate builds; it never grants both allocations to one partner.
The report explicitly records this cross-stage edge case rather than masking
it with an arbitrary damage cap.

The dedicated timeline suite tests speed ratios, seeded tie fairness, delayed
reserve entry, double-precision save/restore and guard expiry. These are
portable source-level checks. Unreal Engine 5.8 compilation, live multiplayer,
UMG presentation and subjective encounter pacing still require editor/client
playtesting.
