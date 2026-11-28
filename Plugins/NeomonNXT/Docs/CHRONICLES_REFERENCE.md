# Paradox Chronicles reference and adaptation

Reference repository: https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG

Inspected commit: `524096597522f6c3382166cbfc29b17298124adc`. The repository's remote `HEAD` was checked during this update and matched that commit.

Primary sources: `venom/common/world_ds_story_content.py`, `venom/common/story.py`, `tests/test_world_ds_story_engine.py`, `tests/test_world_ds_story_acceptance.py`, and `tests/test_world_ds_story_protocol.py`. The reference campaign identifier is `world_ds_paradox`.

## Gameplay contract

| Reference behavior | Required Neomon adaptation |
|---|---|
| Eighteen maps: one peaceful service hub and seventeen fields | Eighteen private Neomon campaign playfields, with no battles in the hub |
| A local quest giver, tamer, guardian, medic and outfitter in every field | Ordinary authored NPCs using the player's existing account systems |
| Accept assignment, defeat its tamer, return and submit the assignment, then defeat the guardian | Explicit saved quest stages; winning the tamer battle alone does not unlock the guardian |
| Each guardian grants one permanent unique Paradox Crest | Seventeen different crests; rematches do not duplicate or consume them |
| Each forward gate checks the field's crest; later destinations require the exact preceding crest set | Server-checked progression through physical gates and any unlocked travel menu; free retreat and revisits |
| The seventeenth field has its own regular guardian, then a separate summoning anchor | Earn crest seventeen before challenging the finale |
| The finale is one battle against three distinct level-100 Paradox Mega opponents | Three actual supplied Neomon Mega species using their Paradox variety |
| The complete crest set and all guardian victories gate the finale | No unlock based only on a count, a UI state, or a client-supplied victory |
| Completion survives later defeats and campaign switching | Permanent completion and mastery; finale replays cannot stack rewards |
| A campaign owns its location, accepted quests, completed NPCs, crests and current battle binding | Separate saved campaign progress; party, stats, inventory, currencies, NeoLab and NeoFarm remain account-owned |
| Story presence is partitioned by account and map | Other accounts and MMO rival populations do not appear in the private campaign |

The reference contains 92 authored NPCs, 17 assignments and 35 battle encounters: seventeen tamer battles, seventeen guardian battles and the finale. Its tamer/guardian levels progress through `10/13, 15/18, 20/23, 25/28, 30/33, 35/38, 40/43, 45/48, 50/53, 55/58, 60/63, 65/68, 70/73, 75/78, 80/83, 86/89, 92/96`, followed by the three level-100 opponents.

## Intentional differences

- The narrative, characters, dialogue and opponent roster are adapted for Neomon. Existing supplied Neomon habitat art and its collision data replace the reference's World DS maps. Source-specific names, branding and species are not campaign dialogue.
- Neomon Relay's first championship now grants permanent **Shiny Scan Mastery**. Paradox Chronicles completion grants permanent **Paradox Scan Mastery**. These are independent entitlements.
- Each mastery sets eligible wild-victory scan data to **10% total**, matching the requested Neomon behavior. This is not an additional ten percentage points or a multiplier. The reference's `+20%` relative reward changes a 5% scan to 6% and is deliberately not copied.
- Existing Relay champions retain an automatic entitlement to the replacement Shiny reward even after losing the title. Relay completion alone must no longer grant Paradox mastery. Already accumulated scan data is preserved; it is not recalculated or removed.
- The previous Neomon battle-list campaign is migrated once from recorded guardian chapter victories and explicit final-completion facts. Proven guardian clears preserve their corresponding assignments and crests; a proven previous finale preserves completion and Paradox mastery. A chapter number, badge count or old generic scan flag alone is insufficient proof.
- Players enter with their existing party's actual levels and statistics. Reference XP milestone floors are not a requirement to rescale a party on entry. Any Neomon victory XP remains normal, persistent account progression.
- The reference heals the party after every story result. Neomon retains its established injury and defeat recovery rules and provides free campaign recovery. A defeat must never permit another battle with a completely defeated, unusable party.

## Boundaries and validation

This is a source-behavior reference, not a claim that the Python game or its map assets were ported into Unreal. Autonomous MMO bots, PvP/ranked participants, additional reference campaigns and reference-only reward varieties are outside this campaign adaptation.

Reference content construction and progression helpers were exercised with a lightweight metadata fixture: eighteen maps, ninety-two NPCs, seventeen quests, thirty-five battles, seventeen unique crests, all seventeen accept/battle/turn-in/guardian sequences, sequential map gates, and the three-member level-100 finale passed. This verifies the interpreted source contract; it does not replace the reference game's complete combat or WebSocket integration suite.

The authored Neomon manifest was independently checked against the supplied map and species catalogs: eighteen distinct existing map sources; all seventeen linked quest, tamer and guardian definitions; seventeen unique crests; available Paradox artwork; and three distinct Mega species at level 100. The finale uses Nulladjudicatormon, Gyrosanctummon and Gravitronrexmon. A separate C++17 check compiled the production pure progression rules with warnings treated as errors and passed every field-prefix gate, each missing-guardian/crest finale rejection, quest turn-in states, and the complete mastery/variety/wild-victory matrix. Runtime source and narrative manifests were also checked for leftover source-game names.

Neomon content, source and portable gameplay checks are separate from Unreal validation. Compilation with the target UE 5.8 toolchain, asset import/cooking, visual playtesting, saved-session recovery and simultaneous-client privacy must be verified in Unreal. An offline source check cannot establish those runtime results.
