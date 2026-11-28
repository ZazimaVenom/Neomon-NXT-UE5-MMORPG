# Neomon NXT 1.16.1 — account synchronization and manual server checkpoints

Source revision 55. Prepared 11 October 2026 (Australia/Melbourne).

## Delivery and verification status

This is a cumulative **source-only** update of the supplied `NeomonNXT.rar` baseline,
not a compiled plugin or a replacement game project. Resources, imported Content,
account saves and project-specific settings are not supplied, deleted, regenerated
or reset. Install into the existing complete project.

The implementation changes the profile transport, account/session handoff and
persistence policy. It is not a backup-restoration workaround. **Unreal compilation,
cooking, rendering and live multiplayer execution have not been performed here.**
The environment has neither Unreal Engine nor the intentionally omitted resources.
Do not treat portable tests as proof of an hour-long live reproduction being fixed.

## Global save setting — OFF by default

Open **Project Settings > Game > Neomon NXT > Persistence > Enable Global Autosaves**.
The C++ property is `UNeomonNXTSettings::bEnableGlobalAutosaves`, initialized to `false`.
The equivalent project `Config/DefaultGame.ini` entry is:

```ini
[/Script/NeomonNXTRuntime.NeomonNXTSettings]
bEnableGlobalAutosaves=False
```

Keep this false for the requested manual-save operation. Existing project overrides
should be checked in the editor after rebuilding; retain all other host configuration.

| Action while global autosaves are OFF | Behavior implemented |
| --- | --- |
| Ordinary player gameplay/checkpoints | Retain accepted account, transaction and ledger changes in server memory. |
| Ordinary player Logout or disconnect | Retain the latest authoritative account in memory; no logout-triggered profile serialization/disk checkpoint. |
| That player rejoins the running server | Load the retained account, not an older disk version, then transfer a verified owner snapshot. |
| Admin `/saveall` | Capture live accounts and flush pending online **and disconnected** accounts, commerce, Season history, ranked, AI rivals and social data. |
| Successful in-game admin Logout | Perform the same complete checkpoint before closing the hosted world. A checkpoint failure keeps the session open. |
| Admin restart through the existing console lifecycle | Checkpoint through the same admin path before the controlled restart. |
| Timers, battle checkpoints, ranked results, AI-rival event saves | Do not bypass the global autosave switch. |

Account/password creation and moderation records remain immediate security writes;
local audio/video preferences and diagnostic logs are not progression autosaves.
Finishing a previously authorized, interrupted disk-checkpoint journal is also not
a new gameplay autosave. The change does not suppress these integrity/security paths.

**Memory retention is not disk durability.** With autosaves disabled, a server crash,
forced termination, power loss or stopping the process without a completed admin
checkpoint can lose all progress since the last checkpoint. Newly registered
credentials can exist even though the new character has not yet been checkpointed.
Use `/saveall` at deliberate safe points and the in-game admin Logout to close normally.
Saving can still pause the server when the admin deliberately requests it; this patch
does not turn disk checkpoints into asynchronous I/O or guarantee zero frame hitches.

Turning the setting on opts back into automatic/event persistence for the covered
systems. Ordinary logout itself still uses a memory-only handoff.

## Preventive account/reconnect changes

### Full profile transport

The old `ANeomonNXTPlayerState::Profile` owner-only replicated property carried the
entire growing profile, including nested Season and ranked data. Battles read the
server profile, while menus read the client's profile. That separation is consistent
with the reported intact battle team but empty menus; no runtime trace was supplied
to prove it was the only cause of the observed failure.

The replacement sends a frozen JSON snapshot using compressed, reliable, owner-only
RPCs with **1,024-byte chunks** and **four chunks in flight**. It verifies dimensions,
protocol, CRC, account identity, required fields and party/collection references before
publishing the full profile once. Updates arriving during a transfer queue a newer
snapshot rather than changing the payload in flight. Commerce and recovery revisions
prevent stale snapshots from rolling back a newer accepted transaction.

There is a 32 MiB bound on compressed and expanded snapshots, a 30-second inactivity
threshold and bounded automatic retries. An oversized, invalid or unavailable snapshot
produces a specific loading error, not a default account shown as if loading succeeded.
A Retry action requests synchronization; it does not restore a backup.

The initial profile barrier waits for both a complete snapshot and the owning
PlayerState. Normal HUD/gameplay, world entry and battle resumption are gated on
readiness. Later updates retain the last verified client profile until the next full
snapshot is accepted. Public presence and scan policy remain separately replicated.
The loading widget builds its tree during initialization before Slate construction.

### Authentication and session identity

A new connection is not identified by an empty display name. Authentication validates
credentials/account ID; duplicate-session checks require a genuinely live controller
owning that PlayerState and an uncommitted logout. A retained, disconnected profile
is not an active login.

