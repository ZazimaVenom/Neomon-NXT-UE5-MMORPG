#!/usr/bin/env python3
"""Exercise the production fixes for Log(20261012-214548).

The challenge factory is compiled with the controller's story query still
private, matching the real header. Its original call is a negative control.
The nameplate projection statements are run with projection failures that leave
output arguments untouched. These small C++ contracts are not a UE5.8 build.
"""
import os
from pathlib import Path
import shlex
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"


def balanced_body(source, start):
    brace = source.index("{", start)
    depth, end = 1, brace + 1
    while depth:
        depth += (source[end] == "{") - (source[end] == "}")
        end += 1
    return source[start:end]


def method(filename, signature):
    source = (PRIVATE / filename).read_text(encoding="utf-8")
    return balanced_body(source, source.index(signature))


CHALLENGE_STUBS = r'''
#include <cassert>
#include <string>
#include <cstdio>
#define TEXT(x) x
struct FString : std::string {
    using std::string::string;
    using std::string::operator=;
    void Reset() { clear(); }
    bool IsEmpty() const { return empty(); }
};
struct FNeomonPlayerProfile {
    struct Progress { FString BattleCheckpointJson; } Relay, Chronicles, GhostLine, Season;
};
struct FVector {
    double X=0,Y=0,Z=0;
    static double DistSquared2D(FVector A,FVector B) {
        const double X=A.X-B.X,Y=A.Y-B.Y;return X*X+Y*Y;
    }
};
namespace FMath { template<class T> T Square(T X) { return X*X; } }
namespace NeomonNXTHubAssets { constexpr float InteractionRadius=650; }
struct APawn { FVector Position; FVector GetActorLocation()const{return Position;} };
struct ANeomonNXTPlayerState {
    FNeomonPlayerProfile Profile; bool Initialized=true;
    bool HasInitializedServerProfile()const{return Initialized;}
};
struct ANeomonNXTBattleActor {
    bool Ready=true,Destroyed=false; int Starts=0;
    bool InitializeNeoKeeperBattle(ANeomonNXTPlayerState*,FString&) { ++Starts; return Ready; }
    void Destroy(){Destroyed=true;}
};
struct ANeomonNXTPlayerController {
    bool Auth=true,Ready=true,Hub=true,Frontline=false;
    ANeomonNXTPlayerState* State=nullptr; APawn* Pawn=nullptr;
    ANeomonNXTBattleActor* CurrentBattle=nullptr;
    bool IsAccountAuthenticated()const{return Auth;}
    bool IsOwnerProfileReady()const{return Ready;}
    bool IsInNeoHub()const{return Hub;}
    bool IsFrontlineBusy()const{return Frontline;}
    template<class T> T* GetPlayerState()const{return static_cast<T*>(State);}
    APawn* GetPawn()const{return Pawn;}
    void SetCurrentBattleServer(ANeomonNXTBattleActor* In){CurrentBattle=In;}
private:
    bool HasPendingStoryBattle() const;
};
namespace NeomonNXTServerActivity {
    bool AllowGameplay(ANeomonNXTPlayerController*,FString*) {return true;}
}
struct UNeomonNXTWorldSubsystem {
    bool Ready=true;
    bool GetNeoKeeperLocation(FVector& Out)const {if(!Ready)return false;Out={};return true;}
};
struct UWorld {
    UNeomonNXTWorldSubsystem Subsystem; ANeomonNXTBattleActor Battle; int Spawns=0;
    template<class T> T* GetSubsystem(){return static_cast<T*>(&Subsystem);}
    template<class T> T* SpawnActor(int){++Spawns;return static_cast<T*>(&Battle);}
};
struct ANeomonNXTGameMode {
    UWorld World; bool Authority=true;
    bool HasAuthority()const{return Authority;}
    UWorld* GetWorld(){return &World;}
    int GetBattleActorClass()const{return 0;}
    ANeomonNXTBattleActor* StartNeoKeeperBattleFor(ANeomonNXTPlayerController*,FString&);
};
struct Fixture {
    ANeomonNXTGameMode GM; ANeomonNXTPlayerController PC;
    ANeomonNXTPlayerState PS; APawn Pawn; FString Error;
    Fixture(){PC.State=&PS;PC.Pawn=&Pawn;}
    ANeomonNXTBattleActor* Start(){return GM.StartNeoKeeperBattleFor(&PC,Error);}
    void Rejected(){assert(!Start());assert(!Error.IsEmpty());assert(GM.World.Spawns==0);}
};
'''

