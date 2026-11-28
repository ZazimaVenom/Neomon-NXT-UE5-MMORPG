# Neomon NXT Feature Matrix

| Area | Implemented framework behavior |
|---|---|
| Startup | Generated MainMenu opens native account/server UI |
| Accounts | Register/login, host-owned Unreal SaveGame database, salted password hashes, in-engine Server RPC authentication |
| Public join | Authenticated public join; **no joining password** |
| Public host | Host-and-play listen server gated locally by admin password |
| Server settings | Address/domain/subdomain, gameplay UDP port, MaxPlayers, local admin host password |
| Shared world | 145 real uploaded playable map zones across three regions; capacity reserved for requested 146th |
| 2D world | Paper2D tamer, flat map sprites in 3D world, replicated follower |
| Tamer customization | 64 named tamer styles; searchable Studio, eight-direction preview, server-saved selection and stable bot appearances |
| Party | Up to 6 owned party members, 3 active in battle |
| Collection | Normal/Cyber Paradox/Shiny records and owned partners |
| Species capacity | 502 slots; 370 supplied real visual sets + 132 reserved |
| Rare encounters | 2.5% Cyber Paradox, 1% Shiny defaults |
| Scan | Per species+variety, 100% materialize, 200% cap |
| Story mastery | Cyber Paradox rare scan 5% → 6% after final completion |
| Evolution | Data-driven routes; variety preserved; de-evolution supported |
| Battle | Replicated server-authoritative 3-v-3 with bench continuation |
| Basic Attack | 0 SP; no Struggle command |
| Battle UI | Native full-screen team cards, HP/SP, moves, items, switching |
| NeoLab | Free healing, materialization/evolution support |
| NeoFarm | 100 residents, CAM treats, stat NeoMeat, ABI NeoMeat |
| ABI NeoMeat | +1 ABI, cap 200, 5,000 credits / 30 NeoRubies |
| Shop | HP/SP capsules, CAM Treat, NeoMeat; credit/ruby prices |
| Ruby converter | 1 NeoRuby → 100 credits |
| Story | 18 chapters; hub + 17 Cyber Paradox bosses + badges + Lv100 final trio |
| Season | Private persisted career; advances only by player action |
| Ranked | UTC weekly ladder, saved defenders, automatic battles, top 100, archives |
| AI rivals | Up to 1,000 persisted simulations; bounded nearby replicated avatars |
| Local chat | Server-routed local-radius chat |
| Music | Main menu + map exploration/combat soundtrack switching |
| Editor setup | One-click content import + generated MainMenu/PublicWorld |
| Validation | Offline structural validator for package/content/RPC invariants |
