#!/usr/bin/env python3
"""Validate shipped Chronicles content, literal runtime tables and generated art.

This does not replace UE compilation or multiplayer testing. Geometry is covered
separately by validate_relay_maps.py --campaign chronicles.
"""
from pathlib import Path
import hashlib
import json
import re
from PIL import Image

ROOT = Path(__file__).resolve().parents[1]

def require(condition, message):
    if not condition:
        raise ValueError(message)

def decode(value):
    value = value.strip()
    if value == 'NAME_None':
        return ''
    if value.startswith('TEXT('):
        return json.loads(value[5:-1])
    if value.startswith('FVector2D('):
        return [float(v.strip()) for v in value[10:-1].split(',')]
    if value.startswith('ENeomon'):
        return value.split('::')[1]
    if value.startswith('{'):
        return [decode(v) for v in value[1:-1].split(',')] if value != '{}' else []
    return int(value)

def runtime_records(source, struct, variable):
    records = []
    for block in re.findall(r'\{ '+struct+r' '+variable+r';(.*?)Out\.Add\('+variable+r'\);', source, re.S):
        fields = re.findall(r'^\s*'+variable+r'\.(\w+)\s*=\s*(.*);\s*$', block, re.M)
        records.append({key:decode(value) for key,value in fields})
    return records

def validate():
    content = json.loads((ROOT/'Resources/NeomonChronicles.json').read_text())
    source = (ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTChronicles.cpp').read_text()
    maps, npcs = content['maps'], content['npcs']
    require(runtime_records(source,'FNeomonRelayMap','M') == maps,'Runtime maps differ from reviewed JSON')
    require(runtime_records(source,'FNeomonRelayNPC','N') == npcs,'Runtime NPC fields/dialogue differ from reviewed JSON')
    require([m['MapId'] for m in maps] == list(range(1,19)),'18 ordered map IDs required')
    require(len({m['SourceMapId'] for m in maps}) == 18,'Each map needs distinct supplied art')
    atlas = {m['mapId']:m for m in json.loads((ROOT/'Resources/NeomonMaps.json').read_text())['maps']}
    species = {s['speciesId']:s for s in json.loads((ROOT/'Resources/NeomonSpecies.json').read_text())['species']}
    for m in maps:
        require(m['SourceMapId'] in atlas,f"Unknown map source {m['SourceMapId']}")
        require(all(m[k].strip() for k in ('Name','Subtitle','Intro','Objective')),f"Empty story field map {m['MapId']}")
    require(len(npcs)==92 and len({n['Id'] for n in npcs})==92,'92 unique positioned NPCs required')
    lookup = {n['Id']:n for n in npcs}
    require(all(n['Role'] in ('Guide','Healer','Shop') for n in npcs if n['MapId']==1),'Hub must have no battle encounters')
    levels = [(10,13),(15,18),(20,23),(25,28),(30,33),(35,38),(40,43),(45,48),(50,53),(55,58),(60,63),(65,68),(70,73),(75,78),(80,83),(86,89),(92,96)]
    crests=[]
    for mid,(tlevel,blevel) in enumerate(levels,2):
        group=[n for n in npcs if n['MapId']==mid]
        for role in ('Quest','Tamer','ParadoxBoss','Healer','Shop'):
            require(sum(n['Role']==role for n in group)==1,f'Map {mid}: exactly one {role} needed')
        quest,tamer,boss=[next(n for n in group if n['Role']==role) for role in ('Quest','Tamer','ParadoxBoss')]
        require(quest['QuestId']==quest['Id']==tamer['QuestId']==boss['QuestId'],f'Map {mid}: quest identity mismatch')
        require(quest['QuestTarget']==1 and quest['Prerequisite']==tamer['Id']==boss['Prerequisite'],f'Map {mid}: trial prerequisite mismatch')
        require(tamer['Level']==tlevel and boss['Level']==blevel,f'Map {mid}: level curve changed')
        require(boss['TeamVariants']==['CyberParadox'] and boss['TeamSize']==1,f'Map {mid}: guardian must be Paradox')
        require(boss['BadgeId']==f'chronicles_crest_{mid-1:02}',f'Map {mid}: exact crest ID changed')
        require(tamer['TeamVariants']==['Normal']*tamer['TeamSize'],f'Map {mid}: ordinary tamer trial variant mismatch')
        crests.append(boss['BadgeId'])
    require(len(set(crests))==17,'All17 crests must be distinct')
    final=lookup['chronicles_confluence_final']
    require(final['MapId']==18 and final['Role']=='FinalBoss','Finale must be separate encounter at map18')
    require(final['TeamSize']==3 and len(set(final['TeamSpecies']))==3,'Finale requires three distinct partners')
    require(final['TeamLevels']==[100]*3 and final['TeamVariants']==['CyberParadox']*3,'Finale must be exactly3 level100 Paradox Neomon')
    require(all(species[s]['stage']=='Mega' for s in final['TeamSpecies']),'Finale requires actual Mega species')
    tamer_styles = {t['styleId'] for t in json.loads((ROOT/'Resources/NeomonTamers.json').read_text())['tamers']}
    require(len(tamer_styles) == 64, '64 supplied tamer styles in the shared roster required')
    for n in npcs:
        require(n['MapId'] in range(1,19),'NPC on unknown map')
        require(n['TamerStyleId'] in tamer_styles,f"Missing supported tamer style: {n['Id']}")
        require((ROOT/'Resources/RawAssets/Neomon_Tamer_Sprites/size_48x96'/n['TamerStyleId']/'down_00.png').is_file(), f"Missing tamer thumbnail: {n['Id']}")
        require(len(n['TeamSpecies'])==len(n['TeamLevels'])==len(n['TeamVariants'])==n['TeamSize'],f"Mismatched team arrays {n['Id']}")
        for sid,var in zip(n['TeamSpecies'],n['TeamVariants']):
            require(sid in species and not species[sid]['placeholder'],f"Missing real species {sid}")
            require(species[sid]['hasParadoxArtwork'] if var=='CyberParadox' else species[sid]['hasNormalArtwork'],f"Missing variant artwork {sid}")
        require(n['Dialogue'].strip() and n['AfterDialogue'].strip(),f"Empty dialogue {n['Id']}")
    require(not re.search(r'\bDigi(?:mon|lab|farm|ruby|rubies)\b',json.dumps(content),re.I),'Old game branding in authored story')
    art=ROOT/'Resources/RawAssets/UI/Chronicles'
    provenance=json.loads((art/'ArtworkProvenance.json').read_text())
    expected={'ChroniclesHero.png','ParadoxCrest.png','ParadoxMastery.png','ShinyMastery.png'}
    require({a['filename'] for a in provenance['assets']}==expected,'Exactly4 required final artwork files')
    for a in provenance['assets']:
        path=art/a['filename'];raw=path.read_bytes()
        require(hashlib.sha256(raw).hexdigest()==a['sha256'],f"Artwork hash mismatch {path.name}")
        require(len(raw)==a['bytes'],f"Artwork bytes mismatch {path.name}")
        with Image.open(path) as image:
            require(list(image.size)==a['dimensions'] and image.mode==a['mode'],f"Artwork dimensions/mode mismatch {path.name}")
            if a['requested_transparency']:
                require(image.mode=='RGBA' and image.getchannel('A').getextrema()==(0,255),f"Icon lacks real transparent cutout alpha {path.name}")
    print('PASS Chronicles:18 private maps,92 NPCs,17 explicit quest/trial/guardian chains,17 unique crests,3 level100 Paradox Megas,exact JSON/C++ parity,and4 verified artwork assets')

if __name__=='__main__':
    validate()
