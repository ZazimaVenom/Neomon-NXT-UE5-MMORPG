#!/usr/bin/env python3
"""Execute the production NEOHUB/public travel boundary with portable UE API stubs.

This verifies authorization, content failure behavior, public identity and follower
handoff. It is not an Unreal build or multiplayer play test.
"""
from pathlib import Path
import os
import shlex
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
PRIVATE = ROOT / 'Source/NeomonNXTRuntime/Private'


def method(file, signature):
    source = (PRIVATE / file).read_text()
    begin = source.index(signature)
    brace = source.index('{', begin)
    depth = 1
    end = brace + 1
    while depth:
        depth += (source[end] == '{') - (source[end] == '}')
        end += 1
    return source[begin:end]


STUBS = r'''
#include <cassert>
#include <string>
#include <cstdio>
#include <vector>
using int32 = int;
constexpr int32 INDEX_NONE=-1;
#define TEXT(x) x
struct FString : std::string {
    using std::string::string;
    using std::string::operator=;
    template<class... A> static FString Printf(const char* Format, A... Args) {
        char Buffer[1024]; std::snprintf(Buffer,sizeof(Buffer),Format,Args...); return Buffer;
    }
};
struct FVector { double X=0,Y=0,Z=0; };
struct FRotator {};
struct FNeomonMapRow {};
namespace NeomonNXTHubAssets { constexpr int32 MapId=147; }
struct UNeomonNXTMapAssetRevision {
    static bool Ready;
    static bool IsInstalledCurrent() { return Ready; }
};
bool UNeomonNXTMapAssetRevision::Ready=true;
struct ANeomonNXTPlayerState {
    struct { int32 CurrentMapId=1; } Profile;
    void SetCurrentMap(int32 Id) { Profile.CurrentMapId=Id; }
};
struct APawn {
    virtual ~APawn()=default;
    bool CanTeleport=true;
    int Teleports=0;
    FRotator GetActorRotation()const { return {}; }
    bool TeleportTo(FVector,FRotator,bool,bool) { ++Teleports; return CanTeleport; }
};
struct ANeomonNXTTamerCharacter: APawn {
    int Resets=0, Snaps=0;
    void ResetEncounterTracker() { ++Resets; }
    void SnapFollowerToTamer() { ++Snaps; }
};
struct AController {
    virtual ~AController()=default;
    bool Authority=true;
    ANeomonNXTPlayerState* State=nullptr;
    APawn* Pawn=nullptr;
    bool HasAuthority()const { return Authority; }
    APawn* GetPawn()const { return Pawn; }
    template<class T> T* GetPlayerState()const { return static_cast<T*>(State); }
};
struct ANeomonNXTPlayerController: AController {
    bool Auth=true,Ready=true,Farm=false,Relay=false,Frontline=false,Pending=false;
    int LocalMap=1;
    APawn* CurrentBattle=nullptr;
    bool IsAccountAuthenticated()const { return Auth; }
    bool IsOwnerProfileReady()const { return Ready; }
    bool IsInNeoFarm()const { return Farm; }
    bool IsInRelay()const { return Relay; }
    bool IsFrontlineBusy()const { return Frontline; }
    bool HasPendingStoryBattle()const { return Pending; }
    int GetLocalMusicMapId()const { return LocalMap; }
    bool IsInNeoHub()const;
};
template<class T,class U> T* Cast(U* P) { return dynamic_cast<T*>(P); }
struct UNeomonNXTDataSubsystem {
    bool Ready=true;
    bool GetMap(int32,FNeomonMapRow&)const { return Ready; }
};
struct UGameInstance {
    UNeomonNXTDataSubsystem* Data=nullptr;
    template<class T> T* GetSubsystem()const { return static_cast<T*>(Data); }
};
struct UWorld { UGameInstance GI; UGameInstance* GetGameInstance(){return &GI;} };
struct ANeomonNXTMapZone {
    int Applied=0;
    void ApplyMapPresentation(){++Applied;}
    FVector GetPlayerSpawnLocation()const{return {1,2,95};}
};
struct UNeomonNXTWorldSubsystem {
    UWorld World;
    ANeomonNXTMapZone* Zone=nullptr;
    bool Walkable=true;
    UWorld* GetWorld(){return &World;}
    ANeomonNXTMapZone* FindMapZone(int32){return Zone;}
    bool IsWorldLocationWalkable(int32,FVector){return Walkable;}
    bool TravelPlayerToMap(AController*,int32,FString&);
};
struct Fixture {
    UNeomonNXTWorldSubsystem World;
    UNeomonNXTDataSubsystem Data;
    ANeomonNXTMapZone Zone;
    ANeomonNXTTamerCharacter Pawn;
    ANeomonNXTPlayerState State;
    ANeomonNXTPlayerController PC;
    FString Error;
    Fixture(){World.World.GI.Data=&Data;World.Zone=&Zone;PC.State=&State;PC.Pawn=&Pawn;
        UNeomonNXTMapAssetRevision::Ready=true;}
    bool Enter(int32 Map=147){return World.TravelPlayerToMap(&PC,Map,Error);}
    void Unmoved(){assert(State.Profile.CurrentMapId==1);assert(Pawn.Snaps==0);assert(Pawn.Resets==0);}
};
'''

