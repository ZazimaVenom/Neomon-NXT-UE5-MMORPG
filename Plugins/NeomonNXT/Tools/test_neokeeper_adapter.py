#!/usr/bin/env python3
"""Compile real Keeper team construction and settlement against portable UE stand-ins.

Checks the production factory/receipt path, not a reimplementation. This is not
an Unreal/UHT build or a network/render test.
"""
import os
from pathlib import Path
import shlex
import subprocess
import tempfile
import test_combat_adapter as combat
import test_wild_group_adapter as wild
from test_battle_damage_adapter import definition

ROOT = Path(__file__).resolve().parents[1]
PUBLIC = ROOT / "Source/NeomonNXTRuntime/Public"
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"

STUBS = r'''
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTNeoKeeperCore.h"
#include "NeomonNXTRecoveryCore.h"
#include "NeomonNXTScanCore.h"
#define UTF8_TO_TCHAR(X) X
enum class ENeomonBattleKind { Wild,AITamer,Season,Ranked,Story,Friendly,NeoKeeper };
struct FNeomonPlayerProfile {
 FString AccountId="keeper-owner",Username="Keeper fixture";
 bool bNeoKeeperScanMastery=false;FGuid NeoKeeperVictoryBattleId;
 int64 CommerceRevision=0,Credits=700,XP=123;int HP=17,SP=3;
};
struct UNeomonNXTSettings { int ActiveBattleSize=3; };
template<class T>T*GetDefault(){static T Value;return &Value;}
struct ANeomonNXTPlayerState {
 FNeomonPlayerProfile Profile;int Changes=0;bool bInitialized=true;
 bool HasInitializedServerProfile()const{return bInitialized;}
 void MarkProfileChanged(){++Changes;}
};
struct ANeomonNXTPlayerController {
 ANeomonNXTPlayerState*Player=nullptr;bool bAuthenticated=true;
 bool IsAccountAuthenticated()const{return bAuthenticated;}
 template<class T>T*GetPlayerState(){return static_cast<T*>(Player);}
};
template<class T>T*Cast(ANeomonNXTPlayerController*P){return static_cast<T*>(P);}
template<class T>bool IsValid(T*P){return P!=nullptr;}
struct PCRef {ANeomonNXTPlayerController*PC=nullptr;ANeomonNXTPlayerController*Get(){return PC;}};
struct FConstPlayerControllerIterator {
 std::vector<PCRef>*Values;std::size_t Position=0;
 explicit operator bool()const{return Position<Values->size();}
 void operator++(){++Position;}PCRef*operator->(){return &(*Values)[Position];}
};
struct FakeTimers{int Cleared=0;void ClearTimer(int){++Cleared;}};
struct FakeWorld {
 std::vector<PCRef>Controllers;FakeTimers Timers;
 FConstPlayerControllerIterator GetPlayerControllerIterator(){return {&Controllers};}
 FakeTimers&GetTimerManager(){return Timers;}
};
struct UNeomonNXTProfileSubsystem {
 bool bCommitOK=true,bLoadOK=true;int Commits=0,Loads=0;FNeomonPlayerProfile Stored;
 bool LoadExistingCommerceProfile(const FString&Account,FNeomonPlayerProfile&Out){++Loads;if(!bLoadOK||Stored.AccountId!=Account)return false;Out=Stored;return true;}
 bool CommitProfileGroup(TArray<FNeomonPlayerProfile>&Candidates,FString&){++Commits;if(!bCommitOK)return false;for(auto&C:Candidates)++C.CommerceRevision;Stored=Candidates[0];return true;}
};
struct FakeInstance {UNeomonNXTProfileSubsystem*Store=nullptr;template<class T>T*GetSubsystem(){return static_cast<T*>(Store);}};
struct FPlatformTime{static double Seconds(){return 100;}};
struct FNeomonBattleState {
 ENeomonBattleKind Kind=ENeomonBattleKind::NeoKeeper;FGuid BattleId=FGuid::NewGuid();FNeomonBattleTeam TeamA,TeamB;
 FString LastEvent;bool bFinished=false,bFled=false;int WinningTeam=INDEX_NONE,PresentationSerial=0;
 TArray<int>PresentationEvents;
};
struct ANeomonNXTBattleActor {
 FNeomonBattleState State;ANeomonNXTPlayerState*PlayerA=nullptr;
 FString NeoKeeperAccountId="keeper-owner",BattleContextId="neohub:keeper",PendingNeoKeeperReason;
 bool bAuthority=true,bNeoKeeperResultSaving=false;double NextNeoKeeperSettlementAttempt=0;
 int BattleSafetyTimer=0,SafetyStarts=0,Publishes=0,GenericRewards=0;TArray<int>PendingA,PendingB;
 FakeWorld World;FakeInstance Instance;
 bool HasAuthority()const{return bAuthority;}FakeWorld*GetWorld(){return &World;}FakeInstance*GetGameInstance(){return &Instance;}
 bool IsTeamDefeated(const FNeomonBattleTeam&T){return NeomonNXTRecoveryCore::IsTeamDefeated(T);}
 void StartBattleSafetyChecks(){++SafetyStarts;}void PublishState(){++Publishes;}
 bool FinishNeoKeeperMatch(int32,const FString&,bool);
 void FinishDispatch(int32,const FString&,bool);
 void HandleNeoKeeperDisconnect();
};
static int Checks=0;
static void Check(bool Value,const char*Message){++Checks;if(!Value){std::cerr<<"FAIL Keeper adapter: "<<Message<<'\n';std::exit(1);}}
'''

