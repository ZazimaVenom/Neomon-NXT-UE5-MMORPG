#!/usr/bin/env python3
"""Compile the actual runtime damage adapters against lightweight UE value stubs.

This catches a runtime adapter bypassing the tested core or dropping INT, elements,
Guard, or PvE context. It is deliberately not a substitute for an Unreal build.
"""
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
PUBLIC = ROOT / "Source/NeomonNXTRuntime/Public"
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"


def definition(source, signature):
    start = source.index(signature)
    brace = source.index("{", start)
    depth = 1
    end = brace + 1
    while depth:
        depth += (source[end] == "{") - (source[end] == "}")
        end += 1
    return source[start:end]


class RuntimeDamageAdapterTests(unittest.TestCase):
    @unittest.skipUnless(shutil.which("g++"), "g++ required for portable adapter check")
    def test_actual_runtime_adapter(self):
        battle = (PRIVATE / "NeomonNXTBattleActor.cpp").read_text()
        auto = (PRIVATE / "NeomonNXTAutoBattle.cpp").read_text()
        definitions = "\n".join([
            definition(auto, "NeomonNXTCombatCore::Move NeomonNXTAutoBattle::ToCoreMove("),
            definition(auto, "NeomonNXTCombatCore::Unit NeomonNXTAutoBattle::ToCoreUnit("),
            definition(battle, "int32 ANeomonNXTBattleActor::LivingActiveCount("),
            definition(battle, "int32 ANeomonNXTBattleActor::ComputeDamage_Implementation("),
            definition(battle, "int32 ANeomonNXTBattleActor::ComputeMoveDamage_Implementation("),
        ])
        source = r'''
#include "NeomonNXTCombatCore.h"
#include "NeomonNXTBattlePolicyCore.h"
#include <cassert>
#include <iostream>
using int32 = int;
enum class ENeomonDamageClass { Physical, Special };
enum class ENeomonAffinity { Unbound, Warden, Ravager, Cipher };
enum class ENeomonElement { Neutral, Fire, Water, Plant, Electric, Wind, Earth, Light, Dark };
enum class ENeomonBattleKind { Wild, AITamer, Season, Ranked, Story, Friendly };
struct FNeomonStats { int MaxHP=1500,MaxSP=120,Attack=200,Defense=175,Spirit=200,Speed=100; };
struct FNeomonMoveSlot { int Power=100,SPCost=0; ENeomonDamageClass DamageClass=ENeomonDamageClass::Physical; ENeomonElement Element=ENeomonElement::Neutral; };
struct FNeomonBattleUnit {
    int InstanceId=1,HP=1500,SP=120,Level=50,CAM=0;
    FNeomonStats Stats; std::vector<FNeomonMoveSlot> Moves; bool bDefeated=false,bGuarding=false;
    ENeomonAffinity Affinity=ENeomonAffinity::Unbound; ENeomonElement Element=ENeomonElement::Neutral;
};
template<typename T> struct Array:std::vector<T> {
    template<typename P> bool ContainsByPredicate(P predicate)const { for(const auto& value:*this)if(predicate(value))return true;return false; }
};
struct FNeomonBattleTeam { Array<FNeomonBattleUnit> Active,Bench; };
struct FNeomonBattleState { FNeomonBattleTeam TeamA,TeamB; ENeomonBattleKind Kind=ENeomonBattleKind::Wild; };
struct FMath { static int Max(int a,int b){return std::max(a,b);} static float FRand(){return 0.0f;} static float FRandRange(float,float){return 1.0f;} };
namespace NeomonNXTAutoBattle {
NeomonNXTCombatCore::Move ToCoreMove(const FNeomonMoveSlot&);
NeomonNXTCombatCore::Unit ToCoreUnit(const FNeomonBattleUnit&);
}
struct ANeomonNXTBattleActor {
    FNeomonBattleState State; void* PlayerB=nullptr; mutable float LastDamageCombo=1.0f;
    int32 LivingActiveCount(const FNeomonBattleTeam&)const;
    int32 ComputeDamage_Implementation(const FNeomonBattleUnit&,const FNeomonBattleUnit&,int32)const;
    int32 ComputeMoveDamage_Implementation(const FNeomonBattleUnit&,const FNeomonBattleUnit&,const FNeomonMoveSlot&)const;
    int32 ComputeMoveDamage(const FNeomonBattleUnit&a,const FNeomonBattleUnit&b,const FNeomonMoveSlot&m)const{return ComputeMoveDamage_Implementation(a,b,m);}
};
'''
        source += definitions
        source += r'''
int main(){
    ANeomonNXTBattleActor battle;
    FNeomonBattleUnit a,b; b.InstanceId=2;
    battle.State.TeamA.Active.push_back(a); battle.State.TeamB.Active.push_back(b);
    FNeomonMoveSlot basic,special;
    special.Power=155; special.DamageClass=ENeomonDamageClass::Special; special.Element=ENeomonElement::Fire;
    auto expect=[&](const FNeomonBattleUnit&x,const FNeomonBattleUnit&y,const FNeomonMoveSlot&m,double multiplier){
        auto cx=NeomonNXTAutoBattle::ToCoreUnit(x),cy=NeomonNXTAutoBattle::ToCoreUnit(y);
        cx.DamageMultiplier=multiplier;
        return NeomonNXTCombatCore::CalculateDamage(cx,cy,NeomonNXTAutoBattle::ToCoreMove(m),1.0f);
    };
    assert(battle.ComputeMoveDamage_Implementation(a,b,basic)==expect(a,b,basic,1.0));
    assert(battle.ComputeMoveDamage_Implementation(a,b,basic)<b.HP/3);
    assert(battle.ComputeMoveDamage_Implementation(b,a,basic)==expect(b,a,basic,.72));
    for(auto kind:{ENeomonBattleKind::AITamer,ENeomonBattleKind::Season,ENeomonBattleKind::Story}){
        battle.State.Kind=kind;assert(battle.ComputeMoveDamage_Implementation(b,a,special)==expect(b,a,special,.72));
    }
    for(auto kind:{ENeomonBattleKind::Ranked,ENeomonBattleKind::Friendly}){
        battle.State.Kind=kind;assert(battle.ComputeMoveDamage_Implementation(b,a,special)==expect(b,a,special,1.0));
    }
    a.Affinity=ENeomonAffinity::Warden;b.Affinity=ENeomonAffinity::Ravager;b.Element=ENeomonElement::Plant;
    a.Stats.Attack=20;a.Stats.Spirit=200;b.Stats.Defense=200;b.Stats.Spirit=20;
    assert(battle.ComputeMoveDamage_Implementation(a,b,basic)==1);
    assert(battle.ComputeMoveDamage_Implementation(a,b,special)==expect(a,b,special,1.0));
    b.bGuarding=true;
    assert(battle.ComputeMoveDamage_Implementation(a,b,special)==expect(a,b,special,1.0));
    assert(battle.ComputeDamage_Implementation(a,b,100)==expect(a,b,basic,1.0));
    a.CAM=100; battle.State.TeamA.Active.push_back(a);
    auto ca=NeomonNXTAutoBattle::ToCoreUnit(a),cb=NeomonNXTAutoBattle::ToCoreUnit(b);
    assert(battle.ComputeMoveDamage_Implementation(a,b,special)==NeomonNXTCombatCore::CalculateDamage(ca,cb,NeomonNXTAutoBattle::ToCoreMove(special),1.0f,1.25f));
    assert(battle.LastDamageCombo==1.25f);
    b.CAM=100; a.bGuarding=false; battle.State.TeamB.Active.push_back(b); battle.State.Kind=ENeomonBattleKind::Season;
    assert(battle.ComputeMoveDamage_Implementation(b,a,special)==expect(b,a,special,.72));
    assert(battle.LastDamageCombo==1.0f);
    battle.State.Kind=ENeomonBattleKind::Ranked;
    auto rankedB=NeomonNXTAutoBattle::ToCoreUnit(b),rankedA=NeomonNXTAutoBattle::ToCoreUnit(a);
    assert(battle.ComputeMoveDamage_Implementation(b,a,special)==NeomonNXTCombatCore::CalculateDamage(rankedB,rankedA,NeomonNXTAutoBattle::ToCoreMove(special),1.0f,1.25f));
    std::cout<<"Actual runtime adapter: physical/INT, affinities, Guard, CAM, PvE and mode parity passed\n";
}
'''
        with tempfile.TemporaryDirectory() as temp:
            cpp, executable = Path(temp) / "adapter.cpp", Path(temp) / "adapter"
            cpp.write_text(source)
            compile_result = subprocess.run(["g++", "-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic", "-I", str(PUBLIC), str(cpp), "-o", str(executable)], text=True, capture_output=True)
            self.assertEqual(compile_result.returncode, 0, compile_result.stdout + compile_result.stderr)
            run = subprocess.run([str(executable)], text=True, capture_output=True)
            self.assertEqual(run.returncode, 0, run.stdout + run.stderr)
            print(run.stdout.strip())


if __name__ == "__main__":
    unittest.main()
