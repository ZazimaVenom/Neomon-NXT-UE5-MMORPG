# World Server activity stream

The World Server console is an operational view of authoritative gameplay on the
current Host & Play server. Records are produced by the server and kept in the
console subsystem's bounded, nonreplicated session buffer. Connected players do
not receive this buffer. Opening the console does not start or stop recording.

Each row has a timestamp, severity, category, player, action and compact details.
The stream reports meaningful gameplay decisions and outcomes; it is not a raw
network packet capture or a replacement for Unreal's engine log.

| Category | Recorded activity |
| --- | --- |
| Session | Transport connection, authentication acceptance or generic rejection, verified account creation, trusted local host restoration, duplicate login rejection, disconnect and disconnect-save outcome. |
| Travel | Accepted public map travel, saved entry/exit of private NeoFarm, restored farm sessions and rejected public-map travel. |
| Campaign | Saved entry, restoration, exit, portal/fast travel, NPC interactions, quest progress, quest credits and NPC healing across Relay, Paradox Chronicles and GhostLine. |
| Party / Progression | Starter choice, ordered party species and levels, tamer appearance outcomes, materialization, evolution/de-evolution, shop/capsule outcomes and training/CAM/ABI care outcomes. |
| NeoLab / NeoFarm | Recovery receipt outcomes, changed farm resident assignments and resident feeding outcomes. A replayed recovery receipt does not create a second healing event. |
| Economy / Rewards | Applied credit/NeoRuby changes, currency conversion, scan gains including variety, and party XP/level outcomes. Campaign/Season settlement summaries also report their authored rewards. |
| Battle | Battle identity, kind, opponent and context; accepted player decisions; rejected commands; published player and AI actions with turn, slots and damage; result summaries, retreat and result-screen exit. Ranked playback is identified as Ranked and does not award extra rewards. |
| Ranked / Season | Saved defender lineup, saved week advancement and saved career return. |
| Chat | Accepted local-chat character count, recipient count and public/private routing; muted attempts are rejected before delivery. Message bodies are omitted. |
| Persistence | Manual saves, public battle save results, committed private/Season settlements, profile-load failure, serialization failure, directory/write/archive failure and atomic replacement failure. |
| Moderation | Banned-login and jailed-gameplay rejection, plus native host-command outcomes produced by the console backend. |

## Interpreting outcomes

- **Saved / committed** means that operation's existing durable save returned
  success before its event was recorded. This includes campaign transitions,
  quest progress, NeoLab recovery, shop purchases, capsules and battle checkpoints.
- **Applied / accepted** describes authoritative live state or an accepted battle
  decision. Existing gameplay that uses normal autosave retains that policy.
  These rows do not claim that a file has already been written.
- **Result published** means the final battle state was published. Private
  campaign and Season transactions reach this point only after their checkpoint
  save succeeds. Standard public battles retain their existing behavior: a save
  failure can leave the result applied in memory for autosave to retry, and the
  separate Persistence row reports that failure explicitly.
- **Rejected / failed** means the indicated operation was refused or its save
  failed. The event is not a success receipt. Generic Progression feedback retains
  the gameplay operation's original wording; consult Persistence for file status.

Published battle actions are audited at the existing authoritative publication
boundary, after the private/Season transaction guard. Rolled-back attacks and
rewards are not logged as committed actions. An actor-local, nonreplicated cursor
prevents repeated presentation of the same serial from creating duplicate rows;
the terminal result is logged once per battle actor.

## Privacy and performance

Authentication instrumentation never includes submitted credentials, attempted
usernames, password hashes, account tokens, network addresses, account identifiers,
profile JSON or raw authentication errors. Accepted player labels use the verified
profile username. Chat bodies and raw client payloads are omitted. Backend records
are length-limited and stripped of control characters before rendering.

Movement replication, camera changes, local UI clicks, per-frame updates, repeated
status polling and private save contents are not individually recorded. Battle
actions, transactions and map changes provide useful operational detail without
per-tick noise. The oldest entries are discarded when the session buffer is full;
this stream is not a permanent audit archive.

Moderation gates run on the server. A hidden button is not the authorization
boundary. Player-initiated progress changes also require a live authenticated
controller and are blocked during logout, so retained profile memory cannot be
used to mutate progress after the final logout save. Settlement, persistence,
chat, finished-battle exit and logout remain available through their appropriate
paths; jail is refused for accounts with active or saved battles by the command
backend.

## Validation

`Tools/test_neocare_healing_adapter.py` compiles the actual NeoLab/shop/capsule
transaction methods against portable service doubles. Its added moderation cases
verify that detention and logout do not spend currency/items or heal partners,
failed saves never emit a saved-recovery event, and receipt replay does not
duplicate the audit event. These checks supplement the console authorization,
command and source-integration checks. They do not replace a UE5.8 build or a
listen-server test with remote clients.
