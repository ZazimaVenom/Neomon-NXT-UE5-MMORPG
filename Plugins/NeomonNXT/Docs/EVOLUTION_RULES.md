# Evolution, de-evolution and bond progression

The supplied roster contains **370 playable Neomon**: 15 Fresh, 20 In-Training,
45 Rookie, 75 Champion, 95 Ultimate and 120 Mega. The additional 132 reserved
slots remain placeholders. Normal, Cyber Paradox and Shiny variants use the same
species graph; changing form preserves the partner's variant.

The graph preserves all 500 existing branches and adds five missing Cyborg
branches, for **505 forward routes**. Each `cyborg_in_training_001` through
`cyborg_in_training_005` now also leads to the third Rookie in its existing
three-species group: `cyborg_rookie_003`, `_006`, `_009`, `_012` and `_015`.
De-evolution follows those same routes in reverse. Every supplied Neomon has a
complete ancestry path to Fresh and a progression path to Mega. Fresh is the
lowest supplied stage and Mega is the highest; neither has a fabricated form
beyond that boundary.

## Shipped route requirements

These values are Neomon NXT's own balance defaults, stored in
`Resources/NeomonSpecies.json`. Every branch is checked by the server.

| Target stage | Required level | Required CAM | Required ABI |
|---|---:|---:|---:|
| In-Training | 5 | 10 | 0 |
| Rookie | 10 | 20 | 0 |
| Champion | 20 | 20 | 10 |
| Ultimate | 35 | 40 | 30 |
| Mega | 55 | 60 | 60 |

CAM is friendship; ABI is permanent development. The early stages require
friendship, and Champion or higher also requires ABI. Reaching the level alone
is therefore insufficient. The registry supports further per-branch attack,
defense, spirit and speed requirements; the shipped roster currently sets
those extra gates to zero.

The matching **Project Settings → Game → Neomon NXT** evolution settings
provide global minimum requirements. The effective gate is the greater of the
authored route value and the global setting. Raising a global CAM/ABI minimum
therefore tightens every matching route; lowering it alone does not weaken an
authored requirement. The UI and server use the same effective requirements.
Any attack, defense, spirit or speed gate uses the partner's total combat stat,
including its level and permanent training.

## Permanent ABI and changing form

Both directions reset the partner to **level 1 and zero XP**. They retain its
identity, owner, variant, nickname, CAM, accumulated ABI and permanent training.
Equipped moves are retained; empty slots can be filled from the new form.
HP and SP are restored to the new form's level-1 maximums.

ABI gains use the source form and its level **before** the transformation:

| Direction | Default permanent ABI gain |
|---|---|
| Evolve | `1 + floor(source tier / 2) + floor(source level / 10)` |
| De-evolve | `2 + source tier + floor(source level / 5)` |

Source tiers are Fresh 0, In-Training 1, Rookie 2, Champion 3, Ultimate 4 and
Mega 5. For example, changing a level-20 Rookie forward grants 4 ABI; changing
that same source form backward grants 8 ABI. These are gains before the ABI cap
is applied. De-evolution requires level 5 by default. Forward evolution also
requires at least level 2 in addition to its authored route requirements, so
repeated level-1 form changes cannot generate free ABI.

The default maximum ABI is **200**. `MaxABI` can be configured from 1 through
200; new gains stop at that cap. Lowering the setting never erases ABI already
earned by an existing partner. At or above the cap, its current ABI is retained
and no further ABI is awarded. The interface previews the actual gain after
the cap. ABI meat is not spent when it cannot increase ABI.

`EvolutionBaseABI`, `EvolutionLevelsPerABI`, `DeEvolutionBaseABI`,
`DeEvolutionLevelsPerABI` and `MinimumDeEvolutionLevel` expose these rules in
Project Settings. The stage contribution remains part of the formula.

## ABI training potential

The default permanent-training budget is **50 + floor(ABI / 2) points**: 50
points at 0 ABI, 80 at 60 ABI and 150 at 200 ABI. The configurable base is
`TrainingBaseCapacity`. Training-budget calculation clamps ABI to 0–200, even
if a legacy profile retains a higher value.

Ten added HP uses one budget point. Each added SP, attack, defense, spirit or
speed uses one point. The existing NeoMeat servings grant +5 HP, +2 SP or +1 to
one of the four other stats, consuming 0.5, 2 or 1 point respectively. The
server checks the budget before consuming training food. Existing bonuses
above the new capacity are preserved; more training becomes available when
the partner's capacity can cover the next serving. Changing form never
removes those permanent bonuses.

## Friendship and shop food

| Source | Default effect | Default price |
|---|---|---|
| Online time in the active or reserve party | +1 CAM per 300 seconds | Free |
| CAM NeoMeat | +5 CAM, up to 100 | 500 credits or 3 NeoRubies |
| ABI NeoMeat | +1 permanent ABI, up to the configured cap | 5,000 credits or 30 NeoRubies |

Only online party time counts; boxed collection partners and offline time do
not receive passive friendship. Food can be bought in the shop and fed to the
selected owned partner. Existing `CAMTreat` inventory remains usable as CAM
NeoMeat. Feeding a partner already at its relevant cap spends nothing. Form
changes preserve friendship, so raising CAM once continues to support later
evolution cycles.

The interval, passive CAM gain, food gains and both currency prices are
configurable in Project Settings through `PartyCAMIntervalSeconds`,
`PartyCAMGain`, `CAMMeatGain`, `ABIMeatGain`, `CAMMeatCreditCost`,
`CAMMeatRubyCost`, `ABIMeatCreditCost` and `ABIMeatRubyCost`.

## Design reference and provenance

The official Bandai Namco *Digimon Story: Cyber Sleuth – Hacker's Memory* PS4
English manual, pages 35–37, describes evolution returning a partner to level 1
while increasing ABI, de-evolution awarding more ABI than forward evolution,
ABI helping to meet evolution conditions and improving farm enhancement
potential, and food increasing CAM.

Source: [Bandai Namco English manual](https://d1vtv52f4vjbmu.cloudfront.net/manuals/digimon-story-hacker-memory/108_18_OnlineManual_Digimon_Cyber_Sleuth_Hacker%27s_Memory_PS4_GB_QS.pdf).
Retrieved and inspected 6 October 2026 (Australia/Sydney).

The manual does **not** publish the exact ABI arithmetic, item prices or the
Neomon roster's requirements. The numeric gains, caps, food effects and gates
in this plugin are explicit Neomon balance settings inspired by the described
development loop, not a claim of byte-for-byte Cyber Sleuth balance parity.

## Registry verification

Run `python Tools/validate_evolution_graph.py`. It checks all playable species,
reserved slots, artwork flags, duplicate/dangling routes, stage/family
continuity, attainable friendship/ABI requirements, reverse-route coverage and
complete paths to both natural endpoints. It returns a failing exit status
when any invariant is broken.
