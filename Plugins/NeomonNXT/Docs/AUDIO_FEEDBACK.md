# Local sound feedback and mixer

This update routes the 14 original supplied sound effects independently from background music. Existing map, NeoLab, farm, campaign, battle and result music routing is retained. The source effects are included in this update, and the narrow editor repair preserves their imported asset identities.

## Controls

Overview has separate Master, Music, Battle / World Effects and UI controls. Changes preview immediately; finishing a drag or leaving the screen saves device-local preferences. Project Settings > Game > Neomon NXT > Audio supplies defaults and optional named one-shot asset overrides. Muting music pauses its retained voice so unmuting resumes its position. Effect playback never replaces a music component.

## Event timing

- Hover and button feedback belong to the local player who owns that widget. Hover has a shared 120ms cue cooldown.
- Travel feedback follows confirmed field music map changes. Private quest dialogue interaction follows the owner-only confirmed dialogue RPC. L opens NeoLab; Escape and M/Tab play navigation feedback.
- Battle windup uses the recorded physical/special class. Impact feedback occurs only at the visible impact, using recorded damage, effectiveness, Guard and knockout snapshots. Result audio waits for presentation to finish.
- Healing/item feedback requires positive recorded recovery. Battle item recovery shows the actual +HP or +SP with floating green plus marks. NeoLab success feedback uses the confirmed heal receipt.
- Server-confirmed purchase/item/error notifications use a typed owner-only RPC and a unique receipt. No sound is broadcast to nearby players.
- Receipt deduplication survives widget reconstruction and duplicate reliable/property battle delivery. The cache retains 4,096 recent receipts. At most two UI effects and six world/battle effects coexist; oldest voices within a full channel are stopped first. Stopped/invalid voices are cleaned before the next cue, and all effects are destroyed on subsystem shutdown.

## Default cue assignments

The names below are game event assignments, not original source labels. All sources were decoded successfully and checked for duration, signal envelope, spectrum and headroom; listening and in-engine mix review remain acceptance tasks. In particular the short se157 transient is used for frequent UI interactions, the stepped tonal se109 is used for recovery/confirmation/results, and the long high-peak se083 has a reduced gain.

| Cue | Source | Channel | Gain | Pitch |
|---|---|---|---:|---:|
| UIHover | se157.ogg | UI | .24 | 1.18 |
| UIClick | se157.ogg | UI | .48 | 1.0 |
| UIBack | se157.ogg | UI | .42 | .84 |
| UINavigate | se157.ogg | UI | .40 | 1.07 |
| Confirm | se109.ogg | UI | .38 | 1.0 |
| Error | se104.ogg | UI | .26 | .84 |
| Heal | se109.ogg | Effects | .54 | 1.0 |
| Item | se101.ogg | Effects | .38 | 1.0 |
| Purchase | se109.ogg | UI | .45 | 1.10 |
| PhysicalAttack | se089.ogg | Effects | .36 | 1.0 |
| SpecialAttack | se096.ogg | Effects | .42 | 1.0 |
| Hit | se075.ogg | Effects | .42 | 1.0 |
| Guard | se100.ogg | Effects | .36 | 1.0 |
| Knockout | se083.ogg | Effects | .32 | 1.0 |
| Victory | se109.ogg | Effects | .62 | 1.0 |
| Defeat | se099.ogg | Effects | .38 | .90 |
| Flee | se105.ogg | Effects | .80 | 1.0 |
| Travel | se107.ogg | Effects | .36 | 1.0 |
| Interaction | se157.ogg | UI | .44 | .95 |
| Encounter | se103.ogg | Effects | .30 | 1.0 |
| EffectiveHit | se088.ogg | Effects | .42 | 1.0 |

Sources remain lossless copies of the user's supplied OGG files. See `OriginalSFXProvenance.json` for hashes and imported object paths. No generated or substituted audio is included.

## Verification

`Tools/test_audio_cue_core.cpp` exercises production cue descriptors, volume clamping, channel-independent cooldowns, invalid values, duplicate/out-of-order receipt handling and bounded history. `Tools/test_audio_routing_core.cpp` exercises existing context/voice resume behavior plus custom mixer gains. `Tools/validate_sfx_sources.py` checks original sources and import paths. These are source/native policy checks, not an Unreal compilation or listening test.

Engine acceptance: run Repair Sound Effects, save/cook its generated folder, check all four mixer controls and muted resume, verify public field clicks/WASD/L, test heal/purchase rejection and success, and play manual and automatic battles including guard, items, KO, escape and reconnect. Confirm no duplicate impact/result sound and no interruption to the correct background music.