CHALLENGE_CASES = r'''
int main() {
    {Fixture F;assert(F.Start()==&F.GM.World.Battle);assert(F.Error.IsEmpty());
        assert(F.PC.CurrentBattle==&F.GM.World.Battle);assert(F.GM.World.Battle.Starts==1);}
    {Fixture F;F.PS.Profile.Relay.BattleCheckpointJson="saved";F.Rejected();}
    {Fixture F;F.PS.Profile.Chronicles.BattleCheckpointJson="saved";F.Rejected();}
    {Fixture F;F.PS.Profile.GhostLine.BattleCheckpointJson="saved";F.Rejected();}
    {Fixture F;F.PS.Profile.Season.BattleCheckpointJson="saved";F.Rejected();}
    {Fixture F;F.PC.Frontline=true;F.Rejected();}
    {Fixture F;F.PC.CurrentBattle=&F.GM.World.Battle;F.Rejected();}
    {Fixture F;F.PC.State=nullptr;F.Rejected();}
    {Fixture F;F.PC.Ready=false;F.Rejected();}
    {Fixture F;F.PC.Auth=false;F.Rejected();}
    {Fixture F;F.PC.Hub=false;F.Rejected();}
    {Fixture F;F.Pawn.Position.X=651;F.Rejected();}
    {Fixture F;F.GM.World.Battle.Ready=false;assert(!F.Start());
        assert(F.GM.World.Battle.Destroyed);assert(!F.PC.CurrentBattle);assert(!F.Error.IsEmpty());}
    std::puts("NEOHUB challenge: 13 production gate/start cases passed");
}
'''

PROJECTION_STUBS = r'''
#include <algorithm>
#include <cstdio>
struct FVector2D {
    double X,Y;
    FVector2D() = default;
    FVector2D(double InX,double InY):X(InX),Y(InY){}
    static const FVector2D ZeroVector;
};
const FVector2D FVector2D::ZeroVector{0,0};
struct FVector {
    FVector operator+(FVector)const{return {};}
    FVector operator-(FVector)const{return {};}
    FVector operator*(double)const{return {};}
};
struct FBody {struct{FVector Origin;}Bounds;};
namespace FMath { template<class T>T Clamp(T X,T Min,T Max){return std::clamp(X,Min,Max);} }
namespace UWidgetLayoutLibrary {
    int Calls=0,FailAt=-1;
    bool OnScreen=true; FVector2D Size{1000,600};
    struct Geometry {FVector2D GetLocalSize()const{return Size;}};
    Geometry GetPlayerScreenWidgetGeometry(int){return {};}
    bool ProjectWorldLocationToWidgetPosition(int,FVector,FVector2D& Out,bool) {
        const int Call=Calls++;
        if(Call==FailAt)return false; // UE projection failure need not write Out.
        Out=Call==0?FVector2D(300,-50):FVector2D(100,200);return true;
    }
}
namespace NeomonNXTNameplateCore {
    bool IntersectsViewport(double,double,double,double,double,double) {
        return UWidgetLayoutLibrary::OnScreen;
    }
}
struct Result {bool Show;FVector2D Position;};
'''

