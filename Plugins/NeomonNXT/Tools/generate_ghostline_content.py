#!/usr/bin/env python3
"""Build deterministic GhostLine runtime tables and JSON from reviewed authoring.

No reference repository, network, Unreal installation or account data required.
Use --check to enforce byte-for-byte generated content parity.
"""
import argparse,json,pathlib
ROOT=pathlib.Path(__file__).resolve().parents[1]

def build():
 a=json.loads((ROOT/'Resources/GhostLineAuthoring.json').read_text())
 maps=[];npcs=[];dialogues=[]
 def person(name): return 'Marek' if 'Marek' in name else name.split()[-1]
 def npc(id,mid,name,role,position,dialogue,after=None,**extra):
  n=dict(Id=id,MapId=mid,Name=name,Role=role,TamerStyleId=f"tamer_{a['portraits'][person(name)]:03d}",Dialogue=dialogue,AfterDialogue=after or dialogue,
    LostDialogue='Your accepted cases, reports and Access Proofs remain safe. Recover your partners and return when you are ready.',Prerequisite='',BadgeId='',BadgeName='',Level=1,TeamSize=0,Position=position,TeamSpecies=[],TeamLevels=[],TeamVariants=[],QuestId='',QuestTarget=0,Credits=0,RewardPartner='',RewardPartnerLevel=1,TrainingLevel=1)
  n.update(extra);npcs.append(n)
  d=dict(Id=id,CharacterId='marek_vale' if person(name)=='Marek' else 'ghost_'+person(name).lower(),RoleLabel={'Guide':'CASE GUIDE','Healer':'RECOVERY','Shop':'SUPPLIES','Quest':'CASE CONTACT','Tamer':'QUEST TAMER','FinalBoss':'NULL REGENT'}[role],QuestTitle='',ProgressDialogue='',ReadyDialogue='',RepeatDialogue=n['AfterDialogue'],AfterRevealDialogue='',CompleteDialogue=n['AfterDialogue'],PostReportIntel='',HideOnReveal=False,ShowRequiresReveal=False,HideOnComplete=person(name)=='Marek')
  dialogues.append(d);return n,d
 maps.append(dict(MapId=1,SourceMapId=a['sourceMapIds'][0],Name='Backchannel',Subtitle='Your private case office',Intro='A safe base for a private cyber investigation. Meet the case team and your longtime friend Marek, prepare your existing partners, and follow a stolen delivery receipt into the relay network.',Objective='Speak with Iona and Marek, prepare your real team, then use the portal to Handshake Lane. This hub has no battles.',MinLevel=1,MaxLevel=3,EntryPosition=[.45,.48],ExitPosition=[.72,.50]))
 intro='Welcome to the Backchannel. This is your private case office: no wild encounters and no story battles. A hacker signing messages with a blank crown has begun taking over tamer accounts. Your old friend Marek Vale knows these routes and is helping us find the first witness.\n\nThere are thirty field investigations beyond this hub. Accept each case, defeat its marked quest tamer, and return to the investigator with the result. Confirming that report earns a permanent Access Proof and opens the next portal. The final field verifies the whole case before its one last battle.\n\nYour existing partners enter with their real levels, stats, HP, SP and techniques. Your NeoLab, NeoFarm, bag, shop and currencies stay available. The first trial is level 3; the last team reaches level 99.\n\nCompleting GhostLine unlocks permanent Firewall Scan Mastery: 10% total scan data for winning against a wild Firewall Neomon, instead of 5%. Story tamer battles grant no scan. The global Firewall encounter chance does not change.'
 n,d=npc('ghost_hub_guide',1,'Case Lead Iona','Guide',[.43,.40],intro,'\n\n'.join(a['epilogue']))
 d['AfterRevealDialogue']='Marek controlled the live REGENT key. The signature vault proved it; our friendship did not make that evidence disappear. His old contact points are closed. We are building independent recovery routes with the witnesses before confronting him at the root.\n\nYour accepted cases, Access Proofs and real team are safe. Continue from the latest unlocked field, or use our usual services to prepare. We ask each witness what recovery should mean for them.'
 npc('ghost_hub_healer',1,'Systems Medic Bea','Healer',[.52,.65],'I can fully restore your active team for free. Every field offers the same care. A loss never erases a case, a witness report or an Access Proof. Rest, review your techniques and supplies, then return when you and your partners are ready.')
 npc('ghost_hub_shop',1,'Quartermaster Len','Shop',[.62,.58],'This is your normal shop and bag, with the credits and NeoRubies you use everywhere. The field quartermasters carry the same stock. You do not need to save a special campaign currency. Recovery supplies are here whenever you need them.')
 n,d=npc('ghost_hub_lab',1,'NeoLab Analyst Dee','Guide',[.38,.60],'Your own NeoLab remains available from the menu throughout GhostLine. Manage storage, materialize eligible scans and review evolution as usual. The case never replaces your partners or lends them different stats. Every improvement stays with your team.');d['RoleLabel']='NEOLAB'
 n,d=npc('ghost_hub_farm',1,'NeoFarm Keeper Wen','Guide',[.58,.34],'Your private NeoFarm is still yours while you investigate. Open it through the normal menu, tend your partners, then continue the saved case. Taking a break is part of caring for a team. Your levels, bag, credits, NeoRubies and three independent campaigns all remain with your tamer.');d['RoleLabel']='NEOFARM'
 n,d=npc('ghost_hub_marek',1,'Marek Vale','Guide',[.72,.36],'You know me. When the Long Blackout silenced the city, we found a way to call our partners home. I still keep routes for people who cannot ask for help in public. Iona has our first lead: a courier called Niko, and a receipt bearing the Regent\'s blank crown.\n\nMeet Jun on Handshake Lane. Accept her case, win Niko\'s agreed witness battle, and bring Jun the receipt. My recovery channel will watch his terminal afterward. Come back when you need the trail put in order; we will work through what the reports actually establish.');d['RoleLabel']='INTEL CONTACT';d['HideOnReveal']=True
 for i,c in enumerate(a['chapters'],1):
  mid=i+1;final=i==30;qid=f'ghost_{i:02d}_quest';tid=f'ghost_{i:02d}_trainer';proof=f'ghost_proof_{i:02d}'
  objective=("Accept Iona's final case review, return to seal all thirty Access Proofs, then defeat Marek's three level-99 Firewall Mega Neomon." if final else f"Accept '{c['quest']}' from {c['giver']}; defeat {c['trainer']}; return to confirm the report and open the next portal.")
  maps.append(dict(MapId=mid,SourceMapId=a['sourceMapIds'][i],Name=c['name'],Subtitle=c['quest'],Intro=c['brief'],Objective=objective,MinLevel=c['level'],MaxLevel=c['level'],EntryPosition=[.43,.53],ExitPosition=[.73,.47]))
  after=c['report']+f"\n\nAccess Proof {i:02d} recorded. Credits and recovery capsules are in your usual inventory. "+('The final battle is available at the root console. The Backchannel uplink opens after victory.' if final else 'The forward portal is open. Earlier fields and the Backchannel remain available.')
  n,d=npc(qid,mid,c['giver'],'Quest',[.40,.37],c['brief']+'\n\n'+c['task'],after,Prerequisite='ghost_29_quest' if final else tid,BadgeId=proof,BadgeName=f'Access Proof {i:02d}',Level=c['level'],QuestId=qid,QuestTarget=1,Credits=200+i*120)
  d.update(QuestTitle=c['quest'],ProgressDialogue=("Return to Iona to review the complete case and receive Access Proof 30 before challenging Marek." if final else f"Defeat {c['trainer']}'s level {c['level']} team, then return here with the witness record. The portal opens after you confirm the report."),ReadyDialogue=("The final archive is ready. Confirm this report to seal the independent recovery routes, receive Access Proof 30 and unlock Marek's final battle." if final else 'The witness battle is recorded. Confirm this report to review the evidence, receive your Access Proof and supplies, and open the next portal.'),AfterRevealDialogue=c['recovery'],CompleteDialogue=c['after'])
  if not final:
   n,d=npc(tid,mid,c['trainer'],'Tamer',[.64,.40],c['challenge']+f"\n\nAgreed story trial: level {c['level']}. Return to {c['giver']} after victory. This tamer battle grants no scan.",c['victory'],Level=c['level'],TeamSize=len(c['team']),TeamSpecies=c['team'],TeamLevels=[max(1,c['level']-j) for j in range(len(c['team']))],TeamVariants=['Normal']*len(c['team']),QuestId=qid,Credits=300+i*180,LostDialogue=c['loss'])
   d.update(RepeatDialogue=c['recovery']+'\n\nThis witness trial is complete. Field training remains available; this person is not asked to repeat the incident.',AfterRevealDialogue=c['recovery'],CompleteDialogue=c['after'])
  npc(f'ghost_{i:02d}_healer',mid,'Field Medic Mira','Healer',[.48,.66],f"Rest here before the level {c['level']} trial. I fully restore your active team for free. Your cases, witness records and Access Proofs survive defeat. There is time to prepare properly.",'The case is closed, and care remains available. I can fully restore your active team whenever you need.')
  npc(f'ghost_{i:02d}_shop',mid,'Field Quartermaster Len','Shop',[.61,.61],'These supplies use your usual shop, credits, NeoRubies and bag. NeoLab, NeoFarm and your party menus remain available. You can return to any earlier unlocked field or the Backchannel to prepare.','The supply desk remains open. Your real team, ordinary journeys and usual currencies continue with you after the case.')
  if i in a['companionFields'] and not final:
   n,d=npc(f'ghost_{i:02d}_marek',mid,'Marek Vale','Guide',[.70,.62],c.get('intel','') if i>=26 else a['preReportIntel'][str(i)])
   d.update(RoleLabel='INTEL CONTACT' if i<26 else 'ROOT OPERATOR',PostReportIntel=c.get('intel',''),HideOnReveal=i<26,ShowRequiresReveal=i>=26)
  if final:
   n,d=npc('ghost_final_regent',mid,'Marek Vale / Null Regent','FinalBoss',[.70,.36],c['challenge']+'\n\nFinal battle: three level-99 Firewall Mega Neomon. Bring your existing team at its real levels and stats. Victory unlocks permanent Firewall Scan Mastery: 10% total scan data from Firewall wild wins.',c['victory'],Prerequisite=qid,QuestId=qid,Level=99,TeamSize=3,TeamSpecies=c['team'],TeamLevels=[99]*3,TeamVariants=['Firewall']*3,Credits=50000,LostDialogue=c['loss'])
   d.update(ShowRequiresReveal=True,RepeatDialogue='The root session is closed. Marek has no access to this campaign and cannot be challenged again.',CompleteDialogue='\n\n'.join(a['epilogue']))
 result=dict(schema='neomon-nxt-ghostline-v1',name='GhostLine',maps=maps,npcs=npcs,dialogueMetadata=dialogues,chapters=a['chapters'],hubIntelUpdates=a['hubIntelUpdates'],epilogue=a['epilogue'],completionReward=a['completionReward'],policy=a['policy'],companionFields=a['companionFields'],portraits=a['portraits'],proofCount=30,revealField=26,revealMap=27,historicalHackedFields=list(range(1,24)),finalNPCId='ghost_final_regent',rewardSupplies={'ordinary':{'HPCapsuleSmall':2,'SPCapsuleSmall':1},'final':{'HPCapsuleSmall':10,'SPCapsuleSmall':10}})
 return result