The old generic `Unauthenticated connection` label was also returned for missing names;
that label alone did not establish a rejected credential check. Logs now distinguish
pending authentication, rejected credentials, accepted identity, profile load failure,
server profile load, snapshot transfer and completed synchronization. Passwords are
not logged. Look for the account's `Credentials accepted`, `Account authenticated`
and `Profile synchronization complete` events rather than treating the initial
pending-connection label as a completed authentication result.

### Session retention and disk checkpoint integrity

The GameInstance profile subsystem retains deep value snapshots keyed by authoritative
account ID. They survive PlayerState/controller destruction. A normal logout captures
the latest positions/progression but does not serialize the profile, write archive
records or force a ledger save. Rejoin prefers this accepted in-memory state.

Manual commerce changes accept all participants and the market together under the
persistence lock. Revision fences reject stale sessions. `/saveall` covers disconnected
participants as well as online ones so a trade cannot be checkpointed from only one
currently connected side. A version-2 all-profile journal extends the existing replay
format; original version-1 transaction journals remain readable. Pending checkpoints
are reported as successful only after all profile/market targets finish.

Unsaved Season history is retained separately when it drops out of the bounded recent
history window, then written to the existing separate history files at the admin
checkpoint. Ranked rollover archives, rival changes and social state also wait for
that checkpoint in manual mode.

Ranked, rival and social ledgers are saved after the profile/market domain and each
result is checked. This is **not** one cross-file-system transaction across every
subsystem. If a later ledger write fails, earlier successful writes are not undone;
the admin receives the failed status and logout remains open for retry.

Existing unreadable or mismatched profile files are not overwritten with empty
accounts. Those checks are additional safeguards, not the synchronization fix.
This patch cannot reconstruct progress that was already overwritten before it was
installed; preserve existing files and backups rather than resetting accounts.

## Install into the complete existing project

1. While the current server is still running, checkpoint its progress through its
   existing admin controls. Close the host and Unreal Editor. Make a separate backup
   of the full project `Saved` folder and current `Plugins/NeomonNXT` folder.
2. Extract this package outside the project. Merge its `NeomonNXT` directory into
   `YourProject/Plugins/NeomonNXT`, replacing the matching source files and plugin
   descriptor. **Do not delete the existing plugin folder first.** Keep all existing
   `Resources` and `Content`, including the omitted sprites, BGM and resource JSON.
3. Preserve custom project configuration. Add/verify just the boolean shown above
   under the existing NeomonNXT section of the project's `Config/DefaultGame.ini`.
   Do not overwrite the entire project configuration with plugin sample defaults.
4. Rebuild with the existing complete project and matching Unreal installation. The
   included baseline helper is `Plugins/NeomonNXT/Tools/Build_Windows.cmd`. Reflected
   properties and RPCs changed, so use a full Editor/Game rebuild, not Live Coding.
   If stale generated output persists, remove only generated plugin `Binaries` and
   `Intermediate` while the editor is closed, then rebuild. **Never delete `Saved`,
   source, Resources or Content as a repair step.**
5. Repackage and deploy the **same new build to the host and every client**. Mixing
   the former whole-profile replication build with this RPC protocol is unsupported.
   This update does not require artwork imports or map regeneration.

## Required Unreal acceptance before production use

Use a copy of the host's save directory, not the only copy of production accounts.
After the full native build, run the added `NeomonNXT.Accounts` automation group in
Session Frontend. Five native tests cover the real reflected codec, corrupted payload
rejection, repeated disk reopening, manual retention/offline flushing, older Season
history and interrupted admin checkpoint replay. They are included but unrun here.

Then run a listen host and a separate joining client, not just the host UI. Reproduce
the six-member party, substantial Season progression and ranked grade A, log the
ordinary client out and back in twice; repeat for grade B. Compare party identities,
levels/XP, balances, inventory, map/private-session state, Season career and ranked
fields in menus against the server account and battle team. Confirm the sync-complete
log appears and the loading barrier does not expose a default profile.

With autosaves false, watch progression-file hashes/timestamps across gameplay, AI
training and ordinary client logout. They must not change from a new automatic
checkpoint. Keep one progressed player disconnected, run admin `/saveall`, restart
normally and verify that player's complete progress and rival/ledger changes reload.
Repeat with in-game admin Logout instead of `/saveall`. Test failed disk writes on
an isolated copy and confirm the admin remains connected with a failure message.

Test delayed PlayerState delivery, interrupted synchronization, packet loss, slow
clients and a simultaneous login attempt. These live networking cases were not run
in the editing environment. For performance acceptance, inspect frame times and file
I/O after multi-day equivalent rival growth; portable tests do not measure your host.

## Portable evidence

See `VALIDATION_1.16.1.md` and the bundled `Validation_1.16.1` logs. Run focused portable
checks from a terminal with Python and a C++17 compiler available (`CXX` may select it):

```text
python Tools/test_profile_sync.py
python Tools/test_manual_saving.py
python Tools/validate_compile_surface.py
```

The portable retention harness compiles actual selected production method bodies
against UE-shaped doubles. It does not execute Unreal UObject lifecycle, real JSON
reflection, real network channels or the production journal's filesystem operations.
