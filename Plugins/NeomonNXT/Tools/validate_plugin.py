#!/usr/bin/env python3
from __future__ import annotations
import argparse, hashlib, json, re, sys
from pathlib import Path
from collections import Counter

ROOT = Path(__file__).resolve().parents[1]
parser=argparse.ArgumentParser(description='Validate a full Neomon NXT install or cumulative source update.')
parser.add_argument('--source-update', action='store_true', help='Skip retained original creature/audio bytes only; all new map images, collision masks and tamer files remain mandatory.')
parser.add_argument('--retained-firewall', action='store_true', help='With --source-update only: validate Firewall metadata/inventory while retaining previously installed 1.7 Firewall artwork.')
args=parser.parse_args()
if args.retained_firewall and not args.source_update:
    parser.error('--retained-firewall requires --source-update')
errors=[]; warnings=[]; checks=[]; skipped=[]
def ok(name, detail=''): checks.append((name,detail))
def fail(name, detail): errors.append((name,detail))
def warn(name, detail): warnings.append((name,detail))
def load_json(rel):
    p=ROOT/rel
    try: return json.loads(p.read_text(encoding='utf-8'))
    except Exception as e: fail(f'JSON {rel}',str(e)); return {}

plugin=load_json('NeomonNXT.uplugin')
if plugin.get('FriendlyName')=='Neomon NXT' and plugin.get('CanContainContent') is True: ok('Plugin descriptor','Neomon NXT, content-enabled')
else: fail('Plugin descriptor','FriendlyName/CanContainContent mismatch')
mods={m.get('Name'):m.get('Type') for m in plugin.get('Modules',[])}
for name,typ in [('NeomonNXTRuntime','Runtime'),('NeomonNXTEditor','Editor')]:
    (ok if mods.get(name)==typ else fail)(f'Module {name}', f'expected {typ}, got {mods.get(name)}')
# Private editor code constructs UWidgetComponent, whose class symbol is exported
# by UMG. Merely finding the header through another module does not prove linkage.
editor_rules=(ROOT/'Source/NeomonNXTEditor/NeomonNXTEditor.Build.cs').read_text(encoding='utf-8')
editor_dependency_blocks=re.findall(r'(?:Public|Private)DependencyModuleNames\.AddRange\s*\(\s*new\s+string\s*\[\s*\]\s*\{(.*?)\}',editor_rules,re.S)
editor_direct_dependencies={name for block in editor_dependency_blocks for name in re.findall(r'"([^"\n]+)"',block)}
(ok if 'UMG' in editor_direct_dependencies else fail)('Editor UMG linkage','Direct UMG dependency resolves UWidgetComponent construction in editor rendering tests' if 'UMG' in editor_direct_dependencies else 'Missing direct UMG dependency: editor UWidgetComponent construction fails with LNK2019/LNK1120')
for dep in ('Paper2D','CommonUI','EnhancedInput'):
    enabled=any(x.get('Name')==dep and x.get('Enabled') for x in plugin.get('Plugins',[]))
    (ok if enabled else fail)(f'Plugin dependency {dep}', 'enabled' if enabled else 'missing/disabled')

species=load_json('Resources/NeomonSpecies.json')
rows=species.get('species',[])
provided=[x for x in rows if not x.get('placeholder')]
placeholders=[x for x in rows if x.get('placeholder')]
if len(rows)==502: ok('Species capacity','502 slots')
else: fail('Species capacity',f'{len(rows)} slots')
if len(provided)==370 and len(placeholders)==132: ok('Supplied species split','370 supplied + 132 reserved content slots')
else: fail('Supplied species split',f'{len(provided)} supplied + {len(placeholders)} reserved')
ids=[x.get('speciesId') for x in rows]
if len(ids)==len(set(ids)): ok('Species IDs','all unique')
else: fail('Species IDs','duplicates exist')
route_count=sum(len(x.get('evolutions',[])) for x in provided)
if route_count>=500: ok('Evolution graph',f'{route_count} routes')
else: warn('Evolution graph',f'only {route_count} routes')
valid_ids=set(ids)
bad_targets=[(x.get('speciesId'),e.get('targetSpeciesId')) for x in provided for e in x.get('evolutions',[]) if e.get('targetSpeciesId') not in valid_ids]
if not bad_targets: ok('Evolution targets','all resolve')
else: fail('Evolution targets',f'{len(bad_targets)} unresolved')

maps=load_json('Resources/NeomonMaps.json')
maprows=maps.get('maps',[])
real_map_count=len(maprows)
if real_map_count==145 and sorted(x.get('mapId') for x in maprows)==list(range(1,146)):
    ok('Playable atlas separation','145 real uploaded habitats only; the requested 146th real habitat is not fabricated from a collision mask')
else:
    fail('Playable atlas separation',f'{real_map_count} rows or non-contiguous playable IDs; expected 145 real uploaded habitats')
if maps.get('requestedMapCapacity')==146 and maps.get('missingPlayableMapCount')==1:
    ok('Requested map capacity','146 requested slots, 1 real level artwork still missing from upload')
else:
    fail('Requested map capacity','registry must preserve requested capacity=146 with exactly one missing real playfield')
regions=Counter(x.get('region') for x in maprows)
if set(regions)=={1,2,3}: ok('Regions',f'{dict(regions)}')
else: fail('Regions',f'{dict(regions)}')
missing_wild=[x['mapId'] for x in maprows if not x.get('wildSpecies')]
if not missing_wild: ok('Wild habitats','all maps have species pools')
else: fail('Wild habitats',f'missing on {missing_wild[:10]}')

raw=ROOT/'Resources/RawAssets'
if raw.is_dir(): ok('Bundled raw assets','directory present')
else: fail('Bundled raw assets','directory missing')
missing_maps=[(x['mapId'],x.get('groundSource')) for x in maprows if not (raw/x.get('groundSource','')).is_file()]
if not missing_maps: ok('Map source textures',f'{real_map_count}/{real_map_count} real playable map images present')
else: fail('Map source textures',f'{len(missing_maps)} missing')

# All polished artwork is shipped in this update. Check independently recorded
# upload fingerprints, not just dimensions (old textures used the same canvas).
provenance=load_json('Resources/MapAssetProvenance_1.15.0.json')
provenance_rows=provenance.get('maps',[])
try:
    assert provenance.get('revision') == '1.15.0'
    assert [r['mapId'] for r in provenance_rows] == list(range(1,146))
    fingerprint=hashlib.sha256(''.join(f"{r['mapId']}:{r['groundSourceSha256']}:{r['collisionSourceSha256']}\n" for r in provenance_rows).encode()).hexdigest()
    assert fingerprint == provenance['contentFingerprint'] == maps['playableMapContentFingerprint']
    atlas_by_id={r['mapId']:r for r in maprows}
    for expected in provenance_rows:
        actual=atlas_by_id[expected['mapId']]
        for key in ('groundSource','collisionSource','sourceWidth','sourceHeight','groundSourceSha256','collisionSourceSha256','groundSourceSha1','collisionSourceSha1'):
            assert actual[key] == expected[key], f"map {actual['mapId']}: {key} differs"
        for key in ('groundSource','collisionSource'):
            payload=(raw/expected[key]).read_bytes()
            assert hashlib.sha256(payload).hexdigest() == expected[key+'Sha256'], f"map {actual['mapId']}: source pixels differ"
    revision_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTMapAssetRevision.h').read_text()
    assert fingerprint in revision_header, 'compiled playable map fingerprint is stale'
    ok('Polished map provenance','145 art/mask pairs match uploaded bytes, runtime registry and compiled content fingerprint')
except (AssertionError,KeyError,OSError) as e:
    fail('Polished map provenance',str(e) or 'revision, map coverage or fingerprint differs')

# Collision masks are data-only: every row must have a packed walkability grid, and
# no collision source may be reused as playable ground art.
ground_sources={x.get('groundSource','') for x in maprows}
collision_sources=[x.get('collisionSource','') for x in maprows if x.get('collisionSource')]
if not (ground_sources & set(collision_sources)):
    ok('Collision masks hidden from Atlas','groundSource and collisionSource sets are disjoint')
else:
    fail('Collision masks hidden from Atlas','a collision mask is also referenced as playable ground art')
