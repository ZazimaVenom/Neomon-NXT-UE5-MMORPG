#!/usr/bin/env python3
"""Validate the authored Relay route, prerequisites, roster and imported art inputs.
This validates shipped content, not an Unreal compilation or multiplayer run.
"""
from pathlib import Path
from collections import Counter
import argparse, json, re, sys

ROOT = Path(__file__).resolve().parents[1]
parser = argparse.ArgumentParser()
parser.add_argument('--source-update', action='store_true', help='Original atlas/character assets remain in the installed baseline.')
args = parser.parse_args()
errors, checks = [], []
def check(condition, description):
    (checks if condition else errors).append(description)

data = json.loads((ROOT/'Resources/NeomonRelay.json').read_text())
maps, npcs = data['maps'], data['npcs']
by_id = {n['Id']: n for n in npcs}
source_maps = {m['mapId']:m for m in json.loads((ROOT/'Resources/NeomonMaps.json').read_text())['maps']}
species = {s['speciesId']:s for s in json.loads((ROOT/'Resources/NeomonSpecies.json').read_text())['species'] if not s.get('placeholder')}
tamer_styles = {t['styleId'] for t in json.loads((ROOT/'Resources/NeomonTamers.json').read_text())['tamers']}
check(len(tamer_styles) == 64, '64 supplied tamer styles in the shared roster')
source = (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTRelay.cpp').read_text()
check([m['MapId'] for m in maps] == list(range(1,19)), '18 ordered campaign maps')
check(len({m['SourceMapId'] for m in maps}) == 18, '18 distinct supplied playfields')
check(all(m['SourceMapId'] in source_maps for m in maps), 'Every campaign map resolves to a real habitat')
check(len(npcs) == len(by_id) == 60, '54 story NPCs plus six rotating championship opponents, all unique')
roles = Counter(n['Role'] for n in npcs)
check(roles == Counter(Guide=9, Healer=9, Shop=9, Tamer=18, Gym=8, Champion=1, Challenger=6), 'Nine complete regions with 27 authored main battles')
badges = [n['BadgeId'] for n in npcs if n['Role'] == 'Gym']
check(len(set(badges)) == 8 and all(badges), 'Eight unique NeoBadges')
check(all(n['MapId'] in range(1,19) for n in npcs), 'Every NPC belongs to the campaign')
check(all(not n['Prerequisite'] or n['Prerequisite'] in by_id for n in npcs), 'All encounter prerequisites resolve')

# Check the audit manifest against actual compiled assignments. A manifest alone
# cannot prove that the game is using the same content.
blocks = {'maps':re.findall(r'\{ FNeomonRelayMap M;(.*?)Out.Add\(M\); \}',source,re.S),
          'npcs':re.findall(r'\{ FNeomonRelayNPC N;(.*?)Out.Add\(N\); \}',source,re.S)}
def cpp_value(expr):
    expr=expr.strip()
    if expr=='NAME_None':return ''
    if expr.startswith('TEXT('):return json.loads(expr[5:-1])
    if expr.startswith('ENeomonRelayRole::'):return expr.split('::')[1]
    if expr.startswith('FVector2D('):return [float(x.strip()) for x in expr[10:-1].split(',')]
    if expr.startswith('{'):
        return [cpp_value(x) for x in re.findall(r'TEXT\("(?:[^"\\]|\\.)*"\)|-?\d+',expr)]
    return int(expr)
for key, rows in [('maps',maps),('npcs',npcs)]:
    check(len(blocks[key])==len(rows), f'Compiled {key} count matches audit manifest')
    for row, block in zip(rows, blocks[key]):
        assignments={name:cpp_value(expr) for name,expr in re.findall(r'^\s*[MN]\.(\w+)\s*=\s*(.*);$',block,re.M)}
        for field, value in row.items():
            check(assignments.get(field)==value, f"Compiled {key} {row.get('Id',row.get('MapId'))}.{field} matches manifest")

for n in npcs:
    battle=n['Role'] in {'Tamer','Gym','Champion','Challenger'}
    check(len(n['TeamSpecies'])==len(n['TeamLevels'])==n['TeamSize'], f"{n['Id']}: exact opponent team size")
    check((n['TeamSize']>0)==battle, f"{n['Id']}: correct service/battle role")
    check(all(s in species for s in n['TeamSpecies']),f"{n['Id']}: supplied opponent roster")
    check(all(1<=v<=100 for v in n['TeamLevels']),f"{n['Id']}: valid authored levels")
    check(not n['RewardPartner'] or n['RewardPartner'] in species,f"{n['Id']}: first-clear reward species exists")
    check(bool(n['Dialogue'].strip()),f"{n['Id']}: readable conversation")
    check(n['TamerStyleId'] in tamer_styles, f"{n['Id']}: available tamer style")
    if n['Role']=='Champion':check(n['TeamLevels']==[90,90,90], 'First Neomon Champion has three level-90 partners')
    check((ROOT/'Resources/RawAssets/Neomon_Tamer_Sprites/size_48x96'/n['TamerStyleId']/'down_00.png').is_file(),f"{n['Id']}: tamer image source exists")

# Walk the actual prerequisite graph from an empty account. No authored main
# battle may require a result beyond its own badge-locked region.
cleared, earned = set(), set()
main=[n for n in npcs if n['Role'] in {'Tamer','Gym','Champion'}]
for _ in range(len(main)):
    progressed=False
    for n in main:
        region=(n['MapId']-1)//2
        prior={g['BadgeId'] for g in npcs if g['Role']=='Gym' and (g['MapId']-1)//2<region}
        if n['Id'] in cleared or not prior<=earned or (n['Prerequisite'] and n['Prerequisite'] not in cleared):continue
        cleared.add(n['Id']); progressed=True
        if n['BadgeId']:earned.add(n['BadgeId'])
    if not progressed:break
check(len(cleared)==27 and len(earned)==8,'A new account can reach every trial, eight badges and the Champion without a progression cycle')
for n in npcs:
    if n['Role']=='Challenger':check(n['MapId']==18 and n['Prerequisite']=='relay_citadel_champion',f"{n['Id']}: post-championship only")

from PIL import Image
art=ROOT/'Resources/RawAssets/UI/Relay'
for i in range(1,9):
    p=art/f'RelayBadge_{i:02d}.png'
    check(p.is_file(),f'Badge {i}: supplied final PNG')
    if p.is_file():
        with Image.open(p) as image:
            check(image.width==image.height and image.width>=512,f'Badge {i}: full-resolution square asset')
            check('A' in image.getbands() and image.getchannel('A').getextrema()[0]==0 and image.getchannel('A').getextrema()[1]>0,f'Badge {i}: real transparent background and visible art')
hero=art/'RelayHero.png';check(hero.is_file(),'Campaign hero PNG supplied')
if hero.is_file():
    with Image.open(hero) as image:check(image.width>image.height and image.width>=1024,'Campaign hero uses landscape high-resolution art')
if not args.source_update:
    for m in maps:check((ROOT/'Resources/RawAssets'/source_maps[m['SourceMapId']]['groundSource']).is_file(),f"Map {m['MapId']}: full-color source artwork exists")
print(f'Relay content: {len(checks)} checks passed; {len(errors)} failures.')
for error in errors:print('FAIL:',error)
if args.source_update:print('Original atlas bytes excluded from this overlay check; all new tamer source thumbnails checked. Retained full install required.')
sys.exit(bool(errors))