TESTS = r'''
int main() {
    {Fixture F; UNeomonNXTMapAssetRevision::Ready=false;assert(F.Enter());
        assert(F.State.Profile.CurrentMapId==147);assert(F.Pawn.Snaps==1);assert(F.Pawn.Resets==1);
        assert(!F.PC.Farm && !F.PC.Relay); assert(F.PC.IsInNeoHub());}
    {Fixture F; UNeomonNXTMapAssetRevision::Ready=false;assert(!F.Enter(1));F.Unmoved();}
    {Fixture F;F.PC.Authority=false;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.PC.Auth=false;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.PC.Ready=false;assert(!F.Enter());F.Unmoved();}
    // Login places the saved public return habitat before recovering pending decisions.
    {Fixture F;F.PC.Frontline=true;assert(F.Enter());assert(F.State.Profile.CurrentMapId==147);assert(F.Pawn.Snaps==1);}
    {Fixture F;F.PC.Pending=true;assert(F.Enter());assert(F.State.Profile.CurrentMapId==147);assert(F.Pawn.Snaps==1);}
    {Fixture F;F.PC.CurrentBattle=&F.Pawn;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.PC.Farm=true;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.PC.Relay=true;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.Data.Ready=false;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.World.Zone=nullptr;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.PC.Pawn=nullptr;assert(!F.Enter());F.Unmoved();}
    {Fixture F;F.World.Walkable=false;assert(!F.Enter());F.Unmoved();assert(F.Pawn.Teleports==0);}
    {Fixture F;F.Pawn.CanTeleport=false;assert(!F.Enter());F.Unmoved();assert(F.Pawn.Teleports==1);}
    {Fixture F;assert(!F.World.TravelPlayerToMap(nullptr,147,F.Error));F.Unmoved();}
    {Fixture F;assert(F.Enter(2));assert(F.State.Profile.CurrentMapId==2);assert(!F.PC.IsInNeoHub());}
    {Fixture F;F.PC.Authority=false;F.PC.LocalMap=147;assert(F.PC.IsInNeoHub());
        F.PC.Farm=true;assert(!F.PC.IsInNeoHub());F.PC.Farm=false;F.PC.Relay=true;assert(!F.PC.IsInNeoHub());}
    {Fixture F;F.State.Profile.CurrentMapId=147;F.PC.LocalMap=1;assert(F.PC.IsInNeoHub());}
    std::puts("NEOHUB: 19 production travel/identity scenarios passed");
}
'''


class HubWorldTests(unittest.TestCase):
    def test_user_travel_still_blocks_pending_battles(self):
        travel = method('NeomonNXTPlayerController.cpp', 'void ANeomonNXTPlayerController::ServerTravelToMap_Implementation(')
        for guard in ('if (IsFrontlineBusy())', 'if (HasPendingStoryBattle())'):
            self.assertLess(travel.index(guard), travel.index('WorldSystem->TravelPlayerToMap('))

    def test_production_travel_and_public_identity(self):
        code = STUBS + '\n' + method('NeomonNXTWorld.cpp', 'bool UNeomonNXTWorldSubsystem::TravelPlayerToMap(')
        code += '\n' + method('NeomonNXTPlayerController.cpp', 'bool ANeomonNXTPlayerController::IsInNeoHub() const')
        code += '\n' + TESTS
        with tempfile.TemporaryDirectory(prefix='neohub-world-') as folder:
            source, binary = Path(folder)/'test.cpp', Path(folder)/'test'
            source.write_text(code)
            subprocess.run(shlex.split(os.environ.get('CXX', 'g++')) + ['-std=c++17','-Wall','-Wextra','-Werror',str(source),'-o',str(binary)],check=True)
            subprocess.run([str(binary)],check=True)


if __name__ == '__main__':
    unittest.main()