TESTS = r'''
static ANeomonNXTBattleActor Battle(ANeomonNXTPlayerState&P,ANeomonNXTPlayerController&PC,UNeomonNXTProfileSubsystem&Store){
 ANeomonNXTBattleActor B;PC.Player=&P;B.PlayerA=&P;B.Instance.Store=&Store;B.World.Controllers.push_back({&PC});
 FNeomonBattleUnit A;A.HP=4;B.State.TeamA.Active.Add(A);A.HP=0;B.State.TeamB.Active.Add(A);return B;
}
int main(){
 UNeomonNXTDataSubsystem Data;
 for(const auto&Slot:NeomonNXTNeoKeeperCore::Team){
  FNeomonSpeciesDefinition S;S.SpeciesId=Slot.Species.data();S.DisplayName=FText::FromString(Slot.Species.data());S.Stage=ENeomonStage::Mega;
  S.bHasNormalArtwork=S.bHasParadoxArtwork=S.bHasShinyArtwork=S.bHasFirewallArtwork=true;Data.Species[Slot.Species.data()]=S;
 }
 for(int Active:{1,3,6}){
  GetDefault<UNeomonNXTSettings>()->ActiveBattleSize=Active;FNeomonBattleTeam Team;FString Error;
  Check(NeomonNXTNeoKeeper::BuildTeam(&Data,Team,Error),"all supported active formations build");
  Check(Team.Active.Num()==Active&&Team.Bench.Num()==6-Active,"full six-member party survives formation size");
  int Counts[4]{};std::set<std::string>Species;
  for(const auto*Roster:{&Team.Active,&Team.Bench})for(const auto&Unit:*Roster){
   Check(Unit.Level==95&&Unit.HP==Unit.Stats.MaxHP&&Unit.SP==Unit.Stats.MaxSP&&!Unit.bDefeated,"actual combat adapter builds rested level95 members");
   Check(Species.insert(Unit.SpeciesId.Value).second,"factory keeps distinct authored species");++Counts[static_cast<int>(Unit.Variant)];
  }
  Check(Counts[1]==2&&Counts[2]==2&&Counts[3]==2&&Counts[0]==0,"actual factory uses two of each special variety");
 }
 for(int Failure=0;Failure<4;++Failure){
  auto Broken=Data;auto&Last=Broken.Species.at(NeomonNXTNeoKeeperCore::Team.back().Species.data());
  if(Failure==0)Broken.Species.erase(Last.SpeciesId.Value);
  if(Failure==1)Last.Stage=ENeomonStage::Ultimate;
  if(Failure==2)Last.bPlaceholder=true;
  if(Failure==3)Last.bHasShinyArtwork=false;
  FNeomonBattleTeam Team;FString Error;Check(!NeomonNXTNeoKeeper::BuildTeam(&Broken,Team,Error)&&Team.Active.IsEmpty()&&Team.Bench.IsEmpty()&&!Error.IsEmpty(),"missing final member fails whole factory without fallback or partial team");
 }
 {
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;auto B=Battle(P,PC,Store);const auto Id=B.State.BattleId;
  B.FinishDispatch(0,"Earned victory",true);
  Check(B.State.bFinished&&B.GenericRewards==0,"dedicated dispatch completes before generic XP/economy reward path");
  Check(B.State.bFinished&&P.Profile.bNeoKeeperScanMastery&&P.Profile.NeoKeeperVictoryBattleId==Id&&P.Profile.CommerceRevision==1&&Store.Commits==1&&P.Changes==1,"only committed receipt is published");
  Check(P.Profile.Credits==700&&P.Profile.XP==123&&P.Profile.HP==17&&P.Profile.SP==3,"first victory leaves XP credits and expedition vitals unchanged");
  Check(!B.FinishNeoKeeperMatch(0,"Replay",true)&&Store.Commits==1,"same finished match cannot settle twice");
  auto Again=Battle(P,PC,Store);Check(Again.FinishNeoKeeperMatch(0,"Rematch",true),"rematches remain playable");
  Check(Store.Commits==1&&P.Profile.NeoKeeperVictoryBattleId==Id&&P.Profile.Credits==700&&P.Profile.XP==123,"rematch grants no additional receipt or economy reward");
 }
 for(int Mode=0;Mode<7;++Mode){
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;auto B=Battle(P,PC,Store);
  if(Mode==0)B.bAuthority=false;
  if(Mode==1)B.State.bFled=true;
  if(Mode==2)B.State.TeamB.Active[0].HP=1;
  if(Mode==3)B.BattleContextId="untrusted";
  if(Mode==4)B.State.TeamA.Active[0].HP=0;
  B.FinishNeoKeeperMatch(Mode==5?1:0,"No reward",Mode!=6);
  Check(!P.Profile.bNeoKeeperScanMastery&&Store.Commits==0&&P.Profile.Credits==700&&P.Profile.XP==123,"invalid authority context living opponent loss or safety finish grants nothing");
 }
 {
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;Store.bCommitOK=false;auto B=Battle(P,PC,Store);
  Check(!B.FinishNeoKeeperMatch(0,"Frozen victory",true)&&!B.State.bFinished&&B.bNeoKeeperResultSaving&&B.SafetyStarts==1,"failed save freezes result and schedules retry");
  Check(!P.Profile.bNeoKeeperScanMastery&&P.Changes==0&&P.Profile.CommerceRevision==0,"failed save never publishes speculative reward");
  Store.bCommitOK=true;P.Profile.Credits=950;
  Check(B.FinishNeoKeeperMatch(1,"Later disconnect",false)&&B.State.WinningTeam==0&&P.Profile.bNeoKeeperScanMastery&&P.Profile.Credits==950,"retry preserves victory and newest account fields");
 }
 {
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;Store.bCommitOK=false;auto B=Battle(P,PC,Store);
  Check(!B.FinishNeoKeeperMatch(0,"Disconnected winner",true),"offline fixture freezes win");
  B.World.Controllers.clear();B.PlayerA=nullptr;Store.bCommitOK=true;Store.Stored.Credits=999;
  B.HandleNeoKeeperDisconnect();
  Check(B.State.bFinished&&B.State.WinningTeam==0&&Store.Stored.bNeoKeeperScanMastery&&Store.Stored.Credits==999&&Store.Loads==1,"disconnected victory commits against latest stored account");
 }
 {
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;Store.bCommitOK=false;auto B=Battle(P,PC,Store);
  Check(!B.FinishNeoKeeperMatch(0,"Owner victory",true),"cross-account retry fixture freezes win");
  P.Profile.AccountId="other-account";Store.bCommitOK=true;
  Check(B.FinishNeoKeeperMatch(0,"Retry",true)&&Store.Stored.bNeoKeeperScanMastery&&!P.Profile.bNeoKeeperScanMastery&&P.Changes==0,"changed live account never receives another owner's pending mastery");
 }
 {
  ANeomonNXTPlayerState P;ANeomonNXTPlayerController PC;UNeomonNXTProfileSubsystem Store;auto B=Battle(P,PC,Store);
  B.State.TeamB.Active[0].HP=10;B.HandleNeoKeeperDisconnect();
  Check(B.State.bFinished&&B.State.WinningTeam==1&&!P.Profile.bNeoKeeperScanMastery&&Store.Commits==0,"unfinished disconnect grants no reward");
 }
 std::cout<<"PASS actual NeoKeeper adapters: "<<Checks<<" checks (portable UE stand-ins; not an Unreal build)\n";
}
'''

