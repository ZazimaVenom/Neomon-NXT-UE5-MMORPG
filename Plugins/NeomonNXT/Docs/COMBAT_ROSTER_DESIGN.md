# Neomon combat identities

The supplied roster contains 370 individual combat profiles. Every form has an
explicit affinity, elemental attribute and role in `Resources/NeomonSpecies.json`.
Normal, Shiny, Cyber Paradox and Firewall varieties share that species' combat
identity. Variety affects collection and appearance; it does not bypass the same
damage rules or turn a creature into a different elemental species.

## Affinity and elemental attribute

Warden overcomes Ravager, Ravager overcomes Cipher, and Cipher overcomes Warden.
Unbound has no affinity advantage or disadvantage. Fresh and In-Training partners
are Unbound, allowing early battles to introduce elemental matchups first.

Affinity belongs to the creature. Element belongs to the selected attack, so an
inherited Water attack remains useful on a creature that evolves into a Fire form.
The two elemental cycles are Fire > Plant > Water > Fire and Electric > Wind >
Earth > Electric. Light and Dark are mutually opposed; Neutral has no elemental
advantage or disadvantage. Exact multipliers are implemented by the shared combat
core rather than independently inside a UI or species generator.

Elements follow the named creatures' themes. Cinderquillmon uses Fire,
Tideclipmon uses Water, Glimmossmon uses Plant and Voltfinchmon uses Electric.
Cyborg does not imply Electric: Cryorelaymon uses Water, Forgesovereignmon uses
Fire, and Nulladjudicatormon uses Dark. Water includes icy creatures; Earth
includes metal and stone when another named force is not more appropriate.

## Distinct roles and stat channels

| Role | Strengths | Tradeoffs |
| --- | --- | --- |
| Balanced | Even foundation | No specialized multiplier |
| Vanguard | ATK, some speed | Lower INT, SP and defense |
| Bulwark | HP and DEF | Lower speed and ATK |
| Channeler | INT and SP | Lower ATK, DEF and HP |
| Sentinel | Mixed DEF and INT protection | Lower ATK and speed |
| Skirmisher | Speed and ATK | Lower HP, DEF and SP |

Physical skills compare ATK with DEF. Special skills compare the attacker's INT
with the defender's INT, following the source game's combined intelligence
channel. INT therefore provides special attack and special defense. The existing
`spirit` JSON field and `Spirit` saved property remain the storage name so earned
training and evolution metadata stay compatible.

Level-one base generation follows the reference's stage structure, where rank is
0 for Fresh through 5 for Mega:

| Stat | Base before role tradeoffs |
| --- | --- |
| HP | 120 + 30 × rank + 0–34 |
| SP | 24 + 4 × rank + 0–9 |
| ATK | 18 + 5 × rank + 0–11 |
| DEF | 16 + 5 × rank + 0–11 |
| INT | 18 + 5 × rank + 0–11 |
| SPD | 18 + 4 × rank + 0–11 |

Small deterministic rolls make the 370 profiles distinct. These rolls select
only numbers inside the stated bounds. They do not select affinity, element,
role, identity, artwork or evolution routes. Role tradeoffs are explicitly listed
in `Tools/generate_combat_roster.py`; their largest boost is 15%. Level growth and
permanent training are then applied once by the shared runtime builder.

## Canonical skills and compatibility

`Resources/NeomonCombat.json` defines 29 damage skills: all 11 legacy IDs plus
physical and special attacks for each of the nine elemental attributes. Each
species starts with four distinct choices covering physical damage, special
damage, its own element and Neutral. A basic Attack remains a free Neutral
physical action at 100% power. Physical skills use 145% power and 4 + stage-rank
SP; special skills use 155% power and 5 + stage-rank SP.

Existing equipped and inherited skills keep their IDs. Their live power, SP
cost, damage class and element resolve through this catalogue, so old save data
cannot retain obsolete per-slot damage numbers. Generic legacy signatures such
as Signal Burst and Spirit Pulse use the current species' element. Explicit
elemental skills such as Ember Fang and Torrent Pulse retain their own element
through evolution.

Descriptions promise only implemented damage behavior. Guard Strike retains
the old `GuardBreak` ID but does not claim a defense debuff; Velocity Strike
retains `VelocityBreak` without claiming a speed or initiative effect. No
undocumented healing, defense penetration or status effect is implied.

## Data integrity and authoring

Run `python3 Tools/generate_combat_roster.py --check` to check generated parity.
Run `python3 Tools/validate_combat_content.py` to validate every species, skill,
coverage rule and protected roster field. The generator's protected metadata
digest covers all 502 IDs, names, stages, artwork paths, availability flags and
505 evolution routes. A change to any of those requires explicit review rather
than being silently accepted by regeneration.

The 132 reserved entries retain their original unavailable status, empty skill
lists and conservative Neutral/Unbound identity. They never become collectible
merely because the combat catalogue now defines an identity for every slot.