# Every corrected mask is part of this release, including a source-update overlay.
# Never waive newly shipped geometry because older monster/map artwork is retained.
missing_collision=[]
bad_grids=[]
bad_collision_files=[]
import base64, struct
for x in maprows:
    mid=x.get('mapId')
    expected=f'CollisionMasks/Map_{mid:03d}.png' if isinstance(mid,int) else ''
    if x.get('collisionSource') != expected or not x.get('collisionDerivedFromGround'):
        missing_collision.append(mid)
    try:
        sw=int(x.get('sourceWidth',0)); sh=int(x.get('sourceHeight',0))
        gw=int(x.get('walkGridWidth',0)); gh=int(x.get('walkGridHeight',0))
        rawbits=base64.b64decode(x.get('walkGridBits',''),validate=True)
        cells=gw*gh
        if not (0 < sw <= 16384 and 0 < sh <= 16384 and (gw,gh)==(sw,sh) and
                len(rawbits)==(cells+7)//8 and any(rawbits)):
            bad_grids.append(mid)
        elif cells % 8 and rawbits[-1] & ((1 << (8-cells%8))-1):
            bad_grids.append(mid)  # Unused packed padding bits must be zero.
        mask_file=raw/expected
        header=mask_file.read_bytes()[:33]
        if (header[:8] != b'\x89PNG\r\n\x1a\n' or header[12:16] != b'IHDR' or
                struct.unpack('>II',header[16:24]) != (sw,sh)):
            bad_collision_files.append(mid)
    except (ValueError,TypeError,OSError,struct.error):
        bad_grids.append(mid)
        bad_collision_files.append(mid)
if not missing_collision:
    ok('Reviewed collision data coverage',f'{real_map_count}/{real_map_count} habitats reference their corrected ground-derived CollisionMasks PNG')
else:
    fail('Reviewed collision data coverage',f'incorrect or missing native mask references on maps {missing_collision[:10]}')
if not bad_grids:
    ok('Native runtime collision grids',f'{real_map_count}/{real_map_count} full source-resolution grids have exact byte counts, nonempty walkable areas and zero unused padding')
else:
    fail('Native runtime collision grids',f'invalid, low-resolution or malformed masks on {sorted(set(bad_grids))[:10]}')
if not bad_collision_files:
    ok('Mandatory collision mask files',f'{real_map_count}/{real_map_count} newly supplied PNG masks present at exact source dimensions; never skipped by --source-update')
else:
    fail('Mandatory collision mask files',f'missing or wrong-size CollisionMasks PNG on {sorted(set(bad_collision_files))[:10]}')

# Independent all-map raster/provenance audit. The new background PNGs and
# authoritative masks are mandatory even in a source-update overlay.
try:
    from validate_map_collision import validate as validate_map_collision
    collision_report=validate_map_collision(source_update=args.source_update)
    ok('Native mask pixels and provenance',f'{real_map_count} source-resolution masks pass independent pixel/grid parity, provenance, spawn and topology checks')
except (ValueError,OSError,ImportError,KeyError) as error:
    fail('Native mask pixels and provenance',str(error))

families={
    'Normal':'Neomon_Smooth_Full_370_Roster_400x400',
    'CyberParadox':'Neomon_Paradox_Full_370_Roster_Smooth400',
    'Shiny':'Neomon_Shiny_Full_370_Roster_Smooth400',
}
for family,dirname in families.items():
    miss_sheet=[]; miss_portrait=[]
    for x in provided:
        base=raw/'SmoothStyle400x400'/dirname/'characters'/x['speciesId']
        if not (base/'sheet_400.png').is_file(): miss_sheet.append(x['speciesId'])
        if not (base/'frames_400'/'idle.png').is_file(): miss_portrait.append(x['speciesId'])
    if not miss_sheet: ok(f'{family} sheets','370/370 present')
    elif args.source_update: skipped.append((f'{family} sheets','retained original character art must be checked in the installed full plugin'))
    else: fail(f'{family} sheets',f'{len(miss_sheet)} missing')
    if not miss_portrait: ok(f'{family} portraits','370/370 present')
    elif args.source_update: skipped.append((f'{family} portraits','retained original character art must be checked in the installed full plugin'))
    else: fail(f'{family} portraits',f'{len(miss_portrait)} missing')

# Firewall bytes remain mandatory unless this overlay explicitly retains the
# already-installed 1.7 artwork. All registries and inventory metadata still run.
from validate_firewall_content import validate as validate_firewall_content
from validate_neodex_catalog import validate as validate_neodex_catalog
from validate_combat_content import validate as validate_combat_content
try:
    firewall_errors, firewall_checks = validate_firewall_content(ROOT, inspect_artwork=not args.retained_firewall)
    for detail in firewall_checks: ok('Firewall supplied roster', detail)
    for detail in firewall_errors: fail('Firewall supplied roster', detail)
    catalog_errors, catalog_checks, catalog_skips = validate_neodex_catalog(ROOT, args.source_update, args.retained_firewall)
    for detail in catalog_checks: ok('Four-variety NeoDex catalogue', detail)
    for detail in catalog_errors: fail('Four-variety NeoDex catalogue', detail)
    for detail in catalog_skips: skipped.append(('Retained Neomon artwork', detail))
    if args.retained_firewall:
        skipped.append(('Retained Firewall artwork', 'Explicit --retained-firewall skips only installed PNG/manifest byte inspection; all 370 availability, habitats and inventory metadata still checked'))
except (OSError, ValueError, TypeError, KeyError) as error:
    fail('Firewall/NeoDex content validation', str(error))

# The complete combat roster and canonical skill registry ship in every overlay.
# Neither catalogue is retained artwork, so source-update mode never skips it.
try:
    combat_errors, combat_checks, combat_report = validate_combat_content(ROOT)
    for detail in combat_checks: ok('Authored combat catalogue', detail)
    for detail in combat_errors: fail('Authored combat catalogue', detail)
except (OSError, ValueError, TypeError, KeyError) as error:
    fail('Authored combat catalogue', str(error))

# New care artwork and the original SFX sources are mandatory in every overlay.
from validate_neocare_assets import validate as validate_neocare_assets
from validate_community_assets import validate as validate_community_assets
from validate_sfx_sources import validate as validate_sfx_sources
for label, validator in [('NeoLab and shop artwork', validate_neocare_assets), ('Community, clans and trading artwork', validate_community_assets), ('Original sound effects', validate_sfx_sources)]:
    try:
        failed_details, passed_details = validator(ROOT)
        for detail in failed_details: fail(label, detail)
        if not failed_details: ok(label, f'{len(passed_details)} asset/import/provenance checks; all supplied bytes are mandatory')
    except (OSError, ValueError, TypeError, KeyError) as error:
        fail(label, str(error))

# Every new tamer frame and sheet is mandatory in every mode, including overlays.
from validate_tamer_content import validate as validate_tamer_content
try:
    tamer_check_count, tamer_errors = validate_tamer_content(ROOT)
    for detail in tamer_errors: fail('64-style tamer roster', detail)
    if not tamer_errors: ok('64-style tamer roster', f'{tamer_check_count:,} content checks; all 2,048 direction frames and 64 sheets mandatory and verified')
except (OSError, ValueError, TypeError, KeyError) as error:
    fail('64-style tamer roster', str(error))

# Audio mappings in map JSON must point at names created by the editor importer.
raw_bgm={re.sub(r'[^A-Za-z0-9_]','_',p.stem).strip('_')[:96] for p in (raw/'NeomonBGM&Sound'/'BGM').glob('*.ogg')}
if args.source_update:
    inventory=load_json('Resources/UploadedAssetInventory.json')
    raw_bgm={re.sub(r'[^A-Za-z0-9_]','_',Path(p).stem).strip('_')[:96] for p in inventory.get('bgm',[])}
    skipped.append(('Retained BGM bytes','BGM references checked against the supplied inventory; BGM bytes and cooked assets require the full install. All14SFXsourcebytes are separately mandatory and verified.'))
def asset_name(path): return path.rsplit('/',1)[-1].split('.',1)[0].removeprefix('SW_')
missing_audio=[]
for m in maprows:
    for k in ('explorationBgmAsset','battleBgmAsset'):
        v=m.get(k,'')
        if not v or asset_name(v) not in raw_bgm: missing_audio.append((m['mapId'],k,v))
if not missing_audio: ok('Map soundtrack mapping','all exploration/combat refs map to '+('original inventory names' if args.source_update else 'bundled OGG imports'))
else: fail('Map soundtrack mapping',f'{len(missing_audio)} invalid refs')

# Source-level invariants and generated RPC body presence.
source='\n'.join(p.read_text(encoding='utf-8',errors='ignore') for p in (ROOT/'Source').rglob('*') if p.suffix in {'.h','.cpp','.cs'})
for forbidden in ('JoinPassword','JoiningPassword','ServerJoinPassword'):
    if forbidden.lower() in source.lower(): fail('No join password',f'forbidden identifier/text {forbidden} found')
if 'no join password' in source.lower() or 'there is intentionally no join password' in source.lower(): ok('No join password','explicitly documented in runtime/UI')
else: warn('No join password','no explicit documentation string found')
if 'AdminHostPassword' in source: ok('Admin host gate','AdminHostPassword present')
else: fail('Admin host gate','AdminHostPassword missing')
if 'listen?port=%d' in source and 'UGameplayStatics::OpenLevel' in source:
    ok('Host-and-play','single explicit Unreal listen travel URL used')
else:
    fail('Host-and-play','explicit listen travel URL not found')
if 'PreLogin(' in source and 'MaxPlayers' in source and 'AuthenticatePlayer(' in source and 'ServerAuthenticateAccount' in source: ok('Admission control','capacity gate + in-engine account RPC authentication present')
else: fail('Admission control','expected capacity/in-engine authentication surface missing')
if 'Struggle' in source: fail('Combat command set','Struggle still appears in source')
else: ok('Combat command set','no Struggle action')

# UnrealHeaderTool / UnrealBuildTool compile-surface regression checks.
types_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTTypes.h').read_text(encoding='utf-8',errors='ignore')
playerstate_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTPlayerState.h').read_text(encoding='utf-8',errors='ignore')
runtime_build=(ROOT/'Source/NeomonNXTRuntime/NeomonNXTRuntime.Build.cs').read_text(encoding='utf-8',errors='ignore')
profile_match=re.search(r'struct\s+NEOMONNXTRUNTIME_API\s+FNeomonPlayerProfile\s*\{(.*?)\n\};',types_header,re.S)
profile_body=profile_match.group(1) if profile_match else ''
if profile_match and 'TMap<' not in profile_body and 'TSet<' not in profile_body:
    ok('UHT-safe replicated profile','no TMap/TSet inside replicated FNeomonPlayerProfile')
else:
    fail('UHT-safe replicated profile','replicated profile contains a TMap/TSet or could not be parsed')
if 'TArray<FNeomonInventoryEntry> Inventory' in profile_body:
    ok('Replicated inventory representation','inventory uses replication-safe FNeomonInventoryEntry array')
else:
    fail('Replicated inventory representation','inventory is not using the replication-safe array representation')
if '"HTTP"' not in runtime_build and '"HTTPServer"' not in runtime_build and '"HttpServer"' not in runtime_build:
    ok('No external account HTTP modules','runtime Build.cs has no HTTP/HTTPServer account dependency')
else:
    fail('No external account HTTP modules','HTTP/HTTPServer dependency still present in runtime Build.cs')

auth_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTAuthSubsystem.h').read_text(encoding='utf-8',errors='ignore')
ai_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAIRivalSubsystem.cpp').read_text(encoding='utf-8',errors='ignore')
battle_widget_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTBattleWidget.cpp').read_text(encoding='utf-8',errors='ignore')
hud_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGameHUDWidget.cpp').read_text(encoding='utf-8',errors='ignore')
menu_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTMainMenuWidget.cpp').read_text(encoding='utf-8',errors='ignore')
gameinstance_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGameInstance.cpp').read_text(encoding='utf-8',errors='ignore')
tamer_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTTamerCharacter.cpp').read_text(encoding='utf-8',errors='ignore')
gamemode_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGameMode.cpp').read_text(encoding='utf-8',errors='ignore')
editor_cpp=(ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditor.cpp').read_text(encoding='utf-8',errors='ignore')
editorlib_cpp=(ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp').read_text(encoding='utf-8',errors='ignore')
editor_build=(ROOT/'Source/NeomonNXTEditor/NeomonNXTEditor.Build.cs').read_text(encoding='utf-8',errors='ignore')


if 'IPluginManager::Get()' in editorlib_cpp and '"Projects"' in editor_build:
    ok('UE5.8 editor Projects linkage','NeomonNXTEditor links Projects for IPluginManager')
elif 'IPluginManager::Get()' not in editorlib_cpp:
    ok('UE5.8 editor Projects linkage','editor module does not use IPluginManager')
else:
    fail('UE5.8 editor Projects linkage','IPluginManager is used but Projects is missing from NeomonNXTEditor.Build.cs')

settings_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTSettings.h').read_text(encoding='utf-8',errors='ignore')
playercontroller_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPlayerController.cpp').read_text(encoding='utf-8',errors='ignore')
if 'UNeomonNXTAccountSaveGame' in auth_header and 'USaveGame' in auth_header and 'NeomonNXT_Accounts' in auth_header and 'AuthenticateServerCredentials' in auth_header:
    ok('In-engine account SaveGame','host account database uses Unreal USaveGame slot NeomonNXT_Accounts')
else:
    fail('In-engine account SaveGame','USaveGame account database surface is incomplete')

forbidden_auth_symbols=['AuthServiceBaseUrl','EmbeddedAuthPort','SessionSigningSecret','SessionLifetimeSeconds','bRequireHttpsForRemoteAuth','SessionToken','NNXTAuth','FHttpServerRequest','StartEmbeddedAccountService']
remaining=[x for x in forbidden_auth_symbols if x in source or x in settings_header]
if not remaining:
    ok('No external/token account system','no HTTP endpoint, auth port, signing secret, session token, or travel-token symbols remain')
else:
    fail('No external/token account system','legacy auth symbols remain: '+', '.join(remaining))

crypto_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTCrypto.cpp').read_text(encoding='utf-8',errors='ignore')
if 'GetSHA256Signature' not in crypto_cpp and 'FPlatformMisc::' not in crypto_cpp and 'static constexpr uint32 K[64]' in crypto_cpp and 'PBKDF2' in crypto_cpp:
    ok('Portable password crypto','password hashing uses self-contained SHA-256/HMAC/PBKDF2 and cannot hit an unimplemented platform SHA stub')
else:
    fail('Portable password crypto','platform SHA stub remains or portable SHA-256 implementation is incomplete')

if 'ServerAuthenticateAccount_Implementation' in playercontroller_cpp and 'if (!bAccountAuthenticated) return;' in playercontroller_cpp and 'IsAccountAuthenticated()) return;' in gamemode_cpp:
    ok('Gameplay spawn/RPC auth gate','account RPC authenticates before spawn and gameplay RPCs are gated')
else:
    fail('Gameplay spawn/RPC auth gate','in-engine authentication gate is incomplete')

if 'Cast<UNeomonNXTGameInstance>(GetGameInstance())' not in menu_cpp and 'HostPublicWorldForGameInstance' in menu_cpp and 'JoinPublicWorldForGameInstance' in menu_cpp:
    ok('GameInstance-independent MainMenu networking','host/join UI works with any UGameInstance; no brittle custom GameInstance cast')
else:
    fail('GameInstance-independent MainMenu networking','MainMenu still depends on a UNeomonNXTGameInstance cast')

if 'EnableListenServer(' not in gameinstance_cpp and 'listen?port=%d' in gameinstance_cpp and 'UGameplayStatics::OpenLevel' in gameinstance_cpp:
    ok('Single listen travel path','host uses OpenLevel listen URL only; no overlapping EnableListenServer pre-call')
else:
    fail('Single listen travel path','host still uses overlapping listen-server mechanisms or lacks explicit listen travel')

playerstate_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPlayerState.cpp').read_text(encoding='utf-8',errors='ignore')
playerstate_rpc_names=set(re.findall(r'void\s+ANeomonNXTPlayerState::(Server\w+_Implementation)\s*\(', playerstate_cpp))
playerstate_guarded_names=set(re.findall(r'void\s+ANeomonNXTPlayerState::(Server\w+_Implementation)\s*\([^)]*\)\s*\{\s*if\s*\(\s*Profile\.AccountId\.IsEmpty\(\)(?:\s*\|\|\s*HasActiveBattle\(\))?\s*\)\s*return\s*;', playerstate_cpp))
# Check each RPC, not a global count: evolution delegates to one guarded path.
playerstate_rpc_bodies=re.findall(r'void\s+ANeomonNXTPlayerState::(Server\w+)_Implementation\s*\([^;]*?\)\s*\{(.*?)\n\}', playerstate_cpp, re.S)
transform_body=re.search(r'void\s+ANeomonNXTPlayerState::TransformPartner\s*\([^;]*?\)\s*\{(.*?)\n\}', playerstate_cpp, re.S)
transform_guarded=bool(transform_body and 'if (!HasAuthority() || Profile.AccountId.IsEmpty()) return;' in transform_body.group(1) and 'if (HasActiveBattle())' in transform_body.group(1))
heal_body=re.search(r'void\s+ANeomonNXTPlayerState::ProcessNeoLabHeal\s*\([^;]*?\)\s*\{(.*?)\n\}', playerstate_cpp, re.S)
heal_guarded=bool(heal_body and all(token in heal_body.group(1).split('FNeomonPlayerProfile Candidate',1)[0] for token in (
    'if (!HasAuthority()) return;', 'Profile.AccountId.IsEmpty() || !Controller || !Controller->IsAccountAuthenticated()', 'if (HasActiveBattle())', 'Respond(); return;')))
# Evolution RPCs now reject detained/logging-out owners before their existing
# shared transformation gate. Validate that helper, then strip only its exact
# leading early-return so a wrapper cannot pass by merely mentioning its name.
activity_helper_path=ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTServerActivity.h'
activity_helper=activity_helper_path.read_text(encoding='utf-8') if activity_helper_path.is_file() else ''
activity_gate_match=re.search(r'inline bool AllowGameplay\s*\([^;]*?\)\s*\{(.*?)\n\}',activity_helper,re.S)
activity_gate=activity_gate_match.group(1).split('UNeomonNXTServerConsoleSubsystem* ServerConsole',1)[0] if activity_gate_match else ''
activity_gate_guarded=all(token in activity_gate for token in (
    'if (!Actor || !Actor->HasAuthority() || !Actor->GetWorld() || Actor->GetNetMode() == NM_Client) return false;',
    'if (!State || State->Profile.AccountId.IsEmpty()) return false;',
    'if (!Controller || !Controller->IsAccountAuthenticated() || Controller->IsLogoutPending())',
    'return false;'))
unguarded=[]
for name,body in playerstate_rpc_bodies:
    direct='if (Profile.AccountId.IsEmpty()' in body
    # NeoDex and appearance changes have a combined guard: account AND authenticated owner AND
    # authority. Recognize that exact early return without accepting arbitrary
    # mentions of AccountId elsewhere in a mutating RPC.
    owner_guarded = name in ('ServerMaterialize', 'ServerSetTamerStyle') and (
        'if (!HasAuthority() || Profile.AccountId.IsEmpty() || !Controller || !Controller->IsAccountAuthenticated()) return;'
        in body.split('RefreshScanPolicy();', 1)[0].split('FNeomonPlayerProfile Candidate', 1)[0])
    delegated_body=re.sub(r'^\s*if \(!NeomonNXTServerActivity::AllowGameplay\(this\)\) return;', '', body, count=1) if activity_gate_guarded else body
    delegated=name in ('ServerEvolve','ServerDeEvolve') and transform_guarded and bool(re.fullmatch(r'\s*TransformPartner\(InstanceId, TargetSpeciesId, (?:true|false)\);\s*',delegated_body))
    heal_delegated=heal_guarded and (
        (name=='ServerHealAll' and body.strip()=='ProcessNeoLabHeal(FGuid::NewGuid(), true);') or
        (name=='ServerRequestNeoLabHeal' and body.strip()=='ProcessNeoLabHeal(RequestId, false);'))
    if not direct and not delegated and not owner_guarded and not heal_delegated: unguarded.append(name)
if playerstate_rpc_bodies and not unguarded:
    ok('PlayerState RPC auth gate',f'{len(playerstate_rpc_bodies)}/{len(playerstate_rpc_bodies)} PlayerState Server RPCs require authenticated profile; transformations share authority/account/battle gate')
else:
    fail('PlayerState RPC auth gate','unguarded or missing RPC bodies: '+', '.join(unguarded))

if '#include "Components/BoxComponent.h"' in ai_cpp:
    ok('AI rival UBoxComponent completeness','BoxComponent header included before Bounds access')
else:
    fail('AI rival UBoxComponent completeness','Components/BoxComponent.h missing')

if 'for (int32 Slot=' not in battle_widget_cpp and 'UOverlaySlot* Slot = Root->AddChildToOverlay(Layout)' not in battle_widget_cpp:
    ok('Battle widget shadow safety','no UWidget::Slot shadowing in member code')
else:
    fail('Battle widget shadow safety','local Slot still shadows UWidget::Slot')

if 'UVerticalBox*& DynamicContent' not in hud_cpp and 'OverviewContent = MakePage(' in hud_cpp:
    ok('HUD TObjectPtr page construction','page builder returns raw pointer for TObjectPtr assignment')
else:
    fail('HUD TObjectPtr page construction','raw-pointer reference lambda pattern still present')

if 'ChatInput->SetBackgroundColor' not in hud_cpp and 'E->SetBackgroundColor' not in menu_cpp:
    ok('UE5.8 editable text box styling','no removed UEditableTextBox::SetBackgroundColor calls')
else:
    fail('UE5.8 editable text box styling','removed SetBackgroundColor API still used')

if 'FollowerClass ? FollowerClass :' not in tamer_cpp and 'BattleActorClass ? BattleActorClass :' not in gamemode_cpp:
    ok('TSubclassOf spawn resolution','TSubclassOf values normalized with .Get() before ternaries')
else:
    fail('TSubclassOf spawn resolution','ambiguous TSubclassOf/UClass* ternary remains')

if 'UToolMenus::IsAvailable()' not in editor_cpp and 'IToolMenusModule::IsAvailable()' in editor_cpp:
    ok('UE5.8 ToolMenus availability','uses IToolMenusModule::IsAvailable')
else:
    fail('UE5.8 ToolMenus availability','obsolete UToolMenus::IsAvailable remains')

if "TrimCharInline(TEXT('_'), nullptr)" in editorlib_cpp:
    ok('UE5.8 FString TrimCharInline','passes required bool* parameter')
else:
    fail('UE5.8 FString TrimCharInline','old one-argument TrimCharInline call remains')

# UHT reflection metadata syntax guard. Metadata keys belong inside meta=(...).
reflection_bad=[]
for hp in (ROOT/'Source').rglob('*.h'):
    text=hp.read_text(encoding='utf-8',errors='ignore')
    for lineno,line in enumerate(text.splitlines(),1):
        if 'UPROPERTY(' not in line:
            continue
        # Catches the regression form: meta=(...), ClampMin="..."
        if re.search(r'\bmeta\s*=\s*\([^)]*\)\s*,\s*(?:ClampMin|ClampMax|UIMin|UIMax|ToolTip|PasswordField)\s*=', line):
            reflection_bad.append(f'{hp.relative_to(ROOT)}:{lineno}')
if not reflection_bad:
    ok('UHT property metadata syntax','no metadata keys appear outside meta=(...)')
else:
    fail('UHT property metadata syntax','malformed UPROPERTY metadata at '+', '.join(reflection_bad))

deprecated_net=re.findall(r'\b(?:NetUpdateFrequency|MinNetUpdateFrequency|NetCullDistanceSquared)\s*=', source)
if not deprecated_net:
    ok('UE5.8 actor net setters','no deprecated direct actor net-setting assignments')
else:
    fail('UE5.8 actor net setters',f'{len(deprecated_net)} deprecated direct assignments remain')

headers='\n'.join(p.read_text(encoding='utf-8',errors='ignore') for p in (ROOT/'Source/NeomonNXTRuntime/Public').glob('*.h'))
cpps='\n'.join(p.read_text(encoding='utf-8',errors='ignore') for p in (ROOT/'Source/NeomonNXTRuntime/Private').glob('*.cpp'))
for kind in ('Server','Client','NetMulticast'):
    names=[]
    pattern=re.compile(r'UFUNCTION\(([^)]*)\)\s*\n\s*(?:virtual\s+)?[^;{]*?\b(\w+)\s*\([^;{]*\)\s*;',re.M)
    for match in pattern.finditer(headers):
        annotation,name=match.group(1),match.group(2)
        if re.search(r'(^|,\s*)'+kind+r'(\s*,|$)',annotation): names.append(name)
    missing=[n for n in names if f'{n}_Implementation(' not in cpps]
    if not missing: ok(f'{kind} RPC implementations',f'{len(names)}/{len(names)} present')
    else: fail(f'{kind} RPC implementations',', '.join(missing))

# Field-RPG v1.2.5 regressions.
world_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTWorld.cpp').read_text(encoding='utf-8',errors='ignore')
animation_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAnimationAssets.cpp').read_text(encoding='utf-8',errors='ignore')
if 'SP_PlayMap_%03d' in world_cpp and 'SP_Map_%03d' not in world_cpp:
    ok('Playable-map runtime asset path','runtime resolves only dedicated repaired SP_PlayMap assets; legacy collision-polluted SP_Map slots are never rendered')
else:
    fail('Playable-map runtime asset path','runtime playable-map sprite path is missing or a legacy map slot remains')
if ('FRotator(0.0f, 0.0f, 90.0f)' in world_cpp and 'FVector(-UniformScale, UniformScale, UniformScale)' in world_cpp and 'FRotator(CameraPitch, 90.0f, 0.0f)' in tamer_cpp):
    ok('Map orientation','front-facing +90 Paper2D roll + mirrored local X + +90 top-down camera yaw reproduces source up/down and left/right on screen')
else:
    fail('Map orientation','source-consistent map/camera handedness transform missing')
if ('case ENeomonFacing::Left: return Left;' in animation_cpp and 'case ENeomonFacing::Right: return Right;' in animation_cpp and 'case ENeomonFacing::UpLeft: return UpLeft;' in animation_cpp and 'FRotator(0.0f, 0.0f, 90.0f)' in tamer_cpp and 'FVector(-FMath::Abs(CurrentScale.X)' in tamer_cpp and 'FRotator(CameraPitch, 90.0f, 0.0f)' in tamer_cpp):
    ok('Tamer directional facing','authored left/right frames remain direct under the compensated top-down camera/sprite handedness transform')
else:
    fail('Tamer directional facing','direct left/right mapping or compensated top-down handedness transform is incomplete')
if ('StopMovementImmediately();' in tamer_cpp and 'ConsumeMovementInputVector();' in tamer_cpp and 'BrakingDecelerationFlying = 1000000.0f' in tamer_cpp and 'TamerWalkSpeed = 240.0f' in settings_header):
    ok('No-drift field movement','release/menu state clears velocity/input and uses near-instant braking with a controlled handheld-RPG walk speed')
else:
    fail('No-drift field movement','immediate stop/braking/speed configuration incomplete')
if ('UpdateWalkAnimationState' in tamer_cpp and 'GetSprite()->Stop();' in tamer_cpp and 'GetSprite()->Play();' in tamer_cpp):
    ok('Walk animation stop/start','tamer walk flipbook plays only while moving/input is active and stops when stationary')
else:
    fail('Walk animation stop/start','tamer animation state is not tied to actual movement')
if 'IsWorldLocationWalkable' in world_cpp and 'WalkGridBits' in types_header and 'collisionSource' in (ROOT/'Resources/NeomonMaps.json').read_text(encoding='utf-8'):
    ok('Collision-mask movement enforcement','hidden collision grid is queried by field movement/server correction')
else:
    fail('Collision-mask movement enforcement','runtime collision path incomplete')
field_sprite_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTFieldSprite.cpp').read_text(encoding='utf-8',errors='ignore')
if all(token in field_sprite_cpp for token in ('MaskedUnlitSpriteMaterial', 'SetRenderCustomDepth(true)', 'SetCastShadow(false)', 'PlaneZ')) and 'bRenderCustomDepthByDefault = true' in settings_header:
    ok('Sprite alpha and depth defaults','masked field sprites retain alpha silhouettes and independent visual planes while participating in cel-shading Custom Depth')
else:
    fail('Sprite alpha and depth defaults','masked material, independent planes or mandatory Custom Depth is missing')

# The user's cel-shading pass applies to world visuals globally, including assets
# spawned by Blueprints and streamed levels, not just the plugin's own sprites.
depth_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTCustomDepth.cpp').read_text()
depth_system=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTCustomDepthSubsystem.cpp').read_text()
depth_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTCustomDepthSubsystem.h').read_text()
runtime_module=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTRuntime.cpp').read_text()
if (all(token in depth_cpp for token in ('TInlineComponentArray<UPrimitiveComponent*>', 'Actor->GetComponents(Components)',
        'SetRenderCustomDepth(true)', 'TActorIterator<AActor>', 'CustomDepth->Set(3, Priority)', 'ECVF_SetByMask')) and
        'bRenderCustomDepthByDefault' not in depth_cpp and 'SetCustomDepthStencilValue(' not in depth_cpp and
        'NeomonNXTCustomDepth::EnsureRendererEnabled()' in runtime_module):
    ok('Global Custom Depth policy','all eligible primitive types are enabled independently of legacy false settings, with stencil IDs preserved and renderer mode 3 enforced')
else:
    fail('Global Custom Depth policy','global primitive coverage, renderer enablement or stencil-preserving legacy migration is incomplete')
if ('public UTickableWorldSubsystem' in depth_header and all(token in depth_system for token in (
        'OnWorldBeginPlay', 'OnWorldComponentsUpdated', 'AddOnActorSpawnedHandler', 'LevelAddedToWorld.AddUObject',
        'MarkRenderStateDirtyEvent.AddUObject', 'PendingConstruction', 'ConfigureActor(Actor)', 'ActorCursor',
        'RemoveOnActorSpawnedHandler', 'LevelAddedToWorld.Remove', 'MarkRenderStateDirtyEvent.Remove',
        'EWorldType::Game', 'EWorldType::PIE', 'EWorldType::Editor'))):
    ok('Loaded, spawned and streamed depth coverage','world lifecycle, spawn, streaming and render-state hooks plus bounded late-component revisits maintain depth participation')
else:
    fail('Loaded, spawned and streamed depth coverage','a world/component lifecycle hook or delegate teardown is missing')
depth_optouts=[]
for cpp in (ROOT/'Source/NeomonNXTRuntime').rglob('*.cpp'):
    if re.search(r'SetRenderCustomDepth\s*\(\s*false\s*\)', cpp.read_text()):
        depth_optouts.append(str(cpp.relative_to(ROOT)))
depth_defaults=all(re.search(r'^bRenderCustomDepthByDefault=True\s*$',(ROOT/rel).read_text(),re.M)
    for rel in ('Config/DefaultGame.ini','Config/DefaultNeomonNXT.ini'))
if not depth_optouts and depth_defaults and re.search(r'^r\.CustomDepth=3\s*$',(ROOT/'Config/DefaultEngine.ini').read_text(),re.M):
    ok('Shipping depth configuration','new defaults enable the stencil-capable pass and runtime source contains no explicit depth opt-outs')
else:
    fail('Shipping depth configuration',f'false defaults, renderer mode or explicit opt-outs need correction: {depth_optouts}')
if ('ConfigureLevelCustomDepth' in editorlib_cpp and 'NeomonNXTCustomDepth::ConfigureWorld(World)' in editorlib_cpp and
        'Enable Custom Depth for Level Assets' in editor_cpp):
    ok('Existing-level depth migration','editor command applies the same world policy and persists the project renderer setting')
else:
    fail('Existing-level depth migration','project/editor migration command is missing')
map_revision_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTMapAssetRevision.cpp').read_text()
if ('UNeomonNXTMapAssetRevision::LoadMapTexture(MapId)' in hud_cpp and 'GetAllMaps()' in hud_cpp and
        'T_PlayMap_%03d' in map_revision_cpp and '!IsInstalledCurrent()' in map_revision_cpp):
    ok('Atlas playable-only content','Atlas enumerates real map registry and uses canonical textures only after the current complete import')
else:
    fail('Atlas playable-only content','Atlas still uses configured slot count or legacy map textures')

required_files=[
 'Source/NeomonNXTRuntime/Private/NeomonNXTMainMenuWidget.cpp',
 'Source/NeomonNXTRuntime/Private/NeomonNXTBattleWidget.cpp',
 'Source/NeomonNXTRuntime/Private/NeomonNXTGameHUDWidget.cpp',
 'Source/NeomonNXTRuntime/Private/NeomonNXTAudioSubsystem.cpp',
 'Source/NeomonNXTRuntime/Private/NeomonNXTAIRivalSubsystem.cpp',
 'Source/NeomonNXTRuntime/Private/NeomonNXTRankedSubsystem.cpp',
 'Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp',
]
missing=[f for f in required_files if not (ROOT/f).is_file()]
if not missing: ok('Framework source surfaces',f'{len(required_files)} critical surfaces present')
else: fail('Framework source surfaces',', '.join(missing))

# Field-RPG 1.2.0 exploration/presentation regression checks.
world_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTWorld.cpp').read_text(encoding='utf-8',errors='ignore')
follower_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPartnerFollower.cpp').read_text(encoding='utf-8',errors='ignore')
battleactor_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTBattleActor.cpp').read_text(encoding='utf-8',errors='ignore')
if 'ServerRequestWildEncounter' not in source and 'TryStartWalkingWildEncounter' in tamer_cpp and 'EncounterStepDistance' in tamer_cpp and 'EncounterChancePerStep' in tamer_cpp:
    ok('Walking-only wild encounters','no wild-battle button RPC remains; server encounter rolls are distance/step driven')
else:
    fail('Walking-only wild encounters','legacy button encounter surface remains or walking trigger is incomplete')

if ('GroundSprite->SetRelativeRotation(FRotator(0.0f, 0.0f, 90.0f))' in world_cpp and 'FVector(-UniformScale, UniformScale, UniformScale)' in world_cpp and 'MapWorldWidth' in world_cpp and 'SetMobility(EComponentMobility::Movable)' in world_cpp):
    ok('Walkable map presentation','map sprite is front-facing on XY, normalized, and handedness-corrected at runtime')
else:
    fail('Walkable map presentation','runtime map transform/normalization repair is incomplete')

if 'MouseScrollUp' in tamer_cpp and 'MouseScrollDown' in tamer_cpp and 'FieldCameraOrthoWidth' in tamer_cpp and 'ECameraProjectionMode::Orthographic' in tamer_cpp:
    ok('Field camera zoom','orthographic follow camera supports mouse-wheel zoom')
else:
    fail('Field camera zoom','field camera or wheel zoom path is incomplete')

# Tamer text entry and video dropdown navigation must both own M/Tab. Escape
# still exits the ordinary menu, with video confirmation getting first refusal.
menu_shortcut_guard = re.search(r'const bool (\w+)\s*=\s*[^;]*GameHUDWidget->IsTamerStudioOpen\(\)[^;]*;', playercontroller_cpp)
menu_back_branch = playercontroller_cpp.split('else if (bFieldMenuOpen', 1)[-1].split('else if (!bFieldMenuOpen', 1)[0]
studio_shortcuts = (menu_shortcut_guard is not None and
    f'if (!{menu_shortcut_guard.group(1)} && (WasInputKeyJustPressed(EKeys::M) || WasInputKeyJustPressed(EKeys::Tab)))' in playercontroller_cpp and
    all(token in menu_back_branch for token in ('WasInputKeyJustPressed(EKeys::Escape)', 'SetFieldMenuOpen(false);')))
if ('MenuRoot->SetVisibility(bOpen ? ESlateVisibility::Visible : ESlateVisibility::Collapsed)' in hud_cpp and
    'RETURN TO FIELD' in hud_cpp and 'ESC closes' in hud_cpp and 'M / TAB opens from field' in hud_cpp and studio_shortcuts):
    ok('Exploration-first HUD','menu collapses during exploration; Escape closes it while Tamer Studio retains M text entry and Tab focus navigation')
else:
    fail('Exploration-first HUD','menu visibility/exit controls or Tamer Studio text-entry shortcut guard is incomplete')

portrait_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAnimatedPortrait.cpp').read_text(encoding='utf-8')
if ('NeomonNXTUI::AnimatedPortrait(' in hud_cpp and 'CompactLeadImage->SetNeomon(' in hud_cpp
    and '/NeomonNXT/Generated/Neomon/%s/%s/' in portrait_cpp and 'GetSpriteAtTime(' in portrait_cpp
    and 'LoadMapTexture(' in hud_cpp and 'LoadTamerThumbnail(' in hud_cpp):
    ok('Visual UI thumbnails','animated partner portraits, Atlas map thumbnails, and tamer thumbnails use imported content')
else:
    fail('Visual UI thumbnails','one or more core thumbnail surfaces are missing')

hud_member_code = hud_cpp.split('UNeomonNXTGameHUDWidget::', 1)[1] if 'UNeomonNXTGameHUDWidget::' in hud_cpp else hud_cpp
hud_slot_shadow = re.findall(r'\b(?:U\w*\s*\*|int32|auto)\s+Slot\b', hud_member_code)
if not hud_slot_shadow:
    ok('HUD widget shadow safety','no member-function local named Slot can hide UWidget::Slot under warnings-as-errors')
else:
    fail('HUD widget shadow safety',f'{len(hud_slot_shadow)} member-function Slot shadow declaration(s) remain')

if 'TrailPoints' in follower_cpp and 'ResolveTrailTarget' in follower_cpp and 'FollowerTrailDistance' in follower_cpp and 'SetCollisionEnabled(ECollisionEnabled::NoCollision)' in follower_cpp:
    ok('Follower trail behavior','follower uses a collision-free recorded trail instead of occupying the player position')
else:
    fail('Follower trail behavior','follower trail/collision fix is incomplete')

if 'PresentationEvents' in battleactor_cpp and 'PresentationSerial' in battleactor_cpp and 'QueuePresentationEvents' in battle_widget_cpp and 'ImpactImage' in battle_widget_cpp and 'SetRenderTranslation' in battle_widget_cpp:
    ok('Battle presentation animation','server turn events drive client lunge/hit/damage/effect animation')
else:
    fail('Battle presentation animation','battle presentation event/animation path is incomplete')

presentation_required=[
    raw/'UI'/'shopkeeper.png',
    raw/'UI'/'neofarm'/'level.png',
    raw/'UI'/'neofarm'/'digimeat.png',
] + [raw/'UI'/'effects'/'dawn_189'/f'{i:03d}.png' for i in range(15)]
if 'ImportPresentationPolishAssets' not in editorlib_cpp or 'T_NNXT_BattleImpact_%02d' not in editorlib_cpp:
    fail('Presentation polish import','canonical presentation importer is incomplete')
elif all(x.is_file() for x in presentation_required):
    ok('Presentation polish import','18 canonical UI/farm/shop/battle-effect source assets are present and have a dedicated fast importer')
elif args.source_update:
    ok('Presentation polish importer','dedicated source importer remains present')
    skipped.append(('Original presentation art','18 original UI/farm/shop/effect sources retained from the full install are not bundled'))
else:
    fail('Presentation polish import','canonical presentation assets/importer are incomplete')


# Field map visibility/spawn/top-down regression checks (1.2.2).
safe_spawn_bad=[]
for m in maprows:
    u=m.get('safeSpawnU'); v=m.get('safeSpawnV')
    if not isinstance(u,(int,float)) or not isinstance(v,(int,float)) or not (0.0 <= u <= 1.0 and 0.0 <= v <= 1.0):
        safe_spawn_bad.append(m.get('mapId'))
if not safe_spawn_bad:
    ok('Map safe spawn metadata',f'{real_map_count}/{real_map_count} real habitats have collision-derived safe spawn coordinates')
else:
    fail('Map safe spawn metadata',f'invalid/missing on {safe_spawn_bad[:10]}')

controller_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPlayerController.cpp').read_text(encoding='utf-8',errors='ignore')
if ('ClientSetActiveMapPresentation' in controller_cpp and 'LocalMapRenderer' in controller_cpp and 'ShowMap(MapId' in controller_cpp and 'SetLocalPresentationActive(false)' in controller_cpp):
    ok('Per-client habitat isolation','one client-local renderer owns the active map; legacy zone surfaces are hidden')
else:
    fail('Per-client habitat isolation','client-local active-map renderer/isolation is incomplete')

if ('bUseTrueTopDownFieldCamera' in tamer_cpp and 'FRotator(CameraPitch, 90.0f, 0.0f)' in tamer_cpp and 'FRotator(0.0f, 0.0f, 90.0f)' in tamer_cpp and 'FVector(-FMath::Abs(FieldScale)' in tamer_cpp and 'FVector(-FMath::Abs(FieldScale)' in follower_cpp and 'GetUpVector()' in tamer_cpp):
    ok('True top-down field camera','map/tamer/follower use the compensated source-image orientation under the overhead camera')
else:
    fail('True top-down field camera','top-down sprite/camera/orientation path is incomplete')

settings_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTSettings.h').read_text(encoding='utf-8',errors='ignore')
if 'TamerFieldSpriteScale = 5.4f' in settings_header and 'FollowerFieldSpriteScale = 1.45f' in settings_header and 'TopDownFieldCameraOrthoWidth = 1250.0f' in settings_header:
    ok('Readable field character scale','larger tamer/follower defaults and closer top-down zoom are configured')
else:
    fail('Readable field character scale','expected field character scale/zoom defaults are missing')

if 'SafeSpawnUV' in world_cpp and 'safeSpawnU' in (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTDataSubsystem.cpp').read_text(encoding='utf-8',errors='ignore') and 'SP_PlayMap_%03d.SP_PlayMap_%03d' in world_cpp:
    ok('Runtime habitat recovery','map sprite fallback + per-map safe spawn are applied without rebuilding PublicWorld')
else:
    fail('Runtime habitat recovery','map sprite fallback/safe-spawn repair is incomplete')

if 'ParseGeneratedMapId' in world_cpp and 'NNXT_MapZone_' in world_cpp and 'GetRuntimeMapId() == MapId' in world_cpp:
    ok('Canonical map-zone identity recovery','legacy PublicWorld map ids recover from deterministic actor names/grid')
else:
    fail('Canonical map-zone identity recovery','legacy map-zone identity recovery is incomplete')

editor_lib=(ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp').read_text(encoding='utf-8',errors='ignore')
zone_assign_start=editor_lib.find('Zone->MapId = Id;')
zone_assign_end=editor_lib.find('++Spawned;', zone_assign_start) if zone_assign_start != -1 else -1
zone_block=editor_lib[zone_assign_start:zone_assign_end] if zone_assign_start != -1 and zone_assign_end != -1 else ''
if zone_block and 'RerunConstructionScripts' not in zone_block and 'Zone->ApplyMapPresentation();' in zone_block:
    ok('Stable generated map identity','level builder no longer reruns construction after assigning MapId/MapSprite')
else:
    fail('Stable generated map identity','level builder can still reset assigned map identity')

if 'FMath::IsNearlyEqual(FieldScale, 3.2f' in tamer_cpp and 'InitialOrthoWidth, 1800.0f' in tamer_cpp and 'FMath::IsNearlyEqual(FieldScale, 0.9f' in follower_cpp:
    ok('Legacy field visual migration','existing projects using v1.2.2 visual defaults auto-upgrade at runtime')
else:
    fail('Legacy field visual migration','old project visual defaults may keep sprites/camera too small')

# Exact footprint/segment geometry replaced sparse point probes and inset walls.
collision_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTCollisionCore.h').read_text()
sprite_coordinates=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTSpriteCoordinates.h').read_text()
world_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTWorld.h').read_text()
if (all(token in world_cpp for token in ('WorldPointToTextureUV', 'NeomonNXTSpriteCoordinates::LocalToImage',
        'NeomonNXTSpriteCoordinates::ImageToLocal', 'NeomonNXTSpriteCoordinates::GetImageSize',
        'Row.WalkGridBits.GetData()', 'Row->WalkGridBits.GetData()', 'Data->FindMap(',
        'NeomonNXTCollisionCore::IsSegmentWalkable(Grid, A, B, Radius)',
        'NeomonNXTCollisionCore::IsSegmentWalkable(Geometry.Grid, A, B, Geometry.Radius)',
        'ImagePoint(Zone, Grid, From, A) && ImagePoint(Zone, Grid, To, B)',
        'PrivateImagePoint(Geometry, From, A) && PrivateImagePoint(Geometry, To, B)',
        'NeomonNXTCollisionCore::Valid(Out)', 'NeomonNXTCollisionCore::Valid(Candidate.Grid)')) and
        all(token in collision_core for token in ('SegmentRectangleDistanceSquared', 'RadiusSquared', 'ByteCount ==', 'std::isfinite')) and
        'IsWorldSegmentWalkable(int32 MapId' in world_header and 'const FVector Samples[]' not in world_cpp):
    ok('Exact shared collision geometry','world/private movement uses no-copy native masks and continuous disk/blocked-cell intersections; sparse rim probes are gone')
else:
    fail('Exact shared collision geometry','unit-aware native mask/swept-footprint implementation or public segment API incomplete')
if (all(token in sprite_coordinates for token in ('BakedRenderData', 'GetSlateAtlasData()', 'GetPixelsPerUnrealUnit()',
        'TryGetMapping', 'ImageToLocal', 'LocalToImage', 'Atlas.StartUV', 'Atlas.SizeUV',
        'ImageEdgeX.Size() * PixelsPerUnit', 'ImageEdgeY.Size() * PixelsPerUnit',
        'Result.ImageOrigin', 'Result.ImageAxisX', 'Result.ImageAxisY', 'LocalDeterminant', 'IsFinitePoint')) and
        all(token not in sprite_coordinates + world_cpp for token in ('ConvertTextureSpaceToPivotSpace(',
            'ConvertPivotSpaceToTextureSpace(', 'ConvertTextureSpaceToWorldSpace(', 'ConvertWorldSpaceToTextureSpace(',
            'GetSourceSize(', 'GetSourceUV(', 'GetPivotPosition(')) and
        all(token in world_cpp for token in ('GetUnrealUnitsPerPixel()',
            'Mapping.ImageToLocal(Mapping.ImageSize * .5)',
            'NeomonNXTSpriteCoordinates::ImageToLocal(MapSprite, SourceSize * .5)',
            'Transform.TransformVector(ImageCenter)', 'GetRelativeTransform().TransformVector(ImageCenter)'))):
    ok('Paper2D pixel scale and pivot registration','cooked baked vertices and atlas UVs preserve pixel scale/pivot independently of texture LOD; public/private render and collision share image-center compensation without editor-only APIs')
else:
    fail('Paper2D pixel scale and pivot registration','pixel/unit conversion or legacy-pivot compensation missing')
if ('DisableLegacyBoundaryWall' in world_cpp and 'Wall->SetCollisionEnabled(ECollisionEnabled::NoCollision)' in world_cpp and
        'worldWidth * 0.5f - Boundary' not in world_cpp and 'WorldWidth * 0.5f - Boundary' not in world_cpp and
        'HalfX * 0.85f' not in world_cpp and 'HalfY * 0.85f' not in world_cpp):
    ok('Artwork-owned field boundaries','legacy rectangular walls are disabled and arbitrary border/spawn insets cannot clip authored paths')
else:
    fail('Artwork-owned field boundaries','legacy blocking walls or arbitrary art-boundary insets remain')
reachability=world_cpp.split('const TArray<FVector>& UNeomonNXTWorldSubsystem::GetPrivateReachablePoints',1)[-1].split('bool UNeomonNXTWorldSubsystem::ResolvePrivateMapPoint',1)[0]
reachable_edge=re.search(r'if\s*\(NeomonMapRuntime::IsPrivateSegmentWalkable\(Geometry, P, Candidate\)\)\s*\{([^{}]*)\}',reachability,re.S)
if ('constexpr float Step = 24.0f' in reachability and
        'MakePrivateMapGeometry(GetWorld(), SourceMapId, Geometry)' in reachability and 'FindMapZone(' not in reachability and
        reachable_edge and 'Visited.Add(Next);' in reachable_edge.group(1) and 'Queue.Add(Next);' in reachable_edge.group(1) and
        reachability.count('Visited.Add(Next)') == 1 and reachability.count('Queue.Add(Next)') == 1 and
        'RadiusSetting != CachedPlacementRadius || WidthSetting != CachedPlacementWidth' in reachability):
    ok('Reachable campaign placement','24-unit deterministic graph validates entire footprint-swept edges and only marks successfully reached cells visited')
else:
    fail('Reachable campaign placement','placement can skip blocked edges or suppress a legitimate alternate route')
if ('WorldSystem->IsWorldSegmentWalkable' in tamer_cpp and 'PC->IsRelaySegmentWalkable' in tamer_cpp and
        'FMath::Max(45.0f' not in tamer_cpp):
    ok('Predictive and authoritative swept movement','public/private movement checks actual travel segments and no minimum45-unit lookahead adds invisible padding')
else:
    fail('Predictive and authoritative swept movement','movement still checks endpoints only or adds premature lookahead blocking')

editor_cpp=(ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditor.cpp').read_text(encoding='utf-8',errors='ignore')
editor_header=(ROOT/'Source/NeomonNXTEditor/Public/NeomonNXTEditorLibrary.h').read_text(encoding='utf-8',errors='ignore')
map_import=editor_lib.split('bool UNeomonNXTEditorLibrary::ImportPlayableMapAssets',1)[-1].split('bool UNeomonNXTEditorLibrary::ImportCoreAssets',1)[0]
if ('Repair Playable Maps + Collision' in editor_cpp and 'ImportPlayableMapAssets' in editor_header and
        all(token in map_import for token in ('FImageUtils::LoadImage', 'bRegisteredWalkable', 'bWhite != bRegisteredWalkable',
            'ImportRegisteredPNGTexture', 'T_PlayMap_%03d', 'GetPivotPosition()', 'GetPixelsPerUnrealUnit()', 'SaveAsset(Sprite)')) and
        all(token in editor_lib for token in ('SetRotated(false, false)', 'SetTrim(false', 'bSnapPivotToPixelGrid'))):
    ok('Verified native map repair','repair checks all mask pixels against shipping bits before mutations, refreshes exact ground pixels and saves centered untrimmed pixel-scale sprites')
else:
    fail('Verified native map repair','mask/grid preflight, canonical ground pixels or sprite registration repair missing')

# UE5.8 TArray RemoveAt API: the third argument is EAllowShrinking, not bool.
removeat_bool=[]
for cp in (ROOT/'Source').rglob('*.cpp'):
    ctext=cp.read_text(encoding='utf-8',errors='ignore')
    for lineno,line in enumerate(ctext.splitlines(),1):
        if re.search(r'\bRemoveAt\s*\([^;]*,\s*(?:true|false)\s*\)', line):
            removeat_bool.append(f'{cp.relative_to(ROOT)}:{lineno}')
if not removeat_bool:
    ok('UE5.8 TArray RemoveAt shrinking enum','no obsolete bool third arguments remain')
else:
    fail('UE5.8 TArray RemoveAt shrinking enum','obsolete bool argument at '+', '.join(removeat_bool))

# Screen routing must reference actual original inventory names, including both
# differently named tracks with the same number. This checks identities only;
# audible playback still requires the Unreal acceptance pass.
inventory=load_json('Resources/UploadedAssetInventory.json')
inventory_stems={re.sub(r'[^A-Za-z0-9_]','_',Path(p).stem).strip('_')[:96] for p in inventory.get('bgm',[])}
routing_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTAudioRoutingCore.h').read_text(encoding='utf-8')
ui_stems=set(re.findall(r'return "([^"]*BGM[^"]*)"',routing_header))
if len(ui_stems)==12 and ui_stems <= inventory_stems:
    ok('Named screen BGM identities','12 distinct named UI/battle/result tracks match original inventory exactly')
else:
    fail('Named screen BGM identities',f'{len(ui_stems)} names; unresolved {sorted(ui_stems-inventory_stems)}')
if len(inventory_stems)==33 and 'RepairBackgroundMusic' in editor_header and 'Repair Background Music' in editor_cpp and 'Wave->bLooping = true' in editor_lib:
    ok('Targeted music repair','33-track inventory, editor command and persisted SoundWave looping are wired')
else:
    fail('Targeted music repair','inventory, command or loop repair missing')

# Private Season career integration and generated asset contract.
season_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTSeason.cpp').read_text()
season_ui=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTSeasonWidget.cpp').read_text()
season_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTSeasonCore.h').read_text()
season_controller=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPlayerController.cpp').read_text()
season_battle=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTBattleActor.cpp').read_text()
season_profiles=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTProfileSubsystem.cpp').read_text()
(ok if 'RosterSize = 16' in season_core and 'FixturesPerWeek = 8' in season_core and 'Jin Overdrive' in season_cpp and 'NeomonNXTSeason::BuildScheduledOpponent' in season_cpp else fail)('Private Season roster contract','sixteen saved competitors, eight fixtures and a private scheduled opponent')
(ok if 'CalendarFromDays' in season_core and 'ShouldPayPeriod' in season_cpp and 'SettleMatch' in season_battle else fail)('Private Season calendar and settlement','fictional calendar, paid-period fences and dedicated battle settlement are wired')
(ok if 'RestoreSeasonMatch' in season_battle and 'SaveSeasonCheckpoint' in season_battle and 'ExpectedBattleId' in season_battle and 'ExpectedTurnNumber' in season_battle else fail)('Season saved decisions','battle checkpoint, queued command restoration and stale battle/turn guards exist')
(ok if 'WriteSeasonArchive' in season_profiles and 'LoadSeasonArchive' in season_profiles and 'ServerRequestSeasonArchive_Implementation' in season_controller and 'ClientReceiveSeasonArchive_Implementation' in season_controller else fail)('Permanent owner Season archive','durable week records and owner-requested paging are connected')
season_art=('SeasonCareerBackdrop','SeasonChampionEmblem')
season_assets=all((raw/'UI'/f'{name}.png').is_file() and f'/NeomonNXT/UI/T_{name}.T_{name}' in season_ui for name in season_art)
(ok if season_assets and 'ImportSeasonPresentationAssets' in editor_header and 'Import Season Career Artwork' in editor_cpp else fail)('Season generated artwork','both bundled PNGs have matching native UI paths and a dedicated editor importer')
# Catch duplicate reflected fields such as checkpoint members introduced during merges.
for struct_name,body in re.findall(r'struct\s+(?:\w+_API\s+)?(\w+)\s*\{\s*GENERATED_BODY\(\)(.*?)\n\};',types_header,re.S):
    fields=re.findall(r'UPROPERTY\([^\n]*\)\s*[^;\n]*?\b(\w+)\s*(?:=[^;]*)?;',body)
    duplicates=[name for name,count in Counter(fields).items() if count>1]
    if duplicates: fail('Unique reflected fields',f'{struct_name}: {duplicates}')
if not any(name=='Unique reflected fields' for name,_ in errors): ok('Unique reflected fields','no duplicate UPROPERTY names in NeomonNXTTypes')

# Starter creation, migration and habitat policy must use the tested core helpers.
starter_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTStarterCore.h').read_text()
combat_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTCombatCore.h').read_text()
audio_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTAudioRoutingCore.h').read_text()
audio_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAudioSubsystem.cpp').read_text()
(ok if 'int32 StarterLevel = 5;' in settings_header and 'ENeomonVariant::Normal, GetDefault<UNeomonNXTSettings>()->StarterLevel' in playerstate_cpp and 'NeomonNXTStarterCore::InitializeLevel(Partner, InitialLevel' in playerstate_cpp else fail)('Level-five starter construction','configured starter level, cumulative XP and scaled full vitals use the tested factory rule')
login_body=re.search(r'void ANeomonNXTPlayerState::InitializeServerProfile\([^)]*\)\s*\{(.*?)\n\}',playerstate_cpp,re.S)
login_source=login_body.group(1) if login_body else ''
(ok if login_source.find('RecoverDefeatedParty();') >= 0 and login_source.find('RecoverDefeatedParty();') < login_source.find('UpgradeLegacyStarter();') and 'Value.ABI != 0' in starter_core and 'Profile.StarterBalanceVersion' in playerstate_cpp and '|| HasActiveBattle()) return false;' in playerstate_cpp else fail)('Save-safe original starter migration','whole-party recovery precedes the one-time original-starter correction; active battles and evolution ABI are guarded')
rival_training_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTRivalTrainingCore.h').read_text()
(ok if ai_cpp.count('NeomonNXTRivalTrainingCore::ChooseHabitat(') >= 2 and
    'NeomonNXTRivalRules::MapDistance(' in rival_training_core and
    'NeomonNXTRivalRules::IsSuitableMap(' in rival_training_core and
    'RecommendedMinLevel <= DesiredLevel + 2' not in ai_cpp and
    'Rival.StarterBalanceVersion' in ai_cpp and 'PartyTrainingLevel(Rival)' in ai_cpp
    else fail)('AI beginner habitat safety','both initial placement and travel execute the tested safe-ceiling planner using the actual training party')
(ok if all(token in ai_cpp for token in ('NeomonNXTRivalTrainingCore::ChooseLeader(', 'NeomonNXTRivalTrainingCore::BuildParty(',
    'NeomonNXTRivalTrainingCore::SessionFinished(', 'Rival.TrainingLeaderId', 'Rival.TrainingHistory',
    'StoreParty(Rival);', 'SaveData.SchemaVersion = 3;', 'LiveBattleRivals.Reset();',
    'LiveBattleRivals.Add(Battle->BattleContextId);', '!LiveBattleRivals.Contains(Rival.RivalId)',
    'bool UNeomonNXTAIRivalSubsystem::IsRivalInLiveBattle(const FString& RivalId) const',
    'Battle->BattleContextId == RivalId', 'ENeomonBattleKind::Friendly'))
    and 'Rivals->IsRivalInLiveBattle(RivalId)' in (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTUnrankedComponent.cpp').read_text()
    and (ROOT/'Tools/test_rival_training_core.cpp').is_file()
    else fail)('Persistent AI training rotations','owned cohorts, fair leader history, safe map reassessment and engaged-battle guards are integrated')
# One turn is now one opportunity on the shared continuous speed clock, rather
# than one action per unit in a sorted team round. Both execution paths must use
# the same scheduling policy, including a full delay for an entering reserve.
timeline_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTTimelineCore.h').read_text()
(ok if all(token in timeline_core for token in ('InitialTime', 'NextTime', 'IdentityPriority', 'SelectNext', 'MakeDelayedEntry', 'BeginOpportunity')) and
    all(token in season_battle for token in ('NeomonNXTTimelineCore::SelectNext(Queue)', 'NeomonNXTTimelineCore::NextTime(State.BattleClock', 'NeomonNXTTimelineCore::BeginOpportunity', 'State.ActingTeam', 'State.ActingSlot', 'BattleSeed(State.BattleId.A')) and
    all(token in combat_core for token in ('Timeline::SelectNext(Queue)', 'Timeline::Reschedule', 'Timeline::MakeDelayedEntry', 'const uint32_t InitiativeSeed = Seed;')) and
    all(token in types_header for token in ('double BattleClock', 'double NextActionTime', 'TimelineOrder'))
    else fail)('Shared continuous turn timeline','manual and automatic combat use the same speed clock, stable identities, delayed reserves and saved decision timing')
(ok if 'NeomonNXTCombatCore::IsCurrentDecision(' in season_battle and '.Contains(Command.ActingSlot)' in season_battle and 'SubmittedSlots.Contains(SelectedActor)' in battle_widget_cpp and 'if (DisplayState.bAutomatic) return;' in battle_widget_cpp else fail)('Manual command acknowledgement','every manual mode uses current-decision validation and duplicate-command/readiness guards')

combat_data_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTDataSubsystem.cpp').read_text()
combat_adapter=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAutoBattle.cpp').read_text()
combat_adapter_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTAutoBattle.h').read_text()
combat_policy=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTBattlePolicyCore.h').read_text()
profile_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTProfileSubsystem.cpp').read_text()
combat_migration=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTCombatMigrationCore.h').read_text()
(ok if re.search(r'RuntimeDependencies\.Add\([^;]*"NeomonCombat\.json"[^;]*StagedFileType\.UFS', runtime_build) and
    all(token in combat_data_cpp for token in ('LoadCombatRegistry();', 'MovesById.Add(Move.MoveId, Move)', 'GetMove(FName', 'ParseCombatAffinity(Affinity)', 'ParseCombatElement(Element)')) and
    all(token in combat_adapter for token in ('Data->GetMove(MoveId, Out)', 'ResolveMove(P.Moves[I].MoveId', 'Out.bUsesSpeciesElement', 'Out.SPCostPerRank'))
    else fail)('Canonical combat metadata in packaged games','skill JSON is staged as UFS; species types and all equipped or inherited move IDs resolve through the authoritative registry')
(ok if all(token in combat_adapter for token in ('Stat(Def.BaseStats.MaxHP', 'Stat(Def.BaseStats.MaxSP', 'Stat(Def.BaseStats.Attack', 'Stat(Def.BaseStats.Defense', 'Stat(Def.BaseStats.Spirit', 'Stat(Def.BaseStats.Speed', 'Partner.PermanentTraining.Spirit')) and
    all(token in combat_core for token in ('Skill.DamageClass == 1 ? Attacker.Spirit : Attacker.Attack', 'Skill.DamageClass == 1 ? Defender.Spirit : Defender.Defense', '18.0 + 2.0 * Rank', 'std::max(0, Training)', '8.0 + 0.72 * Offense - 0.28 * Defense')) and
    '0.80 - std::max(0, Defense) * 0.45' not in combat_core and 'U.Stats=Def.BaseStats+P.PermanentTraining' not in combat_adapter
    else fail)('Shared stat growth and physical/special damage','six stats use stage/level/ABI growth plus unscaled permanent training; ATK/DEF and INT/INT share the reference damage formula without a second level multiplier')
(ok if all(token in types_header for token in ('Unbound = 0, Warden = 1, Ravager = 2, Cipher = 3', 'Neutral = 0, Fire = 1, Water = 2, Plant = 3', 'Physical = 0, Special = 1')) and
    all(token in combat_core for token in ('AttackAffinity < 1', 'DefendAffinity < 1', 'TypeMultiplier(AttackAffinity, DefendAffinity) * ElementMultiplier', 'return Advantage ? 1.5f : 1.0f')) and
    'NeomonNXTCombatCore::CalculateDamage(' in season_battle and 'ToCoreUnit' in combat_adapter
    else fail)('Shared affinity and elemental matchups','Unbound is neutral; the persisted triangle and nine elements feed the same manual and automatic damage rules')
flee_widget_guard=re.search(r'if\s*\(DisplayState\.Kind\s*==\s*ENeomonBattleKind::Wild\)\s*\{[^}]*Button\(TEXT\("Flee"\)',battle_widget_cpp,re.S)
(ok if 'return Kind == 0 && Team == 0 && !Finished && !Automatic && !HasSecondPlayer;' in combat_policy and
    season_battle.count('NeomonNXTBattlePolicyCore::MayFlee(') >= 2 and
    all(token in season_battle for token in ('State.bFled = true;', 'FinishBattle(INDEX_NONE, VisualEvent.Text, false)')) and
    flee_widget_guard and 'if (DisplayState.Kind!=ENeomonBattleKind::Wild) return;' in battle_widget_cpp
    else fail)('Wild-only escape authority and UI','only wild encounters show Flee; validation and execution reject trainer/bot/story/Friendly/Season/Ranked escapes and fleeing never requests rewards')
(ok if 'CurrentBalanceVersion = 1' in combat_adapter_header and types_header.count('int32 CombatBalanceVersion = 0') >= 3 and
    all(token in combat_adapter for token in ('P.CombatBalanceVersion < CurrentBalanceVersion', 'MigrateVital(P.CurrentHP', 'MigrateVital(P.CurrentSP', 'bool NeomonNXTAutoBattle::MigratePartner', 'bool NeomonNXTAutoBattle::RebuildSavedUnit')) and
    'if (bBattleLocked) return false;' in combat_migration and
    all(token in profile_cpp for token in ('Candidate.Season.BattleCheckpointJson', 'NeomonNXTCampaign::HasPendingBattle(Candidate)', 'NeomonNXTAutoBattle::MigratePartner(Partner, Data)', 'bCombatMigrated', '!SaveProfile(Loaded)')) and
    all(token in playerstate_cpp for token in ('bool ANeomonNXTPlayerState::ReconcileCombatBalance()', 'HasActiveBattle()) return false;', '!Profiles->SaveProfile(Candidate)', 'Profile = MoveTemp(Candidate)'))
    else fail)('Versioned save-safe combat migration','old HP/SP ratios and equipped IDs migrate once; saved/live battles defer collection changes and migration publishes only after durable save')
(ok if 'NeomonNXTAudioRouting::ResumeOrStartVoice(*Next' in audio_cpp and 'AdjustVolume(0.0f, 0.0f)' not in audio_cpp and 'Component.AdjustVolume(std::max(0.0f, FadeSeconds), TargetVolume)' in audio_core and 'float TargetVolume = 1.0f' in audio_core else fail)('Field music resume gain','retained field voices resume directly to audible gain through the tested activation helper')

# Field care presentation is retained, owner-local and backed by committed recovery receipts.
field_party_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTFieldPartyWidget.cpp').read_text()
lab_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTNeoLabWidget.cpp').read_text()
healing_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTHealingPresentationCore.h').read_text()
(ok if all(token in field_party_cpp for token in ('constexpr int32 SlotCount = 6', 'BuildUnit(Partner, Data)', 'SetNeomon(Partner.SpeciesId, Partner.Variant)', 'TEXT("neolab:open")')) and
    all(token in hud_cpp for token in ('RefreshFieldPartyPresentation', 'PC->IsInNeoFarm()', 'PC->CurrentBattle', 'bCompactHUDVisible'))
    else fail)('Six-partner field rail','six retained portrait/vital cards use real party stats and field/farm/battle visibility gates')
heal_text=heal_body.group(1) if heal_body else ''
(ok if all(token in heal_text for token in ('!Profiles->SaveProfile(Candidate)', 'Profile = MoveTemp(Candidate)', 'Receipt.bSuccess = true', 'Receipt.RecoveryRevision = Profile.NeoLabRecoveryRevision', 'ChangedParty.Num() < 6', 'RecentNeoLabHealReceipts')) and
    heal_text.index('!Profiles->SaveProfile(Candidate)') < heal_text.index('Profile = MoveTemp(Candidate)') < heal_text.index('Receipt.bSuccess = true')
    else fail)('Durable NeoLab recovery receipts','server recovery publishes success only after saving, with bounded actual-party deltas and retry receipts')
(ok if all(token in lab_cpp for token in ('NeoLabRecoveryRevision', 'Receipt.RecoveryRevision', 'FPlatformTime::Seconds()', 'PendingRequest', 'PlayCueOnce', 'TEXT("neolab:return")')) and
    'AwaitingProfile' in healing_core and 'NativeTick' in lab_cpp
    else fail)('Confirmed healing presentation','retained party cards animate only confirmed receipt deltas and reconcile older snapshots by saved recovery generation')
(ok if all(token in audio_cpp for token in ('PlayCueOnce', 'PlayCueInternal', 'EffectVoices', 'GGameUserSettingsIni')) and
    all(token in hud_cpp for token in ('SetAudioVolumes', 'GetMusicVolume', 'GetEffectsVolume', 'GetUIVolume'))
    else fail)('Local effects and saved mixer','original one-shot sound effects have owner-local playback, bounded voices, receipt deduplication and independent persisted volume controls')

# Shared progression and its native presentation consumers.
progression_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTProgressionCore.h').read_text()
party_ui=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPartyWidget.cpp').read_text()
evolution_ui=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTEvolutionWidget.cpp').read_text()
nameplate_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTNameplateCore.h').read_text()
nameplate_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTNameplateComponent.cpp').read_text()
rival_avatar_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAIRivalAvatar.cpp').read_text()
(ok if all('NeomonNXTProgressionCore::Apply(' in body for body in (playerstate_cpp,ai_cpp,season_battle)) and 'AddSaturated' in progression_core and 'GetProgress' in progression_core else fail)('Shared EXP award curve','player, AI and Season awards use one overflow-safe cumulative curve')
(ok if 'ReconcileProgression();' in playerstate_cpp and 'bool ANeomonNXTPlayerState::ReconcileProgression()' in playerstate_cpp and 'NeomonNXTProgressionCore::Apply(Partner, 0' in playerstate_cpp and 'HasActiveBattle()) return false;' in playerstate_cpp and 'NeomonNXTProgressionCore::Apply(' in ai_cpp else fail)('Saved EXP/level reconciliation','players defer repair during live/saved battles; player and AI owned partners use the shared correction')
(ok if all('NeomonNXTProgressionCore::GetProgress' in body and 'Progress.Remaining' in body and 'Progress.AtCap' in body for body in (party_ui,evolution_ui)) and 'View.XPBar->SetPercent' in party_ui and 'HeroXP->SetPercent' in evolution_ui else fail)('Party and Evolution EXP meters','both screens expose current-level progress, remaining EXP and the configured level cap')
(ok if 'if (!PartyPanel)' in hud_cpp and 'PartyPanel->RefreshFromProfile' in hud_cpp and 'partymove:' in hud_cpp and 'PS->ServerSetParty(Party)' in hud_cpp and 'Profile.Party.Num() > 1' in party_ui else fail)('Retained Party command screen','live cards preserve portraits and route formation edits through the existing guarded server RPC')
(ok if 'CreateDefaultSubobject<UNeomonNXTNameplateComponent>' in tamer_cpp and 'CreateDefaultSubobject<UNeomonNXTNameplateComponent>' in rival_avatar_cpp and 'SetIsReplicatedByDefault(false)' in nameplate_cpp and 'Viewer->IsLocalController()' in nameplate_cpp and 'PublicSnapshot.Username' in nameplate_cpp and 'Rival->DisplayName' in nameplate_cpp else fail)('Replicated identity/local nameplate presentation','player and AI actors attach labels that read replicated names with independent local-viewer visibility')
(ok if 'OtherTamerZoomThreshold' not in nameplate_core and 'return Active && SameMap;' in nameplate_core and 'IntersectsViewport' in nameplate_cpp and 'IsFieldPresentationBlocked' in nameplate_cpp and 'SubjectSprite->Bounds' in nameplate_cpp and 'ProjectWorldLocationToWidgetPosition' in nameplate_cpp and 'Label->RemoveFromParent()' in nameplate_cpp else fail)('Nameplate visibility and lifetime','all-zoom labels retain sprite visibility, habitat isolation, viewport fitting and teardown cleanup; chat focus leaves names visible')

# Compile regressions from the real UE5.8 build log, including all C++ literals
# and widget member definitions rather than a short list of exact spellings.
from validate_compile_surface import validate as validate_compile_surface
# Private NeoFarm 1.3.8: verify shipped geometry and the authority/presentation seams.
farm_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTFarmCore.h').read_text()
farm_collision_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTFarmCollisionData.h').read_text()
farm_scene=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTFarmScene.cpp').read_text()
farm_resident=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTFarmResident.cpp').read_text()
farm_ui=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTFarmWidget.cpp').read_text()
farm_audio=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTAudioRoutingCore.h').read_text()
farm_avatar=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTAIRivalAvatar.cpp').read_text()
farm_editor=(ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditorLibrary.cpp').read_text()
farm_mask=load_json('Resources/NeomonFarmCollision.json')
try:
    packed=bytes.fromhex(farm_mask['bitsHex'])
    compiled=bytes(int(value,16) for value in re.findall(r'0x([0-9a-fA-F]{2})',farm_collision_header))
    cells=farm_mask['gridWidth']*farm_mask['gridHeight']
    assert len(packed)==(cells+7)//8 and packed==compiled
    assert sum(byte.bit_count() for byte in packed)==farm_mask['walkableCells']
    assert len(farm_mask['shorelinePixels'])==92 and (farm_mask['gridWidth'],farm_mask['gridHeight'])==(farm_mask['imageWidth'],farm_mask['imageHeight'])==(1672,941)
    from PIL import Image
    with Image.open(ROOT/'Resources/NeoFarmCollisionMask.png') as image:
        assert image.size==(1672,941)
        gray=image.convert('L')
        colors=gray.getcolors(maxcolors=3)
        assert colors is not None and {value for _,value in colors}=={0,255}
        assert gray.convert('1',dither=Image.Dither.NONE).tobytes()==packed

    ok('NeoFarm collision payload',f"92-point source shoreline, native 1672x941 packed mask and shipping header agree; {farm_mask['walkableCells']:,} safe cells")
except (KeyError,ValueError,AssertionError,OSError,ImportError) as error:
    fail('NeoFarm collision payload',str(error) or 'generated payload/header mismatch')
farm_art=ROOT/'Resources/RawAssets/UI/neofarm/level.png'
if farm_art.exists():
    (ok if hashlib.sha256(farm_art.read_bytes()).hexdigest()==farm_mask.get('sourceSha256') else fail)('NeoFarm artwork identity','collision is tied to the exact original island PNG')
elif args.source_update:
    skipped.append(('NeoFarm original artwork identity','retained original island PNG is not repeated in the cumulative update; prepared sprite reuses that installation'))
else:
    fail('NeoFarm artwork identity','original island PNG missing')
(ok if 'IsSegmentWalkable' in farm_core and 'NeomonNXTFarmCore::IsSegmentWalkable' in tamer_cpp and 'NeomonNXTFarmCore::IsSegmentWalkable' in farm_resident else fail)('NeoFarm shoreline enforcement','local prediction, authority correction and resident paths use the same footprint/segment mask')
(ok if 'FNeomonFarmState' in source and 'CaptureNeoFarmPosition' in gamemode_cpp and 'RestoreNeoFarmAfterLogin' in gamemode_cpp and 'ReturnLocation' in playercontroller_cpp else fail)('NeoFarm persistent account home','separate farm position and exact field return location are saved/restored through the authenticated profile')
(ok if 'FarmSession, COND_OwnerOnly' in playercontroller_cpp and 'AcceptRevision' in playercontroller_cpp and 'ClientSetNeoFarmPresentation' in playercontroller_cpp else fail)('NeoFarm owner-only session ordering','private session is owner-only and presentation updates reject stale transition revisions')
campaign_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTCampaign.cpp').read_text()
private_presence=re.search(r'bool IsActive\([^)]*\)\s*\{([^}]+)\}',campaign_cpp)
private_presence_source=private_presence.group(1) if private_presence else ''
(ok if 'NeomonNXTRelaySessionCore::MayObserve' in tamer_cpp and 'Viewer->IsInNeoFarm() || Viewer->IsInRelay()' in tamer_cpp and
    'Subject->Profile.Farm.bInside || NeomonNXTCampaign::IsActive(Subject->Profile)' in tamer_cpp and
    all(f'P.{name}.bInside' in private_presence_source for name in ('Relay','Chronicles','GhostLine')) and
    'IsInNeoFarm()' in farm_avatar and 'IsInRelay()' in farm_avatar and 'Tamer->IsNetRelevantFor' in
    (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTPartnerFollower.cpp').read_text() else fail)(
    'All private-world avatar replication isolation','tamer, rival and follower relevancy excludes foreign farms and all three private campaigns')
(ok if 'bReplicates = false' in farm_scene and 'bReplicates = false' in farm_resident and 'PS->Profile.NeoFarmResidents' in farm_scene and 'PS->GetPartner(Id, Partner)' in farm_scene else fail)('NeoFarm real private residents','nonreplicated local actors are built solely from the owner profile and owned partner GUIDs')
farm_feed=re.search(r'void ANeomonNXTPlayerState::ServerFeedFarmResident_Implementation\([^)]*\)\s*\{.*?\n\}',playerstate_cpp,re.S)
farm_feed_body=farm_feed.group(0) if farm_feed else ''
(ok if all(token in farm_feed_body for token in ('IsAccountAuthenticated','IsInNeoFarm','NeoFarmResidents.Contains','FindPartnerMutable','ConsumeInventory','SaveProfile','Profile = Before')) else fail)('NeoFarm care transaction','feeding validates owner/session/residence/items and rolls back stats/inventory if save fails')
(ok if 'FarmWorldHUD' in hud_cpp and 'farmfeed' in farm_ui and 'farmtrain' in farm_ui and 'Profile.Collection' in farm_ui and 'SelfHitTestInvisible' in farm_ui else fail)('NeoFarm nonmodal care and roster','retained collection/resident management and world care use owned GUID actions without blocking the empty viewport')
(ok if 'void SetFarm(bool Active)' in farm_audio and 'Farm ? Track::Farm' in farm_audio and 'SetNeoFarmActive(bPresentFarm)' in playercontroller_cpp else fail)('NeoFarm field soundtrack','private field uses its exact named loop and restores it after menu overrides')
(ok if 'PreparePrivateNeoFarm' in farm_editor and 'SP_NeoFarmIsland' in farm_editor and '1672' in farm_editor and '941' in farm_editor and 'SP_NeoFarmIsland' in farm_scene else fail)('NeoFarm cooked island setup','dedicated editor preparation and fresh full imports save the runtime island sprite and loop')


# GhostLine is compiled from reviewed authoring data. Check the actual manifest,
# every cast/team/catalog reference and exact generated C++ parity even in an overlay.
try:
    from validate_ghostline_content import validate as validate_ghostline_content
    ghost_report=validate_ghostline_content()
    ok('GhostLine authored campaign',f"{ghost_report['maps']} distinct supplied maps, {ghost_report['npcs']} NPCs, {ghost_report['cases']} cases and {ghost_report['battles']} authored battles; generated runtime parity checked")
    ok('GhostLine mystery and finale',f"{ghost_report['historicalHackedWitnesses']} historical hacked witnesses, evidence-earned map {ghost_report['revealMap']} reveal and three level {ghost_report['finalLevel']} Firewall Mega partners in the AI Brain finale")
except (ValueError,OSError,ImportError,KeyError,TypeError,AssertionError) as error:
    fail('GhostLine authored campaign',str(error))

ghost_manifest=load_json('Resources/NeomonGhostLine.json')
ghost_cpp=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGhostLine.cpp').read_text()
campaign_core=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTCampaignCore.h').read_text()
controller_header=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTPlayerController.h').read_text()
relay_scene=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTRelayScene.cpp').read_text()
ghost_ui=(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGhostLineWidget.cpp').read_text()
if (all(token in types_header for token in ('GhostLine = 2', 'FNeomonRelayProgress GhostLine', 'bFirewallScanMastery')) and
        all(token in campaign_cpp for token in ('P.GhostLine.BattleCheckpointJson', 'P.GhostLine.bInside',
            'NeomonNXTGhostLine::Reconcile(P.GhostLine)', 'NeomonNXTGhostLine::Settle')) and
        '"ghostline:"' in campaign_core and 'CampaignCount = 3' in campaign_core):
    ok('Three independent campaign identities','stable third wire identity, separate profile progress/checkpoint, dedicated context and reconciliation/settlement routes')
else:
    fail('Three independent campaign identities','GhostLine profile, wire context or lifecycle routing is incomplete')
if (all(token in playercontroller_cpp for token in ('ServerEnterGhostLine_Implementation', 'ServerAdvanceGhostLineQuest_Implementation',
        'NeomonNXTCampaign::HasPendingBattle(PS->Profile)', 'PS->Profile.GhostLine.bInside',
        '!PS->Profile.GhostLine.BattleCheckpointJson.IsEmpty()', 'RelaySession, COND_OwnerOnly',
        'Journey.ReturnLocation = PreviousJourney.ReturnLocation', 'PS->Profile = BeforeProfile')) and
        all(token in controller_header for token in ('ServerEnterGhostLine()', 'ServerAdvanceGhostLineQuest(FName NPCId)', 'IsInGhostLine()')) and
        'NeomonNXTCampaign::HasOtherPendingBattle' in gamemode_cpp and 'NeomonNXTCampaign::TryParseContext' in gamemode_cpp):
    ok('GhostLine owner session and recovery','entry, saved-battle exclusion, farm/reconnect selection, rollback and original public return address use the shared private-session path')
else:
    fail('GhostLine owner session and recovery','third-campaign RPC, checkpoint recovery, owner replication or atomic transition guard missing')
if (all(token in playercontroller_cpp for token in ('GetRelayPortalTarget(bool bForward)', 'NeomonNXTCampaign::Maps(GetStoryCampaign()).Num()',
        'PS->Profile.GhostLine.bComplete', 'NeomonNXTRelaySessionCore::PortalTarget', 'MapId == GetRelayPortalTarget(true)',
        'MapId == GetRelayPortalTarget(false)', 'NeomonNXTCampaign::IsNPCVisible', 'Journey.CompletedObjectives.Num()')) and
        'GetRelayPortalTarget' in relay_scene and 'NeomonNXTCampaign::IsNPCVisible' in relay_scene):
    ok('GhostLine field topology and hidden cast','31-map endpoints and completed-finale HQ return share server/UI routing; reveal/completion visibility is checked by interaction and scene presentation')
else:
    fail('GhostLine field topology and hidden cast','dynamic portal topology or visibility synchronization is incomplete')
if (all(token in ghost_cpp for token in ('NeomonNXTGhostLineCore::CanEnter', 'NeomonNXTGhostLineCore::CanChallenge',
        'NeomonNXTGhostLineCore::Settle', 'NeomonNXTGhostLineCore::ReceiptMatches', 'D->HideOnComplete && P.bComplete')) and
        'bFirewallScanMastery' in ghost_cpp and 'P.GhostLine.bFirewallScanMastery || P.GhostLine.bComplete' in campaign_cpp and
        'Variant == 3 && FirewallMastery' in campaign_core and 'return 10;' in campaign_core and
        ghost_manifest.get('completionReward') == dict(variety='Firewall', wildVictoryScanTotal=10, baseWildVictoryScan=5,
            permanent=True, stackable=False, trainerScan=False)):
    ok('GhostLine permanent Firewall mastery','receipt-guarded finale unlocks a distinct permanent reward; matching wild victories award 10 total scan points with no cross-variety stacking')
else:
    fail('GhostLine permanent Firewall mastery','authoritative finale/reward contract or exact 10-point wild reward missing')
if (all(token in hud_cpp for token in ('ServerEnterGhostLine()', 'ServerAdvanceGhostLineQuest(', 'CreateWidget<UNeomonNXTGhostLineWidget>', 'GhostLineJournal->OnAction.AddDynamic')) and
        all(token in ghost_ui for token in ('HasOtherPendingBattle', 'Epilogue(', 'GetRelayPortalTarget', 'IsNPCVisible')) and
        all(token in season_battle for token in ('NeomonNXTCampaign::TryParseContext', 'NeomonNXTCampaign::HasOtherPendingBattle',
            'NeomonNXTGhostLine::Epilogue'))):
    ok('GhostLine playable journal and battle lifecycle','journal/quest actions connect to authority; saved decisions and ending text use the shared validated battle path')
else:
    fail('GhostLine playable journal and battle lifecycle','UI actions, saved battle validation or finale presentation disconnected')
try:
    from PIL import Image
    for name in ('GhostLineHero','FirewallMastery'):
        asset=raw/'UI/GhostLine'/f'{name}.png'
        with Image.open(asset) as image:
            image.load()
            assert image.width >= 512 and image.height >= 512, f'{name} too small'
            if name == 'FirewallMastery':
                assert 'A' in image.getbands() and image.getchannel('A').getextrema() == (0,255), 'mastery emblem requires cutout alpha'
        assert f'/NeomonNXT/UI/GhostLine/T_{name}.T_{name}' in ghost_ui, f'{name} runtime texture path absent'
    assert 'ImportGhostLinePresentationAssets' in editorlib_cpp and 'UI/GhostLine' in editorlib_cpp
    assert 'Import GhostLine' in editor_cpp and 'ImportGhostLinePresentationAssets' in editor_header
    ok('GhostLine mandatory presentation assets','hero and transparent mastery emblem are bundled, decoded and linked through runtime paths plus the editor importer')
except (ValueError,OSError,ImportError,AssertionError) as error:
    fail('GhostLine mandatory presentation assets',str(error))

# Video artwork is a new deliverable, never a retained-asset exception. Verify
# its real PNG bytes and the path from native presentation through import/cook.
try:
    from PIL import Image
    video_art_root = raw/'UI/Video'
    video_provenance = json.loads((video_art_root/'ART_PROVENANCE.json').read_text(encoding='utf-8'))
    video_asset_rows = video_provenance.get('assets', [])
    assert len(video_asset_rows) == 1 and video_asset_rows[0].get('filename') == 'VideoHero.png', 'Video hero provenance entry is missing'
    video_asset = video_asset_rows[0]
    video_png = video_art_root/'VideoHero.png'
    video_bytes = video_png.read_bytes()
    assert hashlib.sha256(video_bytes).hexdigest() == video_asset.get('delivered_sha256'), 'Video hero bytes do not match provenance'
    assert len(video_bytes) == video_asset.get('bytes'), 'Video hero byte count does not match provenance'
    with Image.open(video_png) as image:
        image.load()
        assert image.format == 'PNG' and image.width >= 1280 and image.height >= 720, 'Video hero must be a decoded high resolution PNG'
        assert (image.width, image.height, image.mode) == (video_asset.get('width'), video_asset.get('height'), video_asset.get('mode')), 'Video hero dimensions/mode differ from provenance'
    video_widget_cpp = (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTVideoSettingsWidget.cpp').read_text(encoding='utf-8')
    video_import_cpp = (ROOT/'Source/NeomonNXTEditor/Private/NeomonNXTEditorVideoArtwork.cpp').read_text(encoding='utf-8')
    video_object_path = '/NeomonNXT/Generated/UI/Video/T_VideoHero.T_VideoHero'
    assert video_asset.get('canonical_texture') == video_object_path and video_object_path in video_widget_cpp, 'Video native widget and art disagree on the cooked texture path'
    assert all(token in video_import_cpp for token in ('Resources/RawAssets/UI/Video/VideoHero.png', 'ImportVideoPresentationAssets', 'DirectoriesToAlwaysCook', 'SaveVideoTexture(Texture)')), 'Video art import/save/cook route is incomplete'
    assert 'ImportVideoPresentationAssets' in editor_header and 'ImportVideoPresentationAssets' in editorlib_cpp and 'Import Video Settings Artwork' in editor_cpp, 'Video art import is not reachable from editor setup'
    ok('Video mandatory presentation artwork', 'Generated hero PNG decodes, matches provenance and resolves through native UI, dedicated editor import and cooking')
except (ValueError, OSError, ImportError, KeyError, TypeError, AssertionError) as error:
    fail('Video mandatory presentation artwork', str(error))

try:
    video_main_menu = (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTMainMenuWidget.cpp').read_text(encoding='utf-8')
    video_hud_header = (ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTGameHUDWidget.h').read_text(encoding='utf-8')
    assert all('CreateWidget<UNeomonNXTVideoSettingsWidget>' in body for body in (hud_cpp, video_main_menu)), 'Video screen must be created both before login and in the field menu'
    assert 'PageIndices.Add(TEXT("Video")' in hud_cpp and 'HandleOpenVideo' in video_main_menu, 'Video navigation entry is missing'
    assert 'IsVideoSettingsOpen()' in video_hud_header and menu_shortcut_guard and 'IsVideoSettingsOpen()' in menu_shortcut_guard.group(0), 'Video dropdowns must retain keyboard navigation'
    assert 'HandleVideoSettingsBack()' in menu_back_branch and 'VideoSettings->HandleBack()' in video_main_menu, 'Video preview must receive Back before its parent closes'
    assert 'ActivePage == TEXT("Video") && PageName != ActivePage && VideoSettings) VideoSettings->CloseSettings()' in hud_cpp, 'Leaving the Video tab must close the preview session'
    assert '!bOpen && VideoSettings) VideoSettings->CloseSettings()' in hud_cpp, 'Closing the field menu must close the preview session'
    for owner_name, body in (('GameHUDWidget', hud_cpp), ('MainMenuWidget', video_main_menu)):
        destruction = re.search(r'UNeomonNXT' + owner_name + r'::NativeDestruct\(\)\s*\{(.*?)Super::NativeDestruct\(\)', body, re.S)
        assert destruction and 'VideoSettings->CloseSettings()' in destruction.group(1), f'{owner_name} destruction must close the video session'
    ok('Video menu navigation and lifetime', 'Login and field menus share native controls; keyboard navigation, Back, tab changes, close and destruction route through the video session')
except (ValueError, OSError, AssertionError) as error:
    fail('Video menu navigation and lifetime', str(error))

try:
    from validate_compile_surface import mask_cpp
    video_backend = (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTVideoSettingsSubsystem.cpp').read_text(encoding='utf-8')
    video_backend_header = (ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTVideoSettingsSubsystem.h').read_text(encoding='utf-8')
    video_backend_code, _ = mask_cpp(video_backend)
    assert 'public UGameInstanceSubsystem' in video_backend_header and 'GGameUserSettingsIni' in video_backend, 'Graphics preferences must use device-local lifetime and storage'
    assert not re.search(r'UFUNCTION\([^)]*\b(?:Server|Client|NetMulticast)\b', video_backend_header), 'Device graphics preferences must not add network RPCs'
    assert not re.search(r'->ApplySettings\s*\(', video_backend_code), 'ApplySettings auto-saves an unconfirmed display preview'
    assert all(token in video_backend_code for token in ('FTSTicker::GetCoreTicker()', 'FPlatformTime::Seconds()', 'Confirmation.ShouldRevert(', 'Confirmation.RequestRevert();', 'RevertVideoMode();')), 'Display recovery must run independently of a visible widget or world timer and retry requested rollback after a missing viewport'
    preview_branch = video_backend.split('if (bNeedsPreview)', 1)[-1].split('ApplyToEngine(Candidate', 1)[0]
    assert 'PersistConfirmed();' in preview_branch and 'SetRecoveryPending(true);' in preview_branch, 'Persist the confirmed rollback point before changing display output'
    assert all(token in video_backend for token in ('ConfirmedSettings', 'UnconfirmedPreview', 'bRecoveryPending', 'Sanitize(Confirmed)', 'ApplyToEngine(SafeSettings, true)')), 'Interrupted and cancelled display previews must have a complete saved recovery route'
    ok('Video device persistence and display recovery', 'Local settings stay outside account replication; previews use real-time expiry and persist a complete recovery point before changing output')
    assert 'NeomonNXTCustomDepth::EnsureRendererEnabled();' in video_backend_code, 'Graphics changes must preserve custom depth/stencil rendering'
    assert 'WriteInt(TEXT("r.PostProcessing.DisableMaterials"), 0)' in video_backend, 'Graphics changes must keep the cel-shading material pass enabled'
    assert not re.search(r'(?:ExecuteConsoleCommand|ConsoleCommand)\s*\(', video_backend_code), 'Video preferences must use typed engine APIs/CVars, not arbitrary console command strings'
    assert all(token in video_backend_code for token in ('SetShadowQuality(', 'SetPostProcessingQuality(', 'SetFrameRateLimit(', 'SetVSyncEnabled(', 'bSmoothFrameRate = false', 'bUseFixedFrameRate = false')), 'Shadow/post-process quality and selected frame pacing must reach the renderer'
    ok('Video renderer and cel-shading contract', 'Quality and frame pacing reach typed engine settings while custom depth and post-process materials remain enabled')
except (ValueError, OSError, ImportError, AssertionError) as error:
    fail('Video device persistence and rendering', str(error))

compile_errors, compile_checks = validate_compile_surface(ROOT)
for detail in compile_checks:
    ok('C++ source regression', detail)
for detail in compile_errors:
    fail('C++ source regression', detail)

status='PASS' if not errors else 'FAIL'
report=[f'# Neomon NXT Plugin Validation — {status}','',f'- Mode: **{"cumulative source update" if args.source_update else "full install"}**',f'- Checks passed: **{len(checks)}**',f'- Skipped asset checks: **{len(skipped)}**',f'- Warnings: **{len(warnings)}**',f'- Errors: **{len(errors)}**','']
report += ['## Passed'] + [f'- ✅ **{n}** — {d}' for n,d in checks]
if warnings: report += ['','## Warnings']+[f'- ⚠️ **{n}** — {d}' for n,d in warnings]
if errors: report += ['','## Errors']+[f'- ❌ **{n}** — {d}' for n,d in errors]
if skipped: report += ['','## Not verified in this source update']+[f'- **{n}** — {d}' for n,d in skipped]
report += ['','## Scope','This validator checks the plugin package, data registries, source contracts, uploaded asset coverage, RPC body presence, and important Neomon NXT invariants. It is **not** a substitute for UnrealBuildTool/UHT compilation in an installed Unreal Engine 5.8 toolchain.']
out='\n'.join(report)+'\n'
(ROOT/'Docs/VALIDATION.md').write_text(out,encoding='utf-8')
print(out)
sys.exit(0 if not errors else 1)
