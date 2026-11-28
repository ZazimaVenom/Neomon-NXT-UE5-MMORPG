# Relay reference and adaptation

> Historical 1.5.0 release documentation. Version 1.6.0 replaces Relay’s Paradox reward with permanent **Shiny Scan Mastery** and adds the separate private Chronicles journey. See [UPGRADE_1.6.0.md](UPGRADE_1.6.0.md) for current behavior.

Reference repository: https://github.com/AkumaVenom/DigimonVenomNXT-MMORPG

Inspected commit: `524096597522f6c3382166cbfc29b17298124adc`.

Primary source read: `venom/common/story.py`, `venom/common/story_content.py`, `venom/common/game.py`, `venom/client/story.py`, `venom/server/main.py` and story tests.

| Reference behavior | Neomon implementation |
|---|---|
| First/Dawn campaign, nine two-map regions | Neomon Relay, 18 private playfields |
| Mentor/healer/shop/first trial on each first map; second trial and keeper on second | 54 authored NPCs and 27 main battles |
| Eight badge gates and unlocked atlas | Eight NeoBadges, validated portals and unlocked fast travel |
| Story belongs to session/account; shared party and economy | Owner-only profile/session, private spatial allocation and avatar/chat filtering |
| Per-campaign location and objective state | Independent `Profile.Relay`; existing Paradox `Profile.Story` preserved |
| First-clear training milestones | Persistent earned XP; no lowering or normalizing existing party levels |
| Saved battle decisions | Server checkpoint, validated restore and atomic command/result saves |
| First crown, rotating defenses, same-holder reclaim | Six recurring challengers; permanent completion separate from current title |
| Reference champion is authored at 96/96/95 | Three level-90 partners, as explicitly requested |
| Reference rare mastery gives 5% → 6% | Permanent total 10% Paradox wild scan, as explicitly requested |
| Source map art and species are Digimon-specific | Eighteen visually selected supplied Neomon habitats and actual supplied Neomon species |
| Source restores story party after every settlement | Retains Neomon's existing ordinary-injury/defeat recovery behavior and free campaign healers |

Authored runtime content is compiled in `NeomonNXTRelay.cpp`. `Resources/NeomonRelay.json` is its auditable content manifest, not an independently loaded override; the content validator checks that they match. Edit both together and rebuild if changing the campaign. Imported map art is reused privately, not duplicated into the public atlas. `RELAY_MAP_ART_REVIEW.md` records the selected map IDs and offline collision validation.

Artwork in `Resources/RawAssets/UI/Relay` consists of eight individually generated transparent badge PNGs and a landscape hero. `RELAY_ART_PROVENANCE.json` records the prompts and generation mode. None of these nine images replaces the original map or character artwork.
