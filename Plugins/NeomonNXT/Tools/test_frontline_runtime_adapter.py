#!/usr/bin/env python3
"""Execute production Frontline matchmaking, reservation and settlement methods.

The containers, UObject ownership, authored registry and persistence transport are
observable doubles. The real production simulation and progression headers run
unchanged. This is not an Unreal compile, UHT, disk-journal or networking test.
"""
from pathlib import Path
import os
import shlex
import subprocess
import tempfile
import unittest
from test_world_chat_integration import method

ROOT = Path(__file__).resolve().parents[1]
PUBLIC = ROOT / 'Source/NeomonNXTRuntime/Public'
SOURCE = ROOT / 'Source/NeomonNXTRuntime/Private/NeomonNXTFrontlineComponent.cpp'

STUBS = r'''
#include "NeomonNXTFrontlineCore.h"
#include "NeomonNXTProgressionCore.h"
#include <climits>
#include <cstdio>
#include <iostream>
#include <map>
#include <set>
#include <stdexcept>
#include <string>
#include <type_traits>
using int32=int;using int64=long long;using uint8=unsigned char;
constexpr int INDEX_NONE=-1,MAX_int32=INT_MAX;
constexpr int32 MaximumOpponents=8;
constexpr int64 MaximumExactInteger=9007199254740991LL;
#define TEXT(V) V
#define MoveTemp(V) std::move(V)
struct FString:std::string {
    using std::string::string;using std::string::operator=;
    FString()=default;FString(const std::string& V):std::string(V){}
    bool IsEmpty()const{return empty();}bool IsNone()const{return empty();}
    int Len()const{return static_cast<int>(size());}void Reset(){clear();}
    const char* operator*()const{return c_str();}FString Left(int N)const{return substr(0,N);}
    template<class... A>static FString Printf(const char* F,A... Args){char B[1024];std::snprintf(B,sizeof B,F,Args...);return B;}
};
enum class EGuidFormats{Digits};
struct FGuid {
    int Value=0;bool IsValid()const{return Value!=0;}void Invalidate(){Value=0;}
    static FGuid NewGuid(){static int Next=100;return {Next++};}
    FString ToString(EGuidFormats)const{return std::to_string(Value);}
    bool operator==(FGuid O)const{return Value==O.Value;}bool operator!=(FGuid O)const{return Value!=O.Value;}
    bool operator<(FGuid O)const{return Value<O.Value;}
};
unsigned GetTypeHash(FGuid G){return static_cast<unsigned>(G.Value);}
template<class T>struct TArray:std::vector<T>{
    using std::vector<T>::vector;
    void Add(const T& V){this->push_back(V);}void Add(T&& V){this->push_back(std::move(V));}
    void Reset(){this->clear();}bool IsEmpty()const{return this->empty();}int Num()const{return static_cast<int>(this->size());}
    bool IsValidIndex(int I)const{return I>=0&&I<Num();}
    template<class P>bool ContainsByPredicate(P Test)const{return std::any_of(this->begin(),this->end(),Test);}
    template<class P>T* FindByPredicate(P Test){auto I=std::find_if(this->begin(),this->end(),Test);return I==this->end()?nullptr:&*I;}
    template<class P>const T* FindByPredicate(P Test)const{auto I=std::find_if(this->begin(),this->end(),Test);return I==this->end()?nullptr:&*I;}
    template<class P>void Sort(P Less){std::sort(this->begin(),this->end(),Less);}
};
template<class T>struct TSet:std::set<T>{
    void Add(const T& V){this->insert(V);}bool Contains(const T& V)const{return this->count(V)!=0;}
    int Num()const{return static_cast<int>(this->size());}bool IsEmpty()const{return this->empty();}
};
namespace FMath {
template<class T>T Max(T A,T B){return std::max(A,B);}template<class T>T Min(T A,T B){return std::min(A,B);}
template<class T>T Abs(T V){return std::abs(V);}
}
struct FPlatformTime{inline static double Now=100;static double Seconds(){return Now;}};
enum class ENeomonVariant:uint8{Normal,CyberParadox,Shiny,Firewall};
struct FNeomonStats{int MaxHP=100,MaxSP=40;};
struct FNeomonOwnedPartner {
    FGuid InstanceId;FString SpeciesId="agumon",Nickname;
    ENeomonVariant Variant=ENeomonVariant::Normal;int Level=1;int64 Experience=0;
    int CurrentHP=3,CurrentSP=2;
    bool IsValid()const{return InstanceId.IsValid()&&!SpeciesId.IsNone();}
};
struct FNeomonBattleUnit{
    FGuid InstanceId;FString SpeciesId,DisplayName;ENeomonVariant Variant=ENeomonVariant::Normal;
    int Level=1,HP=100,SP=40;FNeomonStats Stats;bool bDefeated=false;
};
struct FNeomonSpeciesDefinition{bool bPlaceholder=false;};
struct UNeomonNXTDataSubsystem {
    mutable int Queries=0;
    bool GetSpecies(const FString& Id,FNeomonSpeciesDefinition& Out)const{++Queries;Out.bPlaceholder=Id=="placeholder";return Id!="missing";}
};
namespace NeomonNXTAutoBattle {
FNeomonBattleUnit BuildUnit(const FNeomonOwnedPartner& P,const UNeomonNXTDataSubsystem*){
    FNeomonBattleUnit U;U.InstanceId=P.InstanceId;U.SpeciesId=P.SpeciesId;U.Variant=P.Variant;U.Level=P.Level;
    U.DisplayName=P.Nickname.IsEmpty()?P.SpeciesId:P.Nickname;U.Stats={100+P.Level*5,40+P.Level};U.HP=P.CurrentHP;U.SP=P.CurrentSP;return U;
}
NeomonNXTCombatCore::Unit ToCoreUnit(const FNeomonBattleUnit& P){NeomonNXTCombatCore::Unit U;U.Level=P.Level;U.HP=P.HP;U.SP=P.SP;U.MaxHP=P.Stats.MaxHP;U.MaxSP=P.Stats.MaxSP;return U;}
}
struct FNeomonFrontlinePartnerPreview{FGuid InstanceId;FString SpeciesId,DisplayName;ENeomonVariant Variant=ENeomonVariant::Normal;int Level=1;};
struct FNeomonFrontlineOpponent{FString RivalId,DisplayName;float AverageLevel=1;TArray<FNeomonFrontlinePartnerPreview> Party;};
struct FNeomonFrontlineLobby{FString AccountId,Status;int Revision=0;float PlayerAverageLevel=1;TArray<FNeomonFrontlinePartnerPreview> PlayerParty;TArray<FNeomonFrontlineOpponent> Opponents;};
enum class ENeomonFrontlinePhase{Idle,Deployment,Running,Settling,Finished};
struct FNeomonFrontlineUnitView{bool bMoving=false;};
struct FNeomonFrontlineState{
    FGuid BattleId;FString AccountId,PlayerName,RivalName,ResultReason;
    ENeomonFrontlinePhase Phase=ENeomonFrontlinePhase::Idle;int Serial=0,ArenaIndex=0,Winner=INDEX_NONE;
    int64 CreditsAwarded=0,ExperienceAwarded=0,ResultProfileRevision=0;TArray<FNeomonFrontlineUnitView> TeamA,TeamB;
};
struct FNeomonFrontlineCareer{
    int Wins=0,Losses=0,Draws=0;int64 CreditsEarned=0,ExperienceEarned=0;FGuid PendingBattleId,LastSettledBattleId;
    bool bPendingOutcomeReady=false;int PendingWinner=INDEX_NONE;FString PendingReason;
    int64 PendingCredits=0,PendingExperience=0;TArray<FGuid> PendingPartnerIds;
};
struct FNeomonPlayerProfile{
    FString AccountId="account-a",Username="Tamer";int64 CommerceRevision=0,Credits=300;int CosmeticRevision=0;
    FNeomonFrontlineCareer Frontline;TArray<FNeomonOwnedPartner> Collection;TArray<FGuid> Party;
};
struct ANeomonNXTPlayerState{
    FNeomonPlayerProfile Profile;bool Initialized=true;int Notifications=0;
    bool HasInitializedServerProfile()const{return Initialized;}void MarkProfileChanged(){++Notifications;}
};
struct UNeomonNXTProfileSubsystem {
    bool Available=true,RetainAvailable=true;int Attempts=0;std::map<FString,FNeomonPlayerProfile> Retained;
    bool RetainProfile(const FNeomonPlayerProfile& Profile){
        if(!RetainAvailable)return false;
        Retained[Profile.AccountId] = Profile;
        return true;
    }
    bool CommitProfileGroup(TArray<FNeomonPlayerProfile>& Profiles,FString&){
        ++Attempts;if(!Available)return false;
        for(auto& P:Profiles)++P.CommerceRevision;
        for(const auto& P:Profiles)Retained[P.AccountId]=P;
        return true;
    }
};
struct MockGameInstance{
    UNeomonNXTProfileSubsystem* Profiles=nullptr;
    template<class T>T* GetSubsystem(){return Profiles;}
};
struct FNeomonAIRivalRecord{FString RivalId,DisplayName;int TamerLevel=199;TArray<FNeomonOwnedPartner> Partners;};
struct UNeomonNXTAIRivalSubsystem{
    TArray<FNeomonAIRivalRecord> Records;TSet<FString> Busy;mutable int AvailabilityChecks=0,SnapshotQueries=0;
    TArray<FNeomonAIRivalRecord> GetRivalBattleSnapshots()const{++SnapshotQueries;return Records;}
    bool IsRivalInLiveBattle(const FString& Id)const{++AvailabilityChecks;return Busy.Contains(Id);}
    bool GetRival(const FString& Id,FNeomonAIRivalRecord& Out)const{auto* R=Records.FindByPredicate([&](auto& V){return V.RivalId==Id;});if(!R)return false;Out=*R;return true;}
};
struct MockWorld{UNeomonNXTAIRivalSubsystem* Rivals=nullptr;template<class T>T* GetSubsystem(){return Rivals;}};
struct ANeomonNXTPlayerController{
    bool Authority=true,Authenticated=true;ANeomonNXTPlayerState* PlayerState=nullptr;MockGameInstance* Game=nullptr;
    bool HasAuthority()const{return Authority;}bool IsAccountAuthenticated()const{return Authenticated;}
    template<class T>T* GetPlayerState()const{return PlayerState;}void ForceNetUpdate(){}MockGameInstance* GetGameInstance(){return Game;}
};
struct UNeomonNXTSettings{int MaxPartnerLevel=200;};
template<class T>const T* GetDefault(){static T Settings;return &Settings;}
namespace NeomonNXTFrontlineAssets{constexpr int ArenaCount=6;const char* GetArenaName(int){return "arena";}}
namespace NeomonNXTServerActivity{template<class... T>void Record(T...) {}}
struct UNeomonNXTFrontlineComponent{
    ANeomonNXTPlayerController* PC=nullptr;MockWorld* World=nullptr;UNeomonNXTDataSubsystem* Registry=nullptr;
    FNeomonFrontlineLobby Lobby;FNeomonFrontlineState State;NeomonNXTFrontlineCore::State Simulation;
    TArray<FNeomonBattleUnit> InitialA,InitialB;TArray<FGuid> ParticipatingIds;
    FString BattleAccountId,ActiveRivalId,PendingReason;int PendingWinner=INDEX_NONE;
    int64 VictoryCredits=0,VictoryExperience=0;float DeploymentRemaining=0;
    double LastStart=-1000,LastRefresh=-1000,LastAction=-1000,NextSettlement=0;int Publications=0;bool AllowReady=true;
    ANeomonNXTPlayerController* Controller()const{return PC;}ANeomonNXTPlayerController* GetOwner()const{return PC;}
    MockWorld* GetWorld()const{return World;}const UNeomonNXTDataSubsystem* Data()const{return Registry;}
    bool IsBusy()const{return State.Phase!=ENeomonFrontlinePhase::Idle;}
    bool Ready(FString&)const{return AllowReady&&!IsBusy()&&!PC->PlayerState->Profile.Frontline.PendingBattleId.IsValid();}
    void Notify(const FString& M);void OnRep_Lobby(){}void PublishState(){++Publications;}void ProjectSimulation(){}
    bool RateLimit(double& Previous,double Interval);
    bool BuildRealParty(const TArray<FNeomonOwnedPartner>& Partners,TArray<FNeomonBattleUnit>& Out,FString& Error)const;
    bool BuildPlayerParty(TArray<FNeomonBattleUnit>& Out,FString& Error)const;
    bool BuildLobby(TArray<FNeomonBattleUnit>& PlayerTeam,FString& Error);
    void ServerRefresh_Implementation();
    void ServerStart_Implementation(const FString& RivalId,int32 ArenaIndex);
    void BeginSettlement(int32 Winner,const FString& Reason);bool TrySettle();
    void HandleDisconnect();void RecoverInterruptedBattle();
    void ServerForfeit_Implementation(FGuid BattleId);void ServerDismiss_Implementation(FGuid BattleId);
};
'''