PROJECTION_CASES = r'''
int main() {
    using namespace UWidgetLayoutLibrary;
    for(int Failure=0;Failure<3;++Failure) {
        Calls=0;FailAt=Failure;OnScreen=true;
        const Result R=Project(true);
        if(R.Show || Calls!=Failure+1)return 1;
        const FVector2D Expected=Failure==0?FVector2D::ZeroVector:FVector2D(300,-50);
        if(R.Position.X!=Expected.X || R.Position.Y!=Expected.Y)return 2;
    }
    Calls=0;FailAt=-1;OnScreen=false;
    Result R=Project(true);
    if(R.Show || R.Position.X!=300 || R.Position.Y!=-50)return 3;
    Calls=0;OnScreen=true;R=Project(true);
    if(!R.Show || Calls!=3 || R.Position.X!=300 || R.Position.Y!=72)return 4;
    Calls=0;R=Project(false);
    if(R.Show || Calls!=0 || R.Position.X!=0 || R.Position.Y!=0)return 5;
    Size={200,50};Calls=0;R=Project(true);
    if(!R.Show || R.Position.X!=100 || R.Position.Y!=25)return 6;
    std::puts("NeoKeeper projection: 7 production success/failure/viewport cases passed");
}
'''


def projection_fixture(unguarded=False):
    source = (PRIVATE / "NeomonNXTNeoKeeperActor.cpp").read_text(encoding="utf-8")
    tick = source[source.index("void ANeomonNXTNeoKeeperActor::Tick("):]
    begin = tick.index("FVector2D Position")
    declaration = tick[begin:tick.index(";", begin)+1]
    begin = tick.index("FVector2D TopLeft")
    statements = tick[begin:tick.index("// Depth follows", begin)]
    if unguarded:
        start = statements.index("if (Show)")
        guarded = balanced_body(statements, start)
        body = guarded[guarded.index("{")+1:guarded.rindex("}")]
        statements = statements[:start] + body + statements[start+len(guarded):]
    return PROJECTION_STUBS + "\nResult Project(bool Show) {\n" + declaration + r'''
    if(Show) {
        const int Viewer=0; FBody BodyValue;FBody* Body=&BodyValue;
        const FVector Up,Right;const double Height=1,Width=1;
''' + statements + r'''
    }
    return {Show,Position};
}
''' + PROJECTION_CASES


class NeoHubCompileRegressions(unittest.TestCase):
    def compile_and_run(self, source, run=True):
        with tempfile.TemporaryDirectory(prefix="neohub-compile-") as directory:
            cpp, executable = Path(directory)/"test.cpp", Path(directory)/"test"
            cpp.write_text(source, encoding="utf-8")
            result = subprocess.run(shlex.split(os.environ.get("CXX", "g++")) + [
                "-std=c++17", "-O2", "-Wall", "-Wextra", "-Werror", "-pedantic",
                str(cpp), "-o", str(executable)], capture_output=True, text=True,
                timeout=30, env={**os.environ, "LC_ALL": "C"}, check=False)
            if run and result.returncode == 0:
                result = subprocess.run([str(executable)], capture_output=True,
                                        text=True, timeout=10, check=False)
            return result

    def challenge_fixture(self, original=False):
        factory = method("NeomonNXTGameMode.cpp", "ANeomonNXTBattleActor* ANeomonNXTGameMode::StartNeoKeeperBattleFor(")
        if original:
            corrected = "NeomonNXTCampaign::HasPendingBattle(PS->Profile)"
            self.assertEqual(factory.count(corrected), 1)
            factory = factory.replace(corrected, "Controller->HasPendingStoryBattle()")
        query = method("NeomonNXTCampaign.cpp", "bool HasPendingBattle(")
        return CHALLENGE_STUBS + "\nnamespace NeomonNXTCampaign {\n" + query + "\n}\n" + factory + CHALLENGE_CASES

    def test_production_challenge_keeps_story_gate_without_private_access(self):
        result = self.compile_and_run(self.challenge_fixture())
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_original_factory_call_fails_controller_access_control(self):
        result = self.compile_and_run(self.challenge_fixture(original=True), run=False)
        self.assertNotEqual(result.returncode, 0)
        self.assertIn("HasPendingStoryBattle", result.stderr)
        self.assertIn("private", result.stderr.lower())

    def test_production_projection_only_positions_valid_visible_nameplate(self):
        result = self.compile_and_run(projection_fixture())
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)

    def test_original_unguarded_projection_math_fails_failure_cases(self):
        result = self.compile_and_run(projection_fixture(unguarded=True))
        self.assertEqual(result.returncode, 2, result.stdout + result.stderr)


if __name__ == "__main__":
    unittest.main(verbosity=2)
