#!/usr/bin/env python3
"""Execute the production Keeper authorization and NeoDex evaluation with portable UE stubs.

This is a C++ adapter test, not an Unreal build or a multiplayer/UMG play test.
"""
from pathlib import Path
import os
import shlex
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / "Source/NeomonNXTRuntime/Private/NeomonNXTHubComponent.cpp"


def method(source, signature):
    start = source.index(signature)
    brace = source.index("{", start)
    depth, end = 1, brace + 1
    while depth:
        depth += (source[end] == "{") - (source[end] == "}")
        end += 1
    return source[start:end]


STUBS = r'''
#include <cassert>
#include <string>
#include <set>
#include <vector>
#include <cstdio>
#include <algorithm>
using int32=int;
#define TEXT(x) x
struct FString : std::string {
    using std::string::string; using std::string::operator=;
    bool IsEmpty()const{return empty();}
    template<class... A> static FString Printf(const char* Format,A... Args) {
        char Buffer[4096]; std::snprintf(Buffer,sizeof(Buffer),Format,Args...); return Buffer;
    }
};
struct FName : FString { using FString::FString; bool IsNone()const{return empty();} };
template<class T> struct TArray : std::vector<T> {
    using std::vector<T>::vector;
    void Add(const T& Value){this->push_back(Value);}
    int32 Num()const{return static_cast<int32>(this->size());}
};
template<class T> struct TSet : std::set<T> {
    bool Contains(const T& Value)const{return this->count(Value)!=0;}
    void Add(const T& Value){this->insert(Value);}
    int32 Num()const{return static_cast<int32>(this->size());}
};
namespace FMath {template<class T>T Max(T A,T B){return std::max(A,B);} template<class T>T Square(T A){return A*A;}}
struct FVector {double X=0,Y=0,Z=0; static double DistSquared2D(FVector A,FVector B){return (A.X-B.X)*(A.X-B.X)+(A.Y-B.Y)*(A.Y-B.Y);}};
namespace NeomonNXTHubAssets {constexpr float InteractionRadius=650;}
struct FNeomonSpeciesDefinition {FName SpeciesId;bool bPlaceholder=false;};
struct FNeomonScanRecord {FName SpeciesId;int Percent=0,PeakPercent=0;bool bEverOwned=false;int Materializations=0;};
struct FNeomonOwnedPartner {FName SpeciesId;};
struct ANeomonNXTPlayerState {
    bool Initialized=true,ActiveBattle=false;
    struct {FString AccountId="owner-a";TArray<FNeomonScanRecord> Scans;TArray<FNeomonOwnedPartner> Collection;struct{FString BattleCheckpointJson;}Season;}Profile;
    bool HasInitializedServerProfile()const{return Initialized;}
    bool HasActiveBattle()const{return ActiveBattle;}
};
struct UNeomonNXTDataSubsystem {TArray<FNeomonSpeciesDefinition> Species; TArray<FNeomonSpeciesDefinition> GetAllSpecies()const{return Species;}};
struct GameInstance {UNeomonNXTDataSubsystem* Data=nullptr;template<class T>T* GetSubsystem()const{return static_cast<T*>(Data);}};
struct APawn {FVector Location;FVector GetActorLocation()const{return Location;}};
struct ANeomonNXTPlayerController {
    bool Authority=true,Authenticated=true,Ready=true,InHub=true,InFarm=false,InRelay=false,Frontline=false,Logout=false;
    void* CurrentBattle=nullptr; ANeomonNXTPlayerState* State=nullptr;APawn* Pawn=nullptr;GameInstance* Instance=nullptr;
    bool HasAuthority()const{return Authority;} bool IsAccountAuthenticated()const{return Authenticated;}
    bool IsOwnerProfileReady()const{return Ready;}bool IsInNeoHub()const{return InHub;}
    bool IsInNeoFarm()const{return InFarm;}bool IsInRelay()const{return InRelay;}
    bool IsFrontlineBusy()const{return Frontline;}bool IsLogoutPending()const{return Logout;}
    template<class T>T* GetPlayerState()const{return static_cast<T*>(State);}
    APawn* GetPawn()const{return Pawn;}GameInstance* GetGameInstance()const{return Instance;}
};
struct UNeomonNXTWorldSubsystem {bool HasKeeper=true;FVector Location;bool GetNeoKeeperLocation(FVector& Out)const{Out=Location;return HasKeeper;}};
struct World {UNeomonNXTWorldSubsystem* Subsystem=nullptr;template<class T>T*GetSubsystem()const{return static_cast<T*>(Subsystem);}};
namespace NeomonNXTServerActivity {bool Gameplay=true;bool AllowGameplay(ANeomonNXTPlayerController*,FString* Error){if(!Gameplay)*Error="Server unavailable";return Gameplay;}}
struct UNeomonNXTHubComponent {
    ANeomonNXTPlayerController* Owner=nullptr;World* WorldPtr=nullptr;
    ANeomonNXTPlayerController* Controller()const{return Owner;}World*GetWorld()const{return WorldPtr;}
    bool ValidateInteraction(FString& Error)const;TArray<FString>BuildEvaluation()const;
};
'''

