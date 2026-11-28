#!/usr/bin/env python3
"""Verify authored content, catalog references and generated runtime parity."""
import json,pathlib,re
from generate_ghostline_content import build,generated_cpp
ROOT=pathlib.Path(__file__).resolve().parents[1]
def require(test,message):
 if not test:raise ValueError(message)
def validate():
 data=json.loads((ROOT/'Resources/NeomonGhostLine.json').read_text())
 require(data==build(),'GhostLine registry differs from authored source')
 require((ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGhostLineContent.inl').read_text()==generated_cpp(data),'GhostLine C++ content differs from registry')
 maps,npcs,rows=data['maps'],data['npcs'],data['dialogueMetadata'];lookup={n['Id']:n for n in npcs};dialogue={d['Id']:d for d in rows}
 require([m['MapId'] for m in maps]==list(range(1,32)),'31 sequential maps required')
 require(len({m['SourceMapId'] for m in maps})==31,'31 distinct supplied source maps required')
 atlas={m['mapId']:m for m in json.loads((ROOT/'Resources/NeomonMaps.json').read_text())['maps']}
 species={s['speciesId']:s for s in json.loads((ROOT/'Resources/NeomonSpecies.json').read_text())['species']}
 tamers={t['styleId'] for t in json.loads((ROOT/'Resources/NeomonTamers.json').read_text())['tamers']}
 for m in maps:
  require(m['SourceMapId'] in atlas,'Unknown map source')
  require(atlas[m['SourceMapId']]['collisionDerivedFromGround'],f"Source map {m['SourceMapId']} lacks repaired source-aligned collision")
 require(maps[-1]['SourceMapId']==145 and 'AI Brain' in maps[-1]['Name'],'Finale must use source145 AI Brain')
 require(len(npcs)==141 and len(lookup)==141 and len(rows)==141,'141 unique cast placements and dialogue records')
 require(sum(n['Role'] in ('Tamer','FinalBoss') for n in npcs)==30,'Exactly30 authored battles')
 require(not any(n['Role'] in ('Tamer','FinalBoss','Quest') for n in npcs if n['MapId']==1),'Hub peaceful')
 for f,c in enumerate(data['chapters'],1):
  q=lookup[f'ghost_{f:02}_quest'];group=[n for n in npcs if n['MapId']==f+1]
  require(q['BadgeId']==f'ghost_proof_{f:02}' and q['QuestId']==q['Id'] and q['QuestTarget']==1,'Case/proof identity mismatch')
  require(q['AfterDialogue'].startswith(c['report']),'Evidence board must hold actual signed report')
  require(sum(n['Role']=='Quest' for n in group)==1 and sum(n['Role']=='Healer' for n in group)==1 and sum(n['Role']=='Shop' for n in group)==1,'Each field needs one case, medic and shop')
  if f<30:
   t=lookup[f'ghost_{f:02}_trainer'];require(t['QuestId']==q['Id'] and q['Prerequisite']==t['Id'],'Trial tied to exact accepted case')
   require(t['Level']==c['level'] and t['TeamVariants']==['Normal']*t['TeamSize'],'Ordinary witnesses retain authored levels/normal partners')
  else:require('ghost_30_trainer' not in lookup and q['Prerequisite']=='ghost_29_quest','Final case is archive review, no extra battle')
  people=[dialogue[n['Id']]['CharacterId'] for n in group]
  require(len(set(people))==len(people),f'Duplicate person appears twice on map{f+1}')
 require(data['chapters'][23]['name']=='Clean Room' and data['chapters'][24]['name']=='Certificate Antechamber' and data['chapters'][25]['name']=='Signature Vault','Clean/live/reveal sequence must retain causal order')
 require(data['historicalHackedFields']==list(range(1,24)) and data['revealMap']==27,'Exact hacked history / earned reveal contract')
 require(data['chapters'][25]['report'].endswith('Marek Vale is the Null Regent.'),'Live-key report earns explicit reveal')
 for i in range(25):require('Marek Vale is the Null Regent' not in data['chapters'][i]['report'],'Early definitive culprit reveal')
 final=lookup['ghost_final_regent']
 require(final['TeamSpecies']==['cyborg_mega_009','cyborg_mega_007','cyborg_mega_002'],'Final three authored species changed')
 require(final['TeamVariants']==['Firewall']*3 and final['TeamLevels']==[99]*3,'Final exact level99 Firewall team')
 require(all(species[s]['stage']=='Mega' for s in final['TeamSpecies']),'Finale requires real Mega evolution species')
 identities={}
 for n in npcs:
  d=dialogue[n['Id']];identity=d['CharacterId']
  require(n['TamerStyleId'] in tamers,'Missing tamer style')
  require(identities.setdefault(identity,n['TamerStyleId'])==n['TamerStyleId'],'Recurring character changed face')
  if n['TamerStyleId']=='tamer_031':require(identity=='marek_vale','Marek portrait reused by another person')
  if identity=='marek_vale':
   require(d['HideOnComplete'],'Every Marek contact must permanently disappear')
   require(d['HideOnReveal'] if n['MapId']<27 else d['ShowRequiresReveal'],'Marek encounter leaks reveal or early friendly point remains open')
  require(n['RewardPartner']=='' and n['TrainingLevel']==1,'No gifted or normalized partners')
  require(n['TeamSize']==len(n['TeamSpecies'])==len(n['TeamLevels'])==len(n['TeamVariants']),'Team shape mismatch')
  for sid,var in zip(n['TeamSpecies'],n['TeamVariants']):
   require(sid in species and not species[sid]['placeholder'],'Missing real species')
   require(species[sid]['hasFirewallArtwork'] if var=='Firewall' else species[sid]['hasNormalArtwork'],'Missing exact variety artwork')
  for text in [n['Dialogue'],n['AfterDialogue'],n['LostDialogue']]:require(text.strip(),'Empty NPC dialogue')
  for key in ['Dialogue','AfterDialogue','LostDialogue']:
   require(max(map(len,n[key].split('\n\n')))<=1000,f'Unreadably long dialogue page {n["Id"]} {key}')
 require(sum(d['CharacterId']=='marek_vale' for d in rows)==17,'Hub plus16 authored Marek appearances')
 require([x['field'] for x in data['hubIntelUpdates']]==sorted([x['field'] for x in data['hubIntelUpdates']],reverse=True),'Hub newest earned evidence must win')
 require(all(page.startswith('Iona:') for page in data['epilogue']),'Ending must be surviving Iona transmission')
 require(data['completionReward']=={'variety':'Firewall','wildVictoryScanTotal':10,'baseWildVictoryScan':5,'permanent':True,'stackable':False,'trainerScan':False},'Exact permanent Firewall wild-victory reward')
 require(not re.search(r'\b(Digi(?:mon|Lab|Farm|Rubies|volution)|Mara|Super Xros|Kapurimon|Hagurumon|Machinedramon|Diaboromon)\b',json.dumps(data),re.I),'Unadapted original-game text')
 require(not re.search(r'20%|6% scan|Shiny Scan Mastery',json.dumps(data)),'Old reward leaked into GhostLine')
 legacy_species='andromon angewomon chaosdramon chrysalimon clockmon craniamon cyberdramon darkdramon datamon diaboromon ebemon gargomon guardromon hagurumon hiandromon icemon infermon kapurimon knightmon kokuwamon machinedramon megadramon megagargomon mekanorimon metalmamemon ophanimon solarmon sorcermon tankmon terriermon toyagumon wisemon wizardmon woodmon'.split()
 require(not re.search(r'\b('+'|'.join(legacy_species)+r')\b',json.dumps(data),re.I),'Original species name escaped Neomon adaptation')
 # Audit every authored Marek pronoun correction without changing Jun/Sera/Noor.
 require('her account stayed hers' in data['hubIntelUpdates'][1]['text'],'Jun pronouns accidentally changed')
 require('without asking Marek to approve it' in data['chapters'][26]['task'],'Independent Sera decision missing')
 print('PASS GhostLine content:31 supplied maps,141 NPCs,30 exact cases/battles,23 historical hacked witnesses, earned map27 reveal,17 consistent Marek actors,Firewall99 finale,JSON/C++ parity')
 return {'maps':31,'npcs':141,'cases':30,'battles':30,'historicalHackedWitnesses':23,'revealMap':27,'finalLevel':99}
if __name__=='__main__':validate()
