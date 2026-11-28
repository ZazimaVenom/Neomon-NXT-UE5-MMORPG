# 1.4.0 — NeoDex

NeoDex is now a first-class game-menu screen, backed by the authenticated account's saved scan data and owned collection. It follows the reference DigiDex's visible catalogue, animated cards, filters, scan scale and materialization reward rules. `NEODEX_REFERENCE.md` records the inspected repository and the adaptations to Neomon's actual content.

## Install

1. Close Unreal Editor and stop the host.
2. Merge `NeomonNXT` into `<YourProject>/Plugins/NeomonNXT`, replacing supplied files. Keep existing generated `Content`, other original `Resources/RawAssets` and the complete project `Saved` folder.
3. Rebuild **Development Editor / Win64** with Unreal Engine 5.8. Rebuild and update host and clients together: this release adds reflected scan-history fields, an owner-only replicated policy and a native widget.
4. Open the in-game menu and select **NeoDex**. NeoLab and the Evolution screen's scan tab also link there.

NeoDex reuses your imported Neomon Idle 1 / Idle 2 portraits and existing general UI soundtrack. It needs no additional artwork import. The cumulative package retains the 1.3.9 NeoFarm repair and original PNG; if the farm is already prepared successfully, no repeat preparation is needed for NeoDex.

## Catalogue and account progress

All **370 real supplied species × three varieties = 1,110 forms** are listed. Normal, Cyber Paradox and Shiny keep independent scan and ownership records. The 132 reserved species slots have no playable assets and are excluded. Forms remain visible at 0% scan; discovery does not hide the roster.

The blue/navy catalogue has twelve animated cards per page, responsive columns, search, stage and variety filters, progress views and sorting. Cards show stage, variety, current scan, owned quantity, a scan meter with the materialization threshold, and ABI reward information. Inspect a form for its record and evolution links, or preview its materialization before confirming.

Search uses the actual species names, IDs, stages and variety labels. The supplied Neomon registry has no type/attribute fields, so the interface does not invent those labels from the Digimon reference.

Existing scan and collection data populate NeoDex automatically. New persistent history tracks the highest scan reached, whether that exact form has been owned and materializations recorded since this update. Spending scan or evolving a partner does not erase recorded history. Earlier ownership/scan peaks that were never saved cannot be reconstructed; migration infers only facts present in the existing account save.

Current scan, history and collection stay in the account profile and replicate only to its owner. Static species definitions are shared; another account's scan progress is not. Page, search and filter selections remain in place during ordinary profile updates.

## Scan rewards and materialization

Default rules match the reference:

| Stored scan | New partner's bonus ABI |
| --- | ---: |
| Below 100% | Cannot materialize |
| 100–119% | 0 |
| 120–139% | 1 |
| 140–159% | 2 |
| 160–179% | 3 |
| 180–199% | 4 |
| 200% | 5 |

One materialization consumes **all** stored scan for the selected species and variety and creates **one** partner. At 200%, the reward is one partner with 5 permanent ABI and 0% scan remaining. The bonus is the partner's real ABI stat, so it counts toward existing evolution requirements and training capacity.

Materialized partners start at **level 1**, as in the existing materialization code and reference. The separately configured starter level remains **5**. A new partner enters the party if a slot is free, otherwise joins the NeoFarm if a resident slot is free, otherwise stays safely in the owned collection. Collection and farm membership remain distinct in Neomon; a full farm does not discard the new partner or consume scan without delivering it.

The server validates authentication, battle locks, species, available variety and current scan. It saves scan consumption, partner creation, placement and history as one transaction before reporting success. A failed save restores the complete previous profile. Repeating a spent-scan request cannot create another partner. AI materialization uses the same ABI and consumption rules and reports awarded ABI in its activity statistics.

## Global settings

Existing **Project Settings → Game → Neomon NXT → Collection** settings remain authoritative:

- `ScanCapPercent`: default 200; configurable range 100–999.
- `MaterializeRequirementPercent`: default 100; effective value is bounded by the scan cap.
- `bConsumeScanOnMaterialize`: default true, now consumes the complete stored amount.

The ABI formula remains based on each full 20% above 100%, capped at 5 even if the configured scan cap is higher. Deliberately disabling consumption retains the scan and allows repeated conversions; this existing administrator option is shown accurately in the preview. Production defaults use consumption.

Effective scan and placement rules replicate from the server to the owning client, so the preview does not depend on that client's local settings file. Farm and party capacity continue to use the existing global settings.

## Validation and engine acceptance

`VALIDATION_1.4.0.txt` records the checks actually run. Native scan tests cover reward boundaries, consume-all behavior, invalid inputs, variant availability, history, account isolation and the shared save-rollback transaction. Catalogue validation checks the real 1,110 form keys and the supplied three-image animation assets for every form.

**Unreal Engine is not installed in the editing environment. UBT/UHT compilation, live Slate/UMG layout, editor/runtime automation, cooking and multiplayer PIE have not been run here.** In the installed UE5.8 project:

1. Rebuild, open NeoDex and verify every variety, stage, search, sort and page. Test smaller windows and long names; portraits should alternate Idle 1 / Idle 2 without stretching.
2. Use two accounts with different scan progress; verify private, separate values before and after reconnecting.
3. Check 100%, 119%, 120%, 199% and 200% materializations. Verify the real partner ABI, level, exact variety and scan reset after reconnecting.
4. Test free-party, full-party/free-farm and full-party/full-farm placement. The new instance must remain in the owned collection in every successful case.
5. Confirm battle-locked accounts cannot materialize. In a disposable test project, run `NeomonNXT.NeoDex.Persistence.AtomicMaterialization` and check save-failure rollback.
6. Configure different scan rules on the host and confirm the owning client's preview follows them. Return to a public level or private farm and verify its music resumes.

Plugin version: `1.4.0-neodex`, numeric version 26. Preserve the complete Saved tree when backing up or moving the host.