MAIN = r'''
int main(){
    UNeomonNXTDataSubsystem Data;
    for(int Id=1;Id<=120;++Id){FNeomonSpeciesDefinition Def;Def.SpeciesId=FName(FString::Printf("species-%d",Id).c_str());Data.Species.Add(Def);}
    Data.Species.Add({"placeholder",true});
    ANeomonNXTPlayerState PS;APawn Pawn;GameInstance GI{&Data};ANeomonNXTPlayerController PC;
    PC.State=&PS;PC.Pawn=&Pawn;PC.Instance=&GI;
    UNeomonNXTWorldSubsystem WorldSystem;World W{&WorldSystem};UNeomonNXTHubComponent Hub{&PC,&W};
    FString Error;
    auto Allowed=[&](){Error.clear();return Hub.ValidateInteraction(Error);};
    assert(Allowed());
    auto Denied=[&](){assert(!Allowed());assert(!Error.IsEmpty());};
    PC.Authority=false;Denied();PC.Authority=true;
    PC.Authenticated=false;Denied();PC.Authenticated=true;
    PC.Ready=false;Denied();PC.Ready=true;
    PS.Initialized=false;Denied();PS.Initialized=true;
    PS.Profile.AccountId="";Denied();PS.Profile.AccountId="owner-a";
    PC.State=nullptr;Denied();PC.State=&PS;
    PC.InHub=false;Denied();PC.InHub=true;
    PC.InFarm=true;Denied();PC.InFarm=false;
    PC.InRelay=true;Denied();PC.InRelay=false;
    PC.CurrentBattle=&PC;Denied();PC.CurrentBattle=nullptr;
    PS.ActiveBattle=true;Denied();PS.ActiveBattle=false;
    PC.Frontline=true;Denied();PC.Frontline=false;
    PC.Logout=true;Denied();PC.Logout=false;
    PS.Profile.Season.BattleCheckpointJson="saved";Denied();PS.Profile.Season.BattleCheckpointJson="";
    NeomonNXTServerActivity::Gameplay=false;Denied();NeomonNXTServerActivity::Gameplay=true;
    PC.Pawn=nullptr;Denied();PC.Pawn=&Pawn;
    WorldSystem.HasKeeper=false;Denied();WorldSystem.HasKeeper=true;
    Hub.WorldPtr=nullptr;Denied();Hub.WorldPtr=&W;
    Pawn.Location={650,0,500};assert(Allowed()); // Sprite depth does not alter the planar interaction radius.
    Pawn.Location={650.01,0,0};Denied();Pawn.Location={};assert(Allowed());
    auto Pages=Hub.BuildEvaluation();assert(Pages.Num()==3);assert(Pages[0].find("seen 0 of 120")!=std::string::npos);
    assert(Pages[1].find("milestone is 1")!=std::string::npos);
    PS.Profile.Scans.Add({"species-1",0,90,false,0}); // Spent historical scan still means seen.
    PS.Profile.Scans.Add({"species-2",0,0,false,3});
    PS.Profile.Scans.Add({"species-2",50,100,true,1}); // A second variety is not a second species.
    PS.Profile.Scans.Add({"species-3",0,0,true,0}); // Ever-owned is seen, not materialized.
    PS.Profile.Scans.Add({"placeholder",100,100,true,4});
    PS.Profile.Scans.Add({"absent",100,100,true,4});
    PS.Profile.Collection.Add({"species-4"}); // Starter / evolution / current ownership.
    PS.Profile.Collection.Add({"species-4"});
    PS.Profile.Collection.Add({"absent"});
    Pages=Hub.BuildEvaluation();assert(Pages[0].find("seen 4 of 120")!=std::string::npos);
    assert(Pages[0].find("materialized 1 distinct")!=std::string::npos);
    assert(Pages[1].find("milestone is 10")!=std::string::npos);
    assert(Pages[2].find("milestone is 10")!=std::string::npos);
    for(int Id=1;Id<=120;++Id)PS.Profile.Scans.Add({FName(FString::Printf("species-%d",Id).c_str()),0,1,false,1});
    Pages=Hub.BuildEvaluation();assert(Pages[0].find("seen 120 of 120")!=std::string::npos);
    assert(Pages[0].find("materialized 120 distinct")!=std::string::npos);
    assert(Pages[1].find("Every species")!=std::string::npos);
    assert(Pages[2].find("every species")!=std::string::npos);
    assert(Pages[1].find("next discovery milestone")==std::string::npos);
    assert(NextMilestone(25,120)==50);assert(NextMilestone(100,120)==120);
    assert(NextMilestone(0,5)==1);assert(NextMilestone(1,5)==5);
    GI.Data=nullptr;assert(Hub.BuildEvaluation().Num()==1);GI.Data=&Data;
    Hub.Owner=nullptr;assert(Hub.BuildEvaluation().Num()==1);
    std::puts("Keeper authorization and NeoDex evaluation passed.");
}
'''


