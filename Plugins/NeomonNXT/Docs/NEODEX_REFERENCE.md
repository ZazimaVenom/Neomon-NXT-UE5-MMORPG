# NeoDex reference and adaptation

The DigiDex implementation in the owner's [Digimon Venom NXT repository](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG) and both supplied DigiDex screenshots were inspected on 2026-10-05 UTC. Retrieved source blob hashes matched repository commit `524096597522f6c3382166cbfc29b17298124adc`.

Primary implementation references:

- [Species gallery and card presentation](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/client/laboratory.py): `ScanScreen`, full roster, filters, animated artwork, scan/owned display and materialization actions.
- [Authoritative materialization](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/common/game.py): `_materialize`, exact-form scan consumption and ABI rewards.
- [Variant presentation](https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG/blob/524096597522f6c3382166cbfc29b17298124adc/venom/client/varieties.py): independent variety identities and labels.

## Preserved behavior

Every supplied form is visible at zero scan; account progress does not hide the catalogue. Search, stage/variant filtering, readiness filtering, pagination, animated portraits, owned counts, and a scan meter distinguish the materialization threshold from the scan cap. Navy panels, blue/cyan edging and gold rare-form accents follow the supplied reference.

At the default 100% requirement and 200% cap, one conversion consumes all accumulated scan for the selected form and creates one partner. The reference ABI formula is `min(5, floor((scan - 100) / 20))` after checking readiness:

| Scan used | Permanent starting ABI |
| --- | --- |
| 100–119% | 0 |
| 120–139% | 1 |
| 140–159% | 2 |
| 160–179% | 3 |
| 180–199% | 4 |
| 200% | 5 |

Scan, historical progress and ownership remain private to the authenticated account. Materialization validates the request on the server, commits the scan and new partner together, and restores the previous profile if saving fails. Existing administrator scan settings remain available; the owning client receives the authoritative policy for its previews.

## Neo-specific adaptation

The supplied Neo registry now has **370 playable species in four varieties: 1,480 collectible forms**. Firewall was added in 1.7.0 using the owner's complete supplied v2 roster. Its 132 reserved slots are not real forms. Species records use their real stage, base stats and evolution routes. Firewall uses orange accents and awards 5% scan data per matching wild victory.

Materialized partners remain **level 1**, as in the existing Neo baseline and reference. New account starters remain **level 5**; these are separate rules. A free party slot receives the partner; otherwise a free NeoFarm resident slot receives it, with the permanent collection retaining ownership. If both are full, the new partner remains safely in the collection. This preserves Neo's separate collection/resident model rather than imposing the reference game's combined storage/farm limit.

Migration can infer previously owned forms from partners still in a legacy save and preserve its current scan peak. It cannot reconstruct conversions or former partners absent from that save; no historical counts are invented.

`python3 Tools/validate_neodex_catalog.py` checks the real form keys and metadata plus all 4,440 source sheet/idle PNG headers. For a cumulative source update without the original sprite tree, pass `--source-update`; the output explicitly skips only the three retained variety sprite trees and still requires all new Firewall artwork. These checks do not replace an Unreal build or visual PIE validation.
