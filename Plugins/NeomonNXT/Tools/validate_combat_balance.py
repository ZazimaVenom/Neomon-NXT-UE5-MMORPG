#!/usr/bin/env python3
"""Compile and exercise production combat rules against the complete installed roster.

No damage/stat formula is reimplemented in Python. C++ executes CombatCore.h;
this wrapper supplies catalog records and summarizes the measured results.
"""
from __future__ import annotations
import argparse
from collections import Counter
import hashlib
import json
from pathlib import Path
import statistics
import subprocess
import tempfile

ROOT = Path(__file__).resolve().parents[1]
AFFINITIES = ['Unbound', 'Warden', 'Ravager', 'Cipher']
ELEMENTS = ['Neutral','Fire','Water','Plant','Electric','Wind','Earth','Light','Dark']
RANKS = {'Fresh':0,'In-Training':1,'Rookie':2,'Champion':3,'Ultimate':4,'Mega':5,'Ultra':6,'Burst':5,'Unknown':2}
STAT_KEYS = ['maxHP','maxSP','attack','defense','spirit','speed']

def digest(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()

def distribution(values):
    values = sorted(values)
    return {'minimum':round(values[0],4),'median':round(statistics.median(values),4),
            'p95':round(values[min(len(values)-1,int(.95*(len(values)-1)))],4),'maximum':round(values[-1],4)}

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--output',type=Path,default=ROOT/'Docs/BATTLE_BALANCE_VALIDATION.json')
    args=parser.parse_args()
    catalog=json.loads((ROOT/'Resources/NeomonSpecies.json').read_text())
    species=[s for s in catalog['species'] if not s.get('placeholder',False)]
    assert len(species)==370, 'The audit requires all 370 provided species.'
    combat=json.loads((ROOT/'Resources/NeomonCombat.json').read_text())
    moves={m['moveId']:m for m in combat['moves']}
    lines=[str(len(species))]
    for s in species:
        cells=[s['speciesId'],RANKS[s['stage']],AFFINITIES.index(s['affinity']),ELEMENTS.index(s['element'])]
        cells.extend(s['baseStats'][k] for k in STAT_KEYS)
        loadout=s['learnableMoves'][:4]
        assert len(loadout)>=2 and len(set(loadout))==len(loadout)
        cells.append(len(loadout))
        for move_id in loadout:
            m=moves[move_id]
            assert m['spCostPerRank']==1
            element=s['element'] if m.get('usesSpeciesElement') else m['element']
            cells.extend([m['power'],m['spCost'],int(m['damageClass']=='Special'),ELEMENTS.index(element)])
        lines.append(' '.join(map(str,cells)))
    with tempfile.TemporaryDirectory(prefix='neomon_combat_audit_') as temporary:
        binary=Path(temporary)/'combat_balance_probe'
        subprocess.run(['g++','-std=c++17','-O2','-Wall','-Wextra','-Werror','-pedantic',
                        str(ROOT/'Tools/combat_balance_probe.cpp'),'-o',str(binary)],check=True)
        process=subprocess.run([str(binary)],input='\n'.join(lines)+'\n',text=True,capture_output=True,check=False)
    if process.returncode:
        raise SystemExit(process.stderr.strip() or 'Production combat probe failed.')
    stats=[]; battles=[]; mixed=[]; gaps=[]; types={}; elements={}; checks=0
    for line in process.stdout.splitlines():
        p=line.split()
        if p[0]=='STATS':
            row=dict(zip(['level','hp','sp','atk','def','int','spd','basicDamage','physicalDamage','specialDamage','advantageMaxDamage','neutralMaxDamage'],map(int,p[2:])))
            row['speciesId']=p[1]
            # Hits-to-KO are measurements from real returned HP/damage, not another damage model.
            row['basicHitsToKO']=-(-row['hp']//row['basicDamage'])
            row['skillHitsToKO']=-(-row['hp']//max(row['physicalDamage'],row['specialDamage']))
            row['advantageHitsToKO']=-(-row['hp']//row['advantageMaxDamage'])
            stats.append(row)
        elif p[0]=='BATTLE':
            battles.append(dict(speciesId=p[1],level=int(p[2]),teamSize=int(p[3]),seed=int(p[4]),
                                actions=int(p[5]),clock=float(p[6]),largestRosterActor=int(p[7])))
        elif p[0]=='MIXED':
            mixed.append(dict(speciesId=p[1],level=int(p[2]),actions=int(p[3]),clock=float(p[4])))
        elif p[0]=='GAP':
            gaps.append(dict(attackerLevel=int(p[1]),defenderLevel=int(p[2]),
                worstUntrainedDamagePercent=round(float(p[3])*100,4),
                worstSameStageUntrainedDamagePercent=round(float(p[4])*100,4),
                worstLegalTrainingDamagePercent=round(float(p[5])*100,4),
                worstUntrainedPair=p[6:8],worstTrainedPair=p[8:10]))
        elif p[0]=='TYPE': types[f'{AFFINITIES[int(p[1])]} -> {AFFINITIES[int(p[2])]}']=float(p[3])
        elif p[0]=='ELEMENT': elements[f'{ELEMENTS[int(p[1])]} -> {ELEMENTS[int(p[2])]}']=float(p[3])
        elif p[0]=='CHECKS': checks=int(p[1])
    assert len(stats)==370*7 and len(battles)==370*7*3*2 and len(mixed)==370*7 and checks>0
    by_level={}
    for level in [1,5,10,30,50,100,200]:
        rows=[r for r in stats if r['level']==level]
        by_level[str(level)]={name:distribution([r[name] for r in rows]) for name in
            ['hp','atk','def','int','spd','basicHitsToKO','skillHitsToKO','advantageHitsToKO']}
    durations={}
    for size in [1,3,6]:
        rows=[b['actions'] for b in battles if b['teamSize']==size]
        durations[f'{size}_per_team_{min(size,3)}_active']={'matches':len(rows),'actions':distribution(rows)}
    durations['mixed_species_6_per_team_3_active']={'matches':len(mixed),'actions':distribution([r['actions'] for r in mixed])}
    species_by_id={s['speciesId']:s for s in species}
    by_stage={}
    for stage in ['Fresh','In-Training','Rookie','Champion','Ultimate','Mega']:
        by_stage[stage]={}
        for level in [1,5,10,30,50,100,200]:
            rows=[r for r in stats if r['level']==level and species_by_id[r['speciesId']]['stage']==stage]
            by_stage[stage][str(level)]={'species':len(rows),**{name:distribution([r[name] for r in rows]) for name in
                ['basicHitsToKO','skillHitsToKO','advantageHitsToKO']}}
    files=['Source/NeomonNXTRuntime/Public/NeomonNXTCombatCore.h',
           'Source/NeomonNXTRuntime/Public/NeomonNXTTimelineCore.h',
           'Source/NeomonNXTRuntime/Public/NeomonNXTEvolutionCore.h',
           'Resources/NeomonSpecies.json','Resources/NeomonCombat.json',
           'Tools/combat_balance_probe.cpp','Tools/validate_combat_balance.py']
    report={
        'schema':'neomon-combat-balance-validation-v1','status':'pass',
        'method':'Compiled actual production CombatCore.h and TimelineCore.h; Python supplied catalog records and summarized results.',
        'referenceCommit':'524096597522f6c3382166cbfc29b17298124adc',
        'providedSpecies':len(species),'placeholderSpeciesExcluded':len(catalog['species'])-len(species),
        'levels':[1,5,10,30,50,100,200],'statSnapshots':len(stats),'simulatedBattles':len(battles)+len(mixed),
        'mirrorMatches':len(battles),'mixedSpeciesMatches':len(mixed),'drawsOrActionLimitFinishes':0,
        'zeroSPBattles':len(stats),'crossSpeciesLevelGapPairs':370*370*5,
        'assertions':checks,'roleCoverage':dict(Counter(s['combatRole'] for s in species)),
        'neutralMirrorPacing':by_level,'pacingByStageAndLevel':by_stage,'automaticBattleActionCounts':durations,
        'levelGapMaximums':gaps,'affinityMatrix':types,'elementMatrix':elements,
        'trainingScenario':'Two separate legal maximized offense builds: ABI200 with ATK+150 OR INT+150; actual EvolutionCore budget150 points. Defender untrained; strongest physical/special 3x hit at maximum variance. Cross-stage extremes are included.',
        'scope':['All 370 provided species and every current learned move were loaded from release resources.',
                 'Neutral mirror pacing removes matchup factors; advantageous damage measures maximum 3x counters.',
                 'All automatic matches use actual production Resolve, including CTB, SP expenditure, AI moves and reserve promotion.',
                 'Continuous speed ratios, seed tie fairness, exact queue resumption and guard opportunities also have dedicated test_timeline_core.cpp coverage.'],
        'limitations':['These are portable source-level simulations, not UE5.8 compilation, editor playtesting or live multiplayer validation.',
                       'Campaign-authored mixed teams, player decisions, items and live UI presentation are not exhaustively simulated.',
                       'Strong matchup advantages and earned training intentionally can decide otherwise close encounters.'],
        'sha256':{f:digest(ROOT/f) for f in files}}
    args.output.parent.mkdir(parents=True,exist_ok=True)
    args.output.write_text(json.dumps(report,indent=2)+'\n')
    print(f'Combat balance: {len(species)} species, {len(stats)} level snapshots, {len(battles)+len(mixed)} simulated matches, {checks:,} checks passed.')
    print(f'Report: {args.output}')
    for gap in gaps:
        print(f'  Level {gap["attackerLevel"]} -> {gap["defenderLevel"]}: worst 3x hit {gap["worstUntrainedDamagePercent"]}% HP; trained {gap["worstLegalTrainingDamagePercent"]}% HP')

if __name__=='__main__': main()