def translated(source):
    parts = [method(source, "int32 NextMilestone("), method(source, "FString DiscoveryPraise("),
             method(source, "bool UNeomonNXTHubComponent::ValidateInteraction("),
             method(source, "TArray<FString> UNeomonNXTHubComponent::BuildEvaluation(")]
    return STUBS + "\n" + "\n".join(parts) + MAIN


def run_source(source):
    with tempfile.TemporaryDirectory(prefix="neokeeper-interactions-") as temporary:
        path = Path(temporary)
        unit = path / "test.cpp"
        binary = path / "test"
        unit.write_text(translated(source))
        compiler = shlex.split(os.environ.get("CXX", "g++"))
        subprocess.run(compiler + ["-std=c++17", "-Wall", "-Wextra", "-Werror", str(unit), "-o", str(binary)], check=True, capture_output=True, text=True)
        return subprocess.run([str(binary)], capture_output=True, text=True)


class KeeperInteractionTests(unittest.TestCase):
    def test_production_authorization_and_lifetime_evaluation(self):
        result = run_source(SOURCE.read_text())
        self.assertEqual(result.returncode, 0, result.stderr)
        print(result.stdout.strip())

    def test_negative_control_peak_history_is_not_current_scan(self):
        source = SOURCE.read_text().replace("Record.Percent > 0 || Record.PeakPercent > 0 ||", "Record.Percent > 0 ||")
        self.assertNotEqual(run_source(source).returncode, 0)

    def test_negative_control_ownership_is_not_materialization(self):
        source = SOURCE.read_text().replace("if (Record.Materializations > 0) Materialized.Add", "if (Record.Materializations > 0 || Record.bEverOwned) Materialized.Add")
        self.assertNotEqual(run_source(source).returncode, 0)

    def test_negative_control_nonhub_rejected(self):
        source = SOURCE.read_text().replace("!PC->IsInNeoHub() || PC->IsInNeoFarm()", "PC->IsInNeoFarm()")
        self.assertNotEqual(run_source(source).returncode, 0)


if __name__ == "__main__":
    unittest.main()
