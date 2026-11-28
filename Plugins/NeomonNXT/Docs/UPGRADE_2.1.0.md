# NEOHUB and The NeoKeeper — 2.1.0

This cumulative source update starts from the working 2.0.4 Frontline baseline.
It includes the supplied hub image, collision image and Keeper sprite, plus two
generated transparent effects/UI assets. Existing game assets and saves are not
included in this small source distribution and must be retained in your project.

## Installation

1. Stop the host and close Unreal. Back up your project and Saved directory.
2. Merge this archive's `NeomonNXT` folder into `Plugins/NeomonNXT`. Preserve your
   existing Content, Resources/RawAssets and Saved data. Do not replace the whole
   installed folder with only the source archive's files.
3. Regenerate project files if needed and rebuild **Development Editor / Win64**.
4. Open the editor outside PIE and run **Tools → Neomon NXT: Import NEOHUB + NeoKeeper**.
   The successful report confirms **4 textures, 3 sprites**, exact source image
   registration and **2,073,600 collision pixels**. Fix any reported error and retry.
5. Save and package matching host and client builds. The importer registers
   `/NeomonNXT/NeoHub` for cooking; the runtime build stages `NeoHubMap.json` as UFS.
   Existing PublicWorld and habitat assets do not need rebuilding or reimporting.
6. Open **Tab → NEOHUB**, directly below Level Select, and select **Enter NEOHUB**.

`Import All Bundled Assets` also includes the hub importer. The dedicated command
is sufficient for an already working installation. It deliberately repairs this
small fixed asset set in place and leaves existing habitat registrations alone.

## The public plaza

NEOHUB has public map identity 147 and its own image and collision registry,
separate from the 146 habitat rows. It is another zone in the existing public
world, so it uses the same authoritative movement, map relevance, public chat,
and replicated player/follower actors. This is a shared destination for players
on the same game server, not a new cross-server matchmaking service.

Automatic walking encounters, server wild-battle creation and direct wild-battle
initialization reject NEOHUB. Other habitats retain their existing 1–3 wild groups.
The map image and collision mask are preserved byte for byte from the supplied
RAR. The collision grid retains every original pixel, without downsampling.

Arrival is at source-image pixel **(920, 875)**. The Keeper's fixed anchor is the
centre of the visual floor emblem at **(927, 536)**. His original sprite is anchored
at its foot pixel **(60, 115)**. Breathing changes his silhouette around that pivot;
the aura rotates and pulses. The actor never walks or changes its world anchor.

Walk near the centre and click the gold nameplate. Interactions are validated on
the server for account readiness, location, distance and current activity.

## Keeper interactions

- **Talk:** one uniform random selection from exactly **1,000 unique authored
  two-page conversations** per accepted interaction. Use Next and Finish, or
  Previous to reread. A random selection can repeat a previous conversation.
  The catalogue is compiled into the runtime, so packaged clients and dedicated
  servers do not rely on loading an editor-only dialogue file.
- **NeoDex Evaluation:** distinct available species seen and materialized, counting
  each species once across varieties. Seen includes recorded lifetime discovery,
  ownership and existing collection. Materialized uses the recorded lifetime
  materialization counter; starters, trades and evolutions are not falsely counted
  as materializations. Entries from before lifetime tracking cannot be inferred
  retroactively. Evaluations celebrate milestones and suggest the next target.
- **The Keeper's Trial:** existing party battle rules against six rested level-95
  Mega cyborg Neomon. Normal active/bench rules and automatic replacements apply;
  all six are members of the opponent's full party. Consumables are disabled and
  trial damage does not alter the player's stored party health.

| Species ID | Variety | Level |
|---|---|---:|
| cyborg_mega_002 | Cyber Paradox | 95 |
| cyborg_mega_005 | Cyber Paradox | 95 |
| cyborg_mega_007 | Firewall | 95 |
| cyborg_mega_009 | Firewall | 95 |
| cyborg_mega_010 | Shiny | 95 |
| cyborg_mega_019 | Shiny | 95 |

The factory checks that each species is a real Mega and that its requested
variety exists. An incomplete installed catalogue produces a clear error instead
of substituting a weaker or incorrect team.

## First victory and persistence

The first eligible Keeper victory unlocks **Keeper's Blessing** on that account:
permanently **10% more Normal-variety scan data from wild-battle victories**.
It is a relative multiplier, not ten percentage points added to every award.
Existing scan caps and campaign bonuses remain in effect.

Integer scan storage retains the fractional tenth separately for each species'
Normal scan record. For example, successive base awards of 5 for the same Normal
species become **5, then 6**. Defeats, escapes, non-wild rewards and other varieties
receive no Keeper bonus. Overflow is not banked while a scan record is capped.

The unlock and battle identity are committed with the existing revision-checked
profile transaction before the first victory is presented as rewarded. Transient
commit failures retain the frozen result for retry. Repeated settlement of the
same victory cannot create a second reward. Subsequent challenges remain playable,
but **all rematches give zero EXP, credits, scan data, items or extra blessings**.
The trial's first victory also gives no ordinary battle EXP or credits: its reward
is the one-time permanent unlock.

The existing 1.16.1 save policy is preserved. With automatic saves disabled,
successful account changes live in server memory until the established admin
`/saveall` or successful admin logout checkpoint. Use that checkpoint before
stopping the server. Ordinary logout/reconnect preserves retained account state;
forced process termination may lose changes since the last checkpoint, as before.

## UE 5.8 acceptance checklist

Portable and source tests accompany this update. Unreal compilation, asset import,
cooking, rendering and real network execution require the full project and engine.

1. Build the Editor target and run the hub importer; confirm the complete success
   report, full-colour floor, invisible collision mask and clear nameplate text.
2. On one host with two clients, enter NEOHUB. Verify both players and each follower
   are visible to the other, movement stays on the mask, and no wild encounters
   occur. Test a late join, leaving the plaza and reconnecting into it.
3. Inspect the Keeper from different camera zooms. His feet stay on the central
   emblem while the silhouette and aura animate; the nameplate opens its dropdown.
4. Talk and advance both pages. Open/close the menu, change maps and reconnect with
   another account; no stale dialogue, reward state or menu content should transfer.
5. Evaluate a fresh account and one with spent scan data and multiple varieties;
   verify distinct-species counts and lifetime materialization milestones.
6. Win the trial once, check the blessing, checkpoint and restart. Verify its
   persistence, scan carry and a rematch with no EXP/credit/item changes. Exercise
   loss, escape and disconnect, including a disconnect around the result boundary.
7. Run packaged host/client builds and the native
   `NeomonNXT.NeoHub.NeoKeeper` automation suite alongside the existing account-sync tests.
8. Confirm normal wild groups and Frontline still work, matchmaking refresh remains
   manual, and the auto-battle interruption buttons remain absent.
