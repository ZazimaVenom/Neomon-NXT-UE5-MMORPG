# GhostLine reference adaptation (contains spoilers)

The thirty original case beats and their causal order are retained. The trusted relief engineer is Marek Vale (he/him), the player's longtime friend. All private-party rules, nonrepeatable witness trials, the earned field-26 revelation, independent exits and surviving Iona epilogue are retained. The final team is three level-99 Firewall Mega Neomon.

Marek uses tamer_031 exclusively. Iona uses tamer_021, Noor tamer_049, and Pax tamer_050; recurring characters retain the same identity across roles. Pronoun changes were targeted to Marek; other characters' pronouns are unchanged.

| Reference partner | Neomon ID | Display name |
|---|---|---|
| kapurimon | `cyborg_in_training_001` | Rivibunmon |
| hagurumon | `cyborg_rookie_001` | Rivetminkmon |
| kokuwamon | `cyborg_rookie_006` | Magnetoadmon |
| solarmon | `cyborg_rookie_003` | Pistonjackmon |
| toyagumon | `cyborg_rookie_004` | Servohermitmon |
| guardromon | `cyborg_champion_001` | Kilnjawmon |
| gargomon | `cyborg_champion_023` | Sentrylynxmon |
| terriermon | `cyborg_rookie_009` | Portfawnmon |
| clockmon | `cyborg_champion_012` | Signalravenmon |
| mekanorimon | `cyborg_champion_010` | Sprockmantismon |
| chrysalimon | `cyborg_champion_018` | Scarabastmon |
| sorcermon | `cyborg_champion_017` | Arcstridemon |
| andromon | `cyborg_ultimate_001` | Smeltregentmon |
| woodmon | `cyborg_champion_009` | Turborammon |
| datamon | `cyborg_ultimate_014` | Opticowlmon |
| icemon | `cyborg_champion_006` | Cobaltmawmon |
| knightmon | `cyborg_ultimate_024` | Jadelancermon |
| wizardmon | `cyborg_champion_019` | Turbinecrestmon |
| angewomon | `cyborg_ultimate_025` | Volthierarchmon |
| infermon | `cyborg_ultimate_006` | Ferriscorpmon |
| cyberdramon | `cyborg_ultimate_003` | Bastiongryphmon |
| megadramon | `cyborg_ultimate_010` | Gearphoenixmon |
| metalmamemon | `cyborg_ultimate_019` | Recoilmarshalmon |
| tankmon | `cyborg_champion_011` | Bunkerbackmon |
| hiandromon | `cyborg_mega_005` | Titanservohornmon |
| ebemon | `cyborg_mega_016` | Aracitadelmon |
| wisemon | `cyborg_ultimate_023` | Ironmaskregentmon |
| craniamon | `cyborg_mega_007` | Aegisreactormon |
| ophanimon | `cyborg_mega_001` | Haloservarchmon |
| megagargomon | `cyborg_mega_010` | Raildominionmon |
| darkdramon | `cyborg_mega_019` | Grimthermionmon |
| machinedramon | `cyborg_mega_002` | Abyssiondrivemon |
| chaosdramon | `cyborg_mega_007` | Aegisreactormon |
| diaboromon | `cyborg_mega_009` | Nulladjudicatormon |

The first Niko partner evolves along the real Rivibunmon → Rivetminkmon → Kilnjawmon chain. Source-world art is replaced by the 31 distinct supplied cyberspace/machinery maps recorded in GhostLineAuthoring.json; the final source is map145's AI Brain. No public map catalog is replaced.

The original reward is intentionally replaced by the requested permanent **10% total Firewall wild-victory scan**. No Shiny or Paradox reward changes are part of this campaign. The Neomon inventory currently supplies small recovery capsules; reward quantities use those existing item IDs instead of introducing unsupported medium/large items.

## Studied reference

- Repository: https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG
- Inspected commit: `524096597522f6c3382166cbfc29b17298124adc`
- Design: `docs/GHOSTLINE_STORY_DESIGN.md`, `docs/GHOSTLINE_MAP_LAYOUT.md`, `docs/GHOSTLINE_V140.md`.
- Behavior/content: `venom/common/xros_story_content.py`, `venom/common/xros_story_layout.py`, `venom/common/story.py` and their campaign/Firewall mastery tests.
- Intentional requested adaptations: original companion Mara becomes male longtime friend Marek; all creature identities and player-facing terms use Neomon; original reward becomes permanent Firewall10% total scan per matching wild victory. The hub+30 fields, evidence sequence, level99 finale and one-time completion structure are retained.