CASES = r'''
int Checks=0;
void Check(bool Value,const char* Reason){++Checks;if(!Value)throw std::runtime_error(Reason);}
FNeomonOwnedPartner Partner(int Id,int Level=1){FNeomonOwnedPartner P;P.InstanceId={Id};P.Level=Level;P.Experience=NeomonNXTProgressionCore::ExperienceFloor(Level);return P;}
FNeomonAIRivalRecord Rival(const char* Id,int Level,int Count){FNeomonAIRivalRecord R;R.RivalId=Id;R.DisplayName=Id;for(int I=0;I<Count;++I)R.Partners.Add(Partner(1000+I,Level));return R;}
struct Fixture{
    UNeomonNXTProfileSubsystem Profiles;UNeomonNXTAIRivalSubsystem Rivals;UNeomonNXTDataSubsystem Data;MockGameInstance Game;
    MockWorld World;ANeomonNXTPlayerState Player;ANeomonNXTPlayerController Controller;UNeomonNXTFrontlineComponent C;
    Fixture(){Game.Profiles=&Profiles;World.Rivals=&Rivals;Controller.PlayerState=&Player;Controller.Game=&Game;
        C.PC=&Controller;C.World=&World;C.Registry=&Data;Team(6,10);Rivals.Records.Add(Rival("rival",10,6));}
    void Team(int Count,int Level){Player.Profile.Party.Reset();Player.Profile.Collection.Reset();for(int I=0;I<Count;++I){Player.Profile.Collection.Add(Partner(I+1,Level));Player.Profile.Party.Add({I+1});}}
    void Search(){C.ServerRefresh_Implementation();Check(C.Lobby.Opponents.Num()>0,"explicit search produced no candidates");}
    void Start(){Search();C.ServerStart_Implementation("rival",0);Check(C.State.Phase==ENeomonFrontlinePhase::Deployment,"reservation did not start");}
    void Reconnect(){Player.Profile=Profiles.Retained[Player.Profile.AccountId];C=UNeomonNXTFrontlineComponent();C.PC=&Controller;C.World=&World;C.Registry=&Data;}
};
int main(){try{
    {Fixture F;F.Team(12,10);F.Player.Profile.Party.Add({1});TArray<FNeomonBattleUnit> T;FString E;
     Check(F.C.BuildPlayerParty(T,E)&&T.Num()==12,"complete party was truncated or duplicate field deployed");
     for(auto& U:T)Check(U.HP==U.Stats.MaxHP&&U.SP==U.Stats.MaxSP,"temporary party not fully rested");
     Check(F.Player.Profile.Collection[0].CurrentHP==3,"snapshot healed real expedition party");
     F.Player.Profile.Party.Add({99});Check(!F.C.BuildPlayerParty(T,E),"missing owned reference allowed");}
    {Fixture F;F.Team(13,10);TArray<FNeomonBattleUnit> T;FString E;Check(!F.C.BuildPlayerParty(T,E),"oversized party silently trimmed");
     F.Team(1,10);F.Player.Profile.Collection[0].SpeciesId="placeholder";Check(!F.C.BuildPlayerParty(T,E),"placeholder party accepted");
     F.Player.Profile.Collection[0].SpeciesId="agumon";F.Player.Profile.Collection[0].Variant=static_cast<ENeomonVariant>(7);Check(!F.C.BuildPlayerParty(T,E),"invalid variety accepted");}
    {Fixture F;F.Team(4,10);F.Rivals.Records.Reset();
     F.Rivals.Records.Add(Rival("b",10,4));F.Rivals.Records.Add(Rival("a",10,4));F.Rivals.Records.Add(Rival("size",10,3));
     F.Rivals.Records.Add(Rival("lower",9,4));F.Rivals.Records.Add(Rival("higher",11,4));F.Rivals.Records.Add(Rival("busy",10,4));F.Rivals.Busy.Add("busy");
     auto Invalid=Rival("invalid",10,4);Invalid.Partners[0].SpeciesId="placeholder";F.Rivals.Records.Add(Invalid);
     for(int I=0;I<1000;++I){FString Id=std::string("far-")+std::to_string(I);F.Rivals.Records.Add(Rival(*Id,150,6));}
     TArray<FNeomonBattleUnit> T;FString E;Check(F.C.BuildLobby(T,E),"matchmaking failed");
     Check(F.C.Lobby.Opponents.Num()==8,"matching response not bounded to eight");
     Check(F.C.Lobby.Opponents[0].RivalId=="a"&&F.C.Lobby.Opponents[1].RivalId=="b"&&F.C.Lobby.Opponents[2].RivalId=="size","level/count/identity ordering wrong");
     Check(F.C.Lobby.Opponents[3].RivalId=="higher"&&F.C.Lobby.Opponents[4].RivalId=="lower","symmetric level-distance deterministic order wrong");
     Check(F.Rivals.AvailabilityChecks<=10&&F.Data.Queries<70,"refresh materialized all rival combat teams");
     Check(F.C.Lobby.AccountId==F.Player.Profile.AccountId,"lobby identity missing");}
    {Fixture F;F.Team(6,1);F.Player.Profile.Collection[0].Level=55;F.Rivals.Records.Reset();F.Rivals.Records.Add(Rival("actual",10,6));F.Rivals.Records.Add(Rival("leader",55,6));
     TArray<FNeomonBattleUnit> T;FString E;Check(F.C.BuildLobby(T,E)&&F.C.Lobby.PlayerAverageLevel==10&&F.C.Lobby.Opponents[0].RivalId=="actual","matchmaking used leader/tamer level instead of entire actual party");}
    {Fixture F;F.Search();F.Profiles.Available=false;F.C.ServerStart_Implementation("rival",0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Idle&&!F.Player.Profile.Frontline.PendingBattleId.IsValid()&&F.Player.Notifications==0,"failed reservation published or recorded battle");}
    {Fixture F;F.Search();F.C.ServerStart_Implementation("forged",0);Check(F.Profiles.Attempts==0,"nonmatching rival bypassed shortlist");}
    {Fixture F;F.Search();F.C.ServerStart_Implementation("rival",6);Check(F.Profiles.Attempts==0,"invalid arena accepted");}
    {Fixture F;F.Controller.Authority=false;F.C.ServerStart_Implementation("rival",0);Check(F.Profiles.Attempts==0,"client reserved authoritative battle");}
    {Fixture F;F.C.ServerStart_Implementation("rival",0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Idle&&F.Profiles.Attempts==0,"deploy bypassed explicit search");
     Check(F.Rivals.SnapshotQueries==0&&F.C.Lobby.Opponents.IsEmpty(),"deploy launched a hidden search");}
    {Fixture F;F.Search();Check(F.Rivals.SnapshotQueries==1,"manual refresh performed more than one search");
     F.C.ServerRefresh_Implementation();Check(F.Rivals.SnapshotQueries==1,"duplicate refresh bypassed request limit");
     FPlatformTime::Now+=3;F.C.ServerRefresh_Implementation();Check(F.Rivals.SnapshotQueries==2,"later explicit refresh did not search again");}
    {Fixture F;F.Search();const auto Selected=F.C.Lobby.Opponents[0].RivalId;
     for(int I=0;I<20;++I){FString Id=std::string("new-closer-")+std::to_string(I);F.Rivals.Records.Add(Rival(*Id,10,6));}
     F.Rivals.Records[0].Partners[0].Level=100;
     F.C.ServerStart_Implementation(Selected,0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Deployment&&F.C.ActiveRivalId==Selected,"population change replaced or rejected chosen rival");
     Check(F.Rivals.SnapshotQueries==1&&F.C.Lobby.Opponents[0].RivalId==Selected,"deploy re-ranked cached search results");
     Check(F.C.InitialB[0].Level==100,"deploy used stale preview instead of rival's current real party");}
    {Fixture F;F.Search();F.Team(3,17);F.C.ServerStart_Implementation("rival",0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Deployment&&F.C.InitialA.Num()==3&&F.C.InitialA[0].Level==17,"deploy used cached player preview instead of current real party");
     Check(F.C.ParticipatingIds.Num()==3&&F.Rivals.SnapshotQueries==1,"current party deploy re-searched or froze wrong participant IDs");}
    {Fixture F;F.Search();const auto Selected=F.C.Lobby.Opponents[0].RivalId;F.Rivals.Busy.Add(Selected);F.C.ServerStart_Implementation(Selected,0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Idle&&F.Profiles.Attempts==0,"busy selected opponent started a match");
     Check(F.Rivals.SnapshotQueries==1&&F.C.Lobby.Opponents.Num()==1&&F.C.Lobby.Opponents[0].RivalId==Selected,"busy opponent silently refreshed or replaced shortlist");
     F.Rivals.Busy.clear();FPlatformTime::Now+=3;F.C.ServerStart_Implementation(Selected,0);
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Deployment&&F.Rivals.SnapshotQueries==1,"retry required hidden matching after rival became available");}
    {Fixture F;F.Search();F.Player.Profile.AccountId="different-account";F.C.ServerStart_Implementation("rival",0);
     Check(F.Profiles.Attempts==0&&F.C.State.Phase==ENeomonFrontlinePhase::Idle,"different account reused previous account's matchmaking");
     Check(F.Rivals.SnapshotQueries==1,"account mismatch silently re-searched");
     Check(F.C.Lobby.AccountId=="different-account"&&F.C.Lobby.Opponents.IsEmpty(),"status response relabeled old account shortlist");
     FPlatformTime::Now+=3;F.C.ServerStart_Implementation("rival",0);
     Check(F.Profiles.Attempts==0,"second deploy reused relabeled previous-account shortlist");}
    {Fixture F;F.Search();F.Rivals.Records.Reset();F.C.ServerStart_Implementation("rival",0);
     Check(F.Profiles.Attempts==0&&F.C.Lobby.Opponents.Num()==1&&F.Rivals.SnapshotQueries==1,"removed rival was deployed or automatically replaced");}
    {Fixture F;F.Search();F.C.AllowReady=false;F.C.ServerStart_Implementation("rival",0);
     Check(F.Profiles.Attempts==0&&F.Rivals.SnapshotQueries==1,"cached result bypassed current gameplay readiness");}
    {Fixture F;F.Start();auto Id=F.C.State.BattleId;
     Check(Id==F.Player.Profile.Frontline.PendingBattleId&&F.Profiles.Retained["account-a"].Frontline.PendingBattleId==Id,"pending receipt missing before deployment");
     Check(F.C.InitialA.Num()==6&&F.C.InitialB.Num()==6&&F.C.Simulation.A.size()==6&&F.C.Simulation.B.size()==6,"actual full teams missing from simulation");
     Check(F.C.State.AccountId=="account-a"&&F.C.ActiveRivalId=="rival","match identity missing");
     F.C.BeginSettlement(0,"flag win");
     Check(F.Player.Profile.Frontline.Wins==1&&F.Player.Profile.Frontline.Losses==0,"victory counters wrong");
     Check(F.Player.Profile.Credits==1500&&F.Player.Profile.Frontline.CreditsEarned==1200,"credits did not match actual defeated roster");
     Check(F.Player.Profile.Frontline.ExperienceEarned==10080,"XP not awarded to all six original participants");
     Check(F.C.State.ExperienceAwarded==10080,"result did not report actual total awarded party XP");
     for(auto& P:F.Player.Profile.Collection)Check(P.Experience==9780,"participant XP differs");
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Finished&&F.C.State.Winner==0&&F.C.State.ResultProfileRevision==2,"finished result has no committed revision fence");
     Check(!F.Player.Profile.Frontline.PendingBattleId.IsValid()&&F.Player.Profile.Frontline.LastSettledBattleId==Id,"settlement receipt not consumed");
     Check(!F.Player.Profile.Frontline.bPendingOutcomeReady&&F.Player.Profile.Frontline.PendingPartnerIds.IsEmpty()&&F.Player.Profile.Frontline.PendingReason.IsEmpty(),"completed outcome receipt was not cleared atomically");
     int Attempts=F.Profiles.Attempts;F.C.HandleDisconnect();F.C.BeginSettlement(1,"late");Check(F.Profiles.Attempts==Attempts&&F.Player.Profile.Frontline.Wins==1,"completed result counted twice");}
    {Fixture F;F.Start();F.Profiles.Available=false;F.C.BeginSettlement(0,"original win");
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Settling&&F.C.State.CreditsAwarded==0&&F.Player.Profile.Credits==300&&F.Player.Profile.Frontline.Wins==0,"uncommitted result/reward published");
     F.Player.Profile.Credits=777;F.Player.Profile.CosmeticRevision=44;F.C.BeginSettlement(1,"disconnect");
     F.Profiles.Available=true;Check(F.C.TrySettle(),"retry failed");
     Check(F.Player.Profile.Frontline.Wins==1&&F.Player.Profile.Frontline.Losses==0&&F.C.State.ResultReason=="original win","retry changed original outcome");
     Check(F.Player.Profile.Credits==1977&&F.Player.Profile.CosmeticRevision==44,"retry overwrote newer asynchronous progress");}
    {Fixture F;F.Start();auto Id=F.C.State.BattleId;F.C.ServerForfeit_Implementation({Id.Value+1});Check(F.C.State.Phase==ENeomonFrontlinePhase::Deployment,"stale surrender affected current battle");
     FPlatformTime::Now+=1;F.C.ServerForfeit_Implementation(Id);Check(F.Player.Profile.Frontline.Losses==1&&F.Player.Profile.Credits==300&&F.C.State.ExperienceAwarded==0,"surrender awarded reward or not counted loss");
     FPlatformTime::Now+=1;F.C.ServerDismiss_Implementation({Id.Value+1});Check(F.C.IsBusy(),"stale dismiss discarded current result");
     FPlatformTime::Now+=1;F.C.ServerDismiss_Implementation(Id);Check(!F.C.IsBusy(),"matching dismiss failed");
     Check(F.Rivals.SnapshotQueries==1&&F.C.Lobby.Opponents[0].RivalId=="rival","dismissing result searched again or replaced cached rival");}
    {Fixture F;F.Start();F.C.BeginSettlement(INDEX_NONE,"draw");Check(F.Player.Profile.Frontline.Draws==1&&F.Player.Profile.Credits==300&&F.C.State.CreditsAwarded==0,"draw granted rewards");}
    {Fixture F;F.Start();F.C.HandleDisconnect();Check(F.Player.Profile.Frontline.Losses==1&&!F.Player.Profile.Frontline.PendingBattleId.IsValid(),"disconnect did not settle one loss");F.C.HandleDisconnect();Check(F.Player.Profile.Frontline.Losses==1,"disconnect duplicate loss");}
    {Fixture F;F.Player.Profile.Frontline.PendingBattleId={88};F.C.RecoverInterruptedBattle();Check(F.Player.Profile.Frontline.Losses==1&&F.Player.Profile.Frontline.LastSettledBattleId==FGuid{88},"orphan receipt not recovered");
     F.C.RecoverInterruptedBattle();Check(F.Player.Profile.Frontline.Losses==1,"orphan recovery duplicated");}
    {Fixture F;F.Player.Profile.Frontline.PendingBattleId={88};F.Profiles.Available=false;F.C.RecoverInterruptedBattle();
     Check(F.Player.Profile.Frontline.Losses==0&&F.Player.Profile.Frontline.PendingBattleId==FGuid{88},"failed orphan settlement discarded pending receipt");
     F.Profiles.Available=true;Check(F.C.TrySettle()&&F.Player.Profile.Frontline.Losses==1,"orphan settlement retry failed");}
    for(int Winner:{0,INDEX_NONE}){Fixture F;F.Start();const FGuid Id=F.C.State.BattleId;F.Profiles.Available=false;F.C.BeginSettlement(Winner,"original completed outcome");
     Check(F.Profiles.Retained["account-a"].Frontline.bPendingOutcomeReady&&F.Profiles.Retained["account-a"].Frontline.PendingWinner==Winner,"completed outcome not retained before failed reward commit");
     Check(F.Profiles.Retained["account-a"].CommerceRevision==1&&F.Player.Profile.Credits==300,"outcome retention changed revision or paid rewards early");
     F.C.HandleDisconnect();F.Reconnect();F.Profiles.Available=true;F.C.RecoverInterruptedBattle();
     Check(F.C.State.Phase==ENeomonFrontlinePhase::Finished&&F.C.State.Winner==Winner,"completed win/draw became loss after reconnect");
     Check(F.Player.Profile.Frontline.Losses==0&&F.Player.Profile.Frontline.LastSettledBattleId==Id,"recovered completed receipt recorded loss or wrong identity");
     Check(F.Player.Profile.Frontline.Wins==(Winner==0)&&F.Player.Profile.Frontline.Draws==(Winner==INDEX_NONE),"completed result career differs after reconnect");
     Check(F.Player.Profile.Credits==(Winner==0?1500:300)&&F.Player.Profile.Frontline.ExperienceEarned==(Winner==0?10080:0),"reconnected completed reward differs from original frozen award");
     Check(F.C.State.ResultReason=="original completed outcome"&&F.C.State.ResultProfileRevision==2,"recovered reason/revision changed");
     F.C.RecoverInterruptedBattle();F.C.HandleDisconnect();Check(F.Player.Profile.Credits==(Winner==0?1500:300),"recovered reward paid twice");}
    {Fixture F;F.Start();F.Profiles.RetainAvailable=false;int Attempts=F.Profiles.Attempts;F.C.BeginSettlement(0,"win");
     Check(F.Profiles.Attempts==Attempts&&F.Player.Profile.Frontline.Wins==0,"reward transaction preceded outcome retention acceptance");
     Check(F.Player.Profile.Frontline.bPendingOutcomeReady,"live profile lost known result during retention outage");
     F.Profiles.RetainAvailable=true;Check(F.C.TrySettle()&&F.Player.Profile.Frontline.Wins==1,"retention retry failed to settle original result");}
    {Fixture F;F.Start();F.Player.Profile.Frontline.PendingBattleId={999};int A=F.Profiles.Attempts;F.C.BeginSettlement(0,"win");Check(F.Profiles.Attempts==A&&F.Player.Profile.Frontline.Wins==0,"wrong receipt accepted");}
    {Fixture F;F.Start();F.Player.Profile.AccountId="other-account";int A=F.Profiles.Attempts;F.C.BeginSettlement(0,"win");Check(F.Profiles.Attempts==A,"mismatched account settled");}
    {Fixture F;F.Start();F.Player.Profile.Collection.pop_back();int A=F.Profiles.Attempts;F.C.BeginSettlement(0,"win");Check(F.Profiles.Attempts==A,"missing original owned participant produced partial reward");}
    {Fixture F;F.Team(1,200);F.Start();F.C.BeginSettlement(0,"win");Check(F.C.State.ExperienceAwarded==0&&F.Player.Profile.Frontline.ExperienceEarned==0,"capped partner accrued XP");}
    {Fixture F;F.Team(2,10);F.Player.Profile.Collection[0]=Partner(1,200);F.Start();F.C.BeginSettlement(0,"win");
     Check(F.C.State.ExperienceAwarded==1680&&F.Player.Profile.Frontline.ExperienceEarned==1680,"partial capped party result overstated actual total XP");}
    {Fixture F;F.Player.Profile.Frontline.Wins=MAX_int32;F.Player.Profile.Credits=MaximumExactInteger-1;F.Start();F.C.BeginSettlement(0,"win");
     Check(F.Player.Profile.Frontline.Wins==MAX_int32&&F.Player.Profile.Credits==MaximumExactInteger&&F.C.State.CreditsAwarded==1,"integer counters overflowed or advertised ungranted credits");}
    Check(FrontlineResultReason(NeomonNXTFrontlineCore::EndReason::FlagCapture,1).find("your flag")!=std::string::npos,"loss flag message attributes wrong side");
    Check(FrontlineResultReason(NeomonNXTFrontlineCore::EndReason::Elimination,1).find("your team")!=std::string::npos,"loss knockout message attributes wrong side");
    std::cout<<"Production Frontline adapter: "<<Checks<<" matching, reservation, reward, receipt and retry checks passed.\n";return 0;
}catch(const std::exception& E){std::cerr<<E.what()<<'\n';return 1;}}
'''


