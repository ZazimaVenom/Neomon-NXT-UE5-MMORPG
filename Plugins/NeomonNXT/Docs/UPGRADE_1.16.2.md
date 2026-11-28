# Neomon NXT 1.16.2 — wild groups and Level Select

Source revision 56, based on the supplied 1.16.1 account-sync/manual-save source.

## Install

Close Unreal Editor and merge this archive's `NeomonNXT` folder into your existing
`Plugins/NeomonNXT` folder, overwriting the included files. Keep your existing
Content, Resources, map PNGs, sprites, imported assets, project configuration and
Saved data. This is a source-only update; do not replace the complete plugin by
deleting it first. Rebuild your existing UE 5.8 project and use the same updated
build on the host and clients. No asset reimport or account reset is required by
this change.

## Changes

- Each new walking encounter in a public habitat or private campaign field rolls
  1, 2 or 3 active wild opponents with equal probability. Consecutive encounters
  may have the same size. Peaceful hubs remain battle-free.
- Each opponent independently rolls from the existing area's species pool,
  level range and variant rules. Repeated species are valid and receive distinct
  battle identities. Missing optional variant artwork falls back to Normal using
  the existing availability rule.
- All opponents use the existing wild combat balance. Player party limits,
  encounter frequency, movement cooldowns and safe walking distances are unchanged.
- Defeat every opponent to win. Existing individual targeting, speed turns,
  animations and target switching operate across the group.
- Victory grants the existing credits and scan amount for each defeated wild
  Neomon. XP sums enemy level × 28, with the existing minimum of 50 applied once
  to the battle. Duplicate species/variants accumulate in the same capped scan
  record. Existing mastery bonuses still apply. Fleeing and losing grant no rewards.
- Campaign checkpoints preserve all opponents, including defeated members, HP/SP
  and action order. Older one-opponent checkpoints remain supported. Settlement
  uses the existing transaction and manual-save policy.
- The menu button and destination heading now read **LEVEL SELECT**. Related
  navigation guidance uses **Level Select**. Internal Atlas identifiers and music
  routing remain compatible.

Authored trainer/boss teams, ranked/friendly battles, background AI-rival
simulation, account synchronization and persistence settings are unchanged. The
existing `InitializeWildBattle` Blueprint/admin hook still starts its explicitly
selected single opponent; natural field encounters use `InitializeWildGroupBattle`.

## Verification

See `VALIDATION_1.16.2.md` for the checks actually run and their limitations.
Unreal Engine is not installed in the implementation environment, and this
source baseline intentionally omits the game resources. Unreal compilation,
cooking and multiplayer playtesting must therefore be completed in the existing
full project.

In the full project, run the `NeomonNXT.Combat.RuntimeAdapter` automation tests.
Then check walking encounters of all three sizes in a public habitat and campaign
field; target the third opponent; defeat one enemy and continue against survivors;
win, flee and lose; reconnect during a partially completed campaign encounter;
and confirm Level Select navigation/music. Use the established admin save flow
when testing persistence across a complete server restart.