def literal(key,value):
 if isinstance(value,bool):return 'true' if value else 'false'
 if isinstance(value,str):
  if key=='Role':return 'ENeomonRelayRole::'+value
  if key in ('Id','Prerequisite','BadgeId','QuestId','RewardPartner') and not value:return 'NAME_None'
  return 'TEXT('+json.dumps(value,ensure_ascii=False)+')'
 if isinstance(value,list):
  if key in ('Position','EntryPosition','ExitPosition'):return 'FVector2D('+', '.join(str(x) for x in value)+')'
  if key=='TeamVariants':return '{'+', '.join('ENeomonVariant::'+s for s in value)+'}'
  return '{'+', '.join(literal('',x) for x in value)+'}'
 return str(value)

def generated_cpp(data):
 out=['// Generated by Tools/generate_ghostline_content.py; edit GhostLineAuthoring.json.','']
 for label,typ,var,key in [('Maps','FNeomonRelayMap','M','maps'),('NPCs','FNeomonRelayNPC','N','npcs'),('DialogueRows','FGhostLineDialogue','D','dialogueMetadata')]:
  out.extend([f'const TArray<{typ}>& {label}()','{',f'    static const TArray<{typ}> Content = []','    {',f'        TArray<{typ}> Out;'])
  for item in data[key]:
   out.append(f'        {{ {typ} {var};')
   for k,v in item.items():out.append(f'          {var}.{k} = {literal(k,v)};')
   out.append(f'          Out.Add({var}); }}')
  out.extend(['        return Out;','    }();','    return Content;','}',''])
 out.extend(['const TArray<FGhostLineIntel>& HubIntelRows()','{','    static const TArray<FGhostLineIntel> Rows = {'])
 for row in data['hubIntelUpdates']:out.append('        {'+str(row['field'])+', '+literal('',row['text'])+'},')
 out+=['    };','    return Rows;','}','', 'FString EndingText()', '{', '    return '+literal('','\n\n'.join(data['epilogue']))+';','}','']
 return '\n'.join(out)

def main():
 p=argparse.ArgumentParser();p.add_argument('--check',action='store_true');args=p.parse_args();data=build()
 outputs={ROOT/'Resources/NeomonGhostLine.json':json.dumps(data,indent=2,ensure_ascii=False)+'\n',ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGhostLineContent.inl':generated_cpp(data)}
 for path,text in outputs.items():
  if args.check:
   if not path.is_file() or path.read_text()!=text:raise SystemExit('Generated GhostLine content differs: '+str(path))
  else:path.write_text(text)
 print(f"PASS GhostLine generated parity: {len(data['maps'])} maps, {len(data['npcs'])} NPCs, 30 cases, 30 authored battles")
if __name__=='__main__':main()