class FrontlineRuntimeAdapterTests(unittest.TestCase):
    def program(self):
        source = SOURCE.read_text()
        helpers = ('AdvanceSerial(', 'IncrementCounter(', 'AddTotal(', 'AverageLevel(', 'FrontlineMakePreview(', 'FrontlineResultReason(')
        members = ('Notify', 'RateLimit', 'BuildRealParty', 'BuildPlayerParty', 'BuildLobby',
                   'ServerRefresh_Implementation', 'ServerStart_Implementation', 'BeginSettlement', 'TrySettle',
                   'HandleDisconnect', 'RecoverInterruptedBattle',
                   'ServerForfeit_Implementation', 'ServerDismiss_Implementation')
        return STUBS + '\n'.join(method(source, name) for name in helpers) + '\n'.join(
            method(source, 'UNeomonNXTFrontlineComponent::' + name + '(') for name in members) + CASES

    def execute(self, code):
        with tempfile.TemporaryDirectory(prefix='neomon-frontline-runtime-') as temp:
            src, exe = Path(temp) / 'adapter.cpp', Path(temp) / 'adapter'
            src.write_text(code)
            command = shlex.split(os.environ.get('CXX', 'g++')) + [
                '-std=c++17', '-Wall', '-Wextra', '-Werror', '-O2', '-I', str(PUBLIC), str(src), '-o', str(exe)]
            compile_result = subprocess.run(command, capture_output=True, text=True, timeout=60)
            self.assertEqual(compile_result.returncode, 0, compile_result.stdout + compile_result.stderr)
            return subprocess.run([str(exe)], capture_output=True, text=True, timeout=20)

    def test_production_runtime_methods(self):
        result = self.execute(self.program())
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_negative_control_requires_atomic_commit(self):
        program = self.program().replace('if (!Profiles->CommitProfileGroup(Candidates, Error))', 'if (false)', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_negative_control_requires_current_profile(self):
        program = self.program().replace('Candidate.Credits = NewCredits;', 'Candidate.Credits = 1500;', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_negative_control_requires_retained_completed_outcome(self):
        program = self.program().replace('Retained[Profile.AccountId] = Profile;', '(void)Profile;', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_negative_control_requires_cached_deployment(self):
        program = self.program().replace(
            'if (!Ready(Error) || !BuildPlayerParty(TeamA, Error))',
            'if (!BuildLobby(TeamA, Error))', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_negative_control_requires_search_account(self):
        program = self.program().replace(
            'Lobby.AccountId != Controller()->GetPlayerState<ANeomonNXTPlayerState>()->Profile.AccountId ||',
            'false ||', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_transport_and_gate_surface(self):
        source = SOURCE.read_text()
        for field in ('Lobby', 'State'):
            self.assertIn(f'DOREPLIFETIME_CONDITION(UNeomonNXTFrontlineComponent, {field}, COND_OwnerOnly)', source)
        for gate in ('IsAccountAuthenticated()', 'HasInitializedServerProfile()', 'IsOwnerProfileReady()',
                     'IsLogoutPending()', 'HasActiveBattle()', 'IncomingChallenge.ChallengeId.IsValid()',
                     'OutgoingChallenge.ChallengeId.IsValid()', 'NeomonNXTCampaign::IsActive'):
            self.assertIn(gate, method(source, 'UNeomonNXTFrontlineComponent::Ready('))
        self.assertIn('PrimaryComponentTick.TickInterval = 0.1f', source)
        self.assertNotIn('UPROPERTY(Replicated) FNeomonPlayerProfile', (PUBLIC / 'NeomonNXTFrontlineComponent.h').read_text())


if __name__ == '__main__':
    unittest.main()
