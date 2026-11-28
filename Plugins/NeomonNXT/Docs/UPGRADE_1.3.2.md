# Neomon NXT 1.3.2 — defeat recovery and screen music

This is a cumulative source update over the tested 1.3.1 build. It includes the earlier battle presentation, ranked playback and gameplay fixes. Existing profiles, collections, accounts, rival records and ranked ledgers are retained.

## Install

1. Close Unreal Editor and stop the game server. Keep a backup of your working plugin and project Saved data.
2. Merge this archive's `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing the supplied files. **Keep existing Content, original Resources/RawAssets and Saved folders.** This small update does not contain the original large artwork/audio bundle.
3. Rebuild your project's **Development Editor / Win64** target with Unreal Engine 5.8. `Tools/Build_UE58.ps1` also supports a standalone plugin source build.
4. Run **Tools → Neomon NXT: Repair Background Music** once. The report should show **33/33 canonical tracks ready**. This only checks/imports background music and persists looping; it does not rebuild PublicWorld or reimport character/map art. If an imported track is missing, it needs the retained original `Resources/RawAssets/NeomonBGM&Sound/BGM` folder. The report identifies any missing source or failed import/save.
5. Save and repackage. Use the updated build for both host and clients.

No save reset is required. The prior sprite/UI import is not required again if it was already completed for 1.3.1.

## Party recovery and battle safeguards

- A party wiped out in battle receives its full maximum HP and SP on the authoritative server when the result is committed, including active partners and reserves. The battle screen keeps its final knockout visuals and explains that defeated parties were restored.
- Maximums use the same level and permanent-training calculations as combat. Recovery affects the participating party, not unrelated collection members.
- A party with any living member retains its injuries and spent SP. Ordinary damage, partial knockouts, victories and retreats still use normal healing, including free healing at NeoLab.
- All-defeated parties saved by older versions are repaired when profiles load and before entering another battle. Recovery is saved immediately; a save failure is logged for the normal autosave retry.
- Living reserves move into knocked-out active slots before a battle can ask for commands. HP and defeat flags are normalized together. Empty or invalid battle rosters are rejected.
- A server safety check resolves an unexpected state with no living active actor into a finished, dismissible result. Safety repair does not award XP, scans, currency, story progress or a season win. It cannot manufacture a victory reward from an invalid formation.
- Party replacement and NeoLab healing cannot overwrite the roster during an active battle. Ranked playback keeps its existing full-health simulation and committed ledger; it does not apply extra rewards or change field-party vitals.

There are no persistent status-ailment fields in this version; full restoration covers the existing HP/SP model.

## Screen music

| Screen | Existing named BGM |
|---|---|
| Main menu / account screen | BGM00 MainMenu |
| Atlas / level selection | BGM07 Level_Select |
| NeoLab | BGM11 NeoLab |
| NeoFarm | BGM03 NeomonFarm |
| Ranked arena | BGM13 RankedSeasonArena |
| Season career | BGM23 SeasonModeMain_UI |
| Rival tamers | BGM15 RivalTamers_UI |
| Dedicated BotActivity screen via the Blueprint audio hook | BGM15 botactivity_ui |
| Overview, Party, Collection, Shop, Story and other general menu pages | BGM12 ui |
| Every battle type | BGM16 AllInGameBattles |
| Season victory result | BGM22 SeasonMatchWin |
| Other victory results | BGM24 AfterBattleWin |
| Field exploration | The current habitat's existing map assignment |

The native Rivals page combines challenge rows and activity reporting and uses RivalTamers music throughout. A separate BotActivity screen can use its dedicated track through the same Blueprint audio hook.

The full menu takes precedence over habitat music. A battle or its result takes precedence over the menu beneath it. Closing a layer restores the correct underlying screen, and closing the menu restores the current habitat. Repeated profile refreshes must not restart a track. The field/menu playback position is retained while covered when its track has not changed.

Victory music begins after the final visible action has finished. Defeat/draw results retain battle music because the supplied catalog has no dedicated defeat/draw track. Music remains client-local. Missing dedicated tracks use a logged fallback; the repair action identifies and restores missing canonical imports.

## Verification scope

See `VALIDATION_1.3.2.txt` for the executed native tests and `VALIDATION.md` for the source-update structural report. The regression suites compile and execute the production combat, recovery and routing helpers with strict compiler warnings.

The original large asset bundle is deliberately not duplicated in this update. `python Tools/validate_plugin.py --source-update` explicitly lists omitted original asset checks and checks soundtrack references against the original inventory. Run the validator without that flag after merging into the full installed plugin to check the retained asset files.

Unreal Engine is not installed in the preparation environment. UBT/UHT compilation, live audio playback, cooked asset loading and multiplayer PIE have not been run here.

## Unreal acceptance checks

1. Lose a wild battle with every active partner and reserve knocked out. Dismiss the result: all party HP/SP should be full. Walk into the next encounter and verify attacks work.
2. Load an older all-defeated profile. Check that it recovers and can battle, then reconnect to confirm the saved repair.
3. Win or retreat with partial damage, including one knocked-out partner and one living reserve. Damage/SP expenditure should persist. Heal at NeoLab and verify full values.
4. Put knocked-out partners in the first active slots with a living reserve. Enter battle and verify the reserve is promoted without healing the injured roster.
5. Open every HUD tab, including Rivals activity refreshes. Verify the matching track, continuous looping and only one audible music layer.
6. Travel through Atlas, close the menu and verify the destination habitat music. Open a menu, enter a battle, finish it and return: verify battle → result → prior menu → current field routing.
7. Check both victory and defeat, a season victory, ranked playback, and a player on original team B. Victory music should begin after the final hit, and ranked energy/rating should be committed once.
8. Repeat on a listen host, remote client and packaged build. Return to the main menu/reconnect during UI transitions and verify no old world/battle track remains audible.