def main():
    keeper = (PRIVATE / "NeomonNXTNeoKeeper.cpp").read_text()
    battle = (PRIVATE / "NeomonNXTBattleActor.cpp").read_text()
    types = (PUBLIC / "NeomonNXTTypes.h").read_text()
    definitions = "namespace NeomonNXTNeoKeeper {\n" + definition(keeper, "bool BuildTeam(") + "\n}\n"
    definitions += definition(battle, "bool ANeomonNXTBattleActor::FinishNeoKeeperMatch(") + "\n"
    definitions += definition(battle, "void ANeomonNXTBattleActor::HandleNeoKeeperDisconnect(")
    finish = definition(battle, "void ANeomonNXTBattleActor::FinishBattle(")
    dispatch = definition(finish, "if (State.Kind == ENeomonBattleKind::NeoKeeper)")
    definitions += "\nvoid ANeomonNXTBattleActor::FinishDispatch(int32 WinningTeam,const FString& Reason,bool bGrantRewards){\n" + dispatch + "\n++GenericRewards;\n}\n"
    with tempfile.TemporaryDirectory(prefix="neomon-keeper-") as directory:
        path = Path(directory)
        (path / "CoreMinimal.h").write_text(wild.COMPAT + "\n#include <set>\n")
        (path / "NeomonNXTTypes.h").write_text(combat.extract_types() + "\n" + wild.actual_type(types, "FNeomonBattleTeam"))
        (path / "NeomonNXTAutoBattle.h").write_bytes((PUBLIC / "NeomonNXTAutoBattle.h").read_bytes())
        (path / "NeomonNXTDataSubsystem.h").write_text(combat.DATA)
        (path / "main.cpp").write_text(STUBS + definitions + TESTS)
        command = shlex.split(os.environ.get("CXX", "g++")) + ["-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic", "-I" + str(path), "-I" + str(PUBLIC), str(PRIVATE / "NeomonNXTAutoBattle.cpp"), str(path / "main.cpp"), "-o", str(path / "test")]
        subprocess.run(command, check=True, timeout=90)
        subprocess.run([str(path / "test")], check=True, timeout=30)

if __name__ == "__main__":
    main()
