# Neomon NXT 1.3.1 — original Venom battle layout and ranked playback

This is a cumulative source update over your tested 1.3.0 plugin. It retains the rival simulation, 12-hour activity reporting, ranked seasons/rewards/energy, save data, sprite alpha repair and previous fixes.

## Apply the update

1. Close Unreal Editor. Merge this archive's `NeomonNXT` folder into `<YourProject>/Plugins/NeomonNXT`, replacing the supplied files. Keep the existing `Content`, original `Resources/RawAssets`, and project `Saved` folders.
2. Rebuild your project's **Development Editor / Win64** target in Unreal Engine 5.8. The supplied `Tools/Build_UE58.ps1` also supports a standalone plugin source build.
3. Open the project and run **Tools → Neomon NXT: Repair Sprite Alpha + Import UI Polish**. Let imports and material compilation finish, then save. This imports the new blue battle background without rebuilding PublicWorld or reimporting the large character/audio bundle.
4. Start PIE or repackage the game. Host and clients must use the updated code because battle presentation replication changed.

No profile/ranked/rival save reset is required. Existing character Idle flipbooks are used directly. The backdrop imports at `/NeomonNXT/UI/Art/T_UI_VenomBattleBackground.T_UI_VenomBattleBackground`; `/NeomonNXT/UI` and `/NeomonNXT/Generated` remain registered for cooking.

## Battle presentation

- The enemy formation occupies the upper row and the local player's active party occupies the lower row, including when that player is original team B in a two-player battle.
- The field background is exported directly from your Digimon Venom NXT repository's original `battle_arena.py` renderer at commit `524096597522f6c3382166cbfc29b17298124adc`. The original blue perspective grid, circuit edges and center geometry are retained. The pinned sources, checksums and reproducible export script are in `Resources/RawAssets/UI/VenomBattleSource` and `VENOM_BATTLE_PROVENANCE.json`.
- Native text and controls follow the original navy/cyan/red/lime/gold palette. The right partner sidebar, lower Attack / Skill / Items strip and battle log use a responsive 1280 × 720 layout.
- Click a living opponent to select the gold TARGET frame; select your acting partner before issuing its command. Skills and usable items expand from the command strip. Manual switching and valid retreat rules remain supported.
- Attackers move toward the opposite row and return. Damage, SP use and HP changes land at the impact; a defeated occupant completes its hit effect before a reserve replacement appears.
- Every battle sprite, partner sidebar portrait and Neomon menu thumbnail uses the authored Idle 1 / Idle 2 flipbook. Stable widgets and a shared animation clock keep idle motion from restarting on HP/profile refresh. Older assets can fall back to the actual two idle cells in their source sheet. Missing animation assets fall back to a static portrait until the normal core import creates them.
- Sprites retain their aspect ratio. Long names use bounded text, and the field toast has a fixed readable width instead of the narrow vertical wrapping shown in your screenshot.

## Ranked match flow

1. Matchmaking selects the existing real saved player defense or persistent rival party and resolves the normal production combat rules on the server.
2. One energy debit and one match result are saved atomically. A full ordered action trace is retained for the human match; the short history log's 80-entry limit does not truncate battle playback.
3. The same battle actor/widget used by other modes opens with both starting teams. The server waits for the owner's widget-ready acknowledgement before starting visible actions. Reliable ordered packets and a pre-widget packet queue preserve action order under ordinary network delay.
4. The match plays automatically, including moves, SP, HP, knockouts and reserve promotions. Manual combat commands are disabled for ranked. Automatic target markers follow the current action.
5. The battle result and Return control appear after the local action queue finishes. Updated ranked results are then available on the arena page. Playback never spends energy or grants the result a second time.

The committed result survives leaving or disconnecting, so closing the client cannot erase a loss. A reconnect to the running host resumes the current battle state. A host restart restores the committed ledger/result rather than replaying the entire fight. Bot-versus-bot matches remain headless and do not allocate the human presentation trace.

## Verification performed here

- `bash Tools/run_core_tests.sh`: **959 checks pass** (915 gameplay-rule checks plus 44 combat-presentation checks).
- New tests execute the production combat header and cover fights longer than 80 actions, the final knockout, HP/SP agreement with the resolved teams, reserve promotion across active team sizes 1–6, unchanged outcomes when trace capture is enabled, and the bounded turn-limit draw.
- `python Tools/validate_plugin.py`: **86 structural/package checks pass**, with zero warnings or errors against the full baseline artwork.
- Original background source hashes match the pinned GitHub blobs; the export was visually checked against your supplied reference.
- This environment has no Unreal Engine installation. UBT/UHT compilation, live UMG rendering and multiplayer PIE testing have **not** been run here.

## Unreal acceptance checks

- Build both plugin modules, run the repair/import command, and verify the original grid texture in both PIE and a packaged client.
- Enter a wild battle and select different opponents/partners. Test Attack, every available move, insufficient-SP disabling, items, switching, valid retreat and the final Return button.
- Leave the battle untouched for several seconds: every living sprite and sidebar portrait should keep alternating the two idle frames. Repeat in Party, Collection, NeoLab, NeoFarm, Ranked and the compact exploration HUD with Normal, Shiny and CyberParadox partners.
- Enter ranked with a full party and reserves. Confirm no instant result, exactly one energy charge, correct action/HP/SP timing, reserve promotion after the hit effect, and a result only after the final action.
- Run listen-server and remote-client tests, including a slow first load/network emulation and a player occupying original team B. Verify rows remain local-player-bottom and target selection cannot alter automated ranked decisions.
- Reconnect during ranked and restart the host after a committed match; verify no duplicate energy debit, rating update or reward.
- Inspect 1280 × 720, 1920 × 1080, ultrawide and a taller viewport for clipped controls, stretched sprites or wrapping labels. If the party setting exceeds six, verify scrolling in the partner sidebar.
