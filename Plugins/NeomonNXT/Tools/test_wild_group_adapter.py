#!/usr/bin/env python3
"""Exercise production wild encounter adapters with portable UE value stand-ins.

Compiles the actual group builder, battle initialization and private settlement
functions, plus the wild checkpoint-validation branch. Uses a minimal species
fixture and real combat/progression/scan/recovery/pacing cores. This catches
behavioral regressions without claiming an Unreal/UHT, networking or render test.
"""
import os
from pathlib import Path
import re
import shlex
import subprocess
import tempfile

import test_combat_adapter as combat
from test_battle_damage_adapter import definition

ROOT = Path(__file__).resolve().parents[1]
PUBLIC = ROOT / "Source/NeomonNXTRuntime/Public"
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"

COMPAT = r'''
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstdint>
#include <cstdlib>
#include <initializer_list>
#include <iostream>
#include <limits>
#include <map>
#include <string>
#include <utility>
#include <vector>
using TCHAR=char;using int32=int;using int64=long long;using uint8=unsigned char;using uint32=unsigned;
#define TEXT(X) X
#define NEOMONNXTRUNTIME_API
#define GENERATED_BODY()
#define UPROPERTY(...)
#define UMETA(...)
#define MoveTemp(X) std::move(X)
constexpr int32 INDEX_NONE=-1,MAX_int32=std::numeric_limits<int32>::max();
struct FString {
 std::string Value;
 FString()=default;FString(const char*S):Value(S){}FString(std::string S):Value(std::move(S)){}
 const char*operator*()const{return Value.c_str();}bool IsEmpty()const{return Value.empty();}
 void Reset(){Value.clear();}int32 Len()const{return static_cast<int32>(Value.size());}
 FString&operator+=(const FString&S){Value+=S.Value;return *this;}
 friend FString operator+(const FString&A,const FString&B){return A.Value+B.Value;}
 friend bool operator==(const FString&A,const FString&B){return A.Value==B.Value;}
 friend bool operator!=(const FString&A,const FString&B){return !(A==B);}
 static FString Printf(const char*Format,...){char Out[8192];va_list Args;va_start(Args,Format);vsnprintf(Out,sizeof(Out),Format,Args);va_end(Args);return Out;}
};
struct FText {FString Value;static FText FromString(const FString&S){return {S};}FString ToString()const{return Value;}};
struct FName {
 std::string Value;FName()=default;FName(const char*S):Value(S){}
 bool IsNone()const{return Value.empty();}FString ToString()const{return Value;}
 friend bool operator==(const FName&A,const FName&B){return A.Value==B.Value;}
 friend bool operator!=(const FName&A,const FName&B){return !(A==B);}
};
inline const FName NAME_None;
struct FGuid {
 unsigned Value=0;static FGuid NewGuid(){static unsigned Next=0;return {++Next};}
 bool IsValid()const{return Value!=0;}void Invalidate(){Value=0;}
 friend bool operator==(FGuid A,FGuid B){return A.Value==B.Value;}friend bool operator!=(FGuid A,FGuid B){return !(A==B);}
};
template<class T>struct TArray:std::vector<T>{
 using std::vector<T>::vector;using std::vector<T>::operator=;
 void Add(const T&V){this->push_back(V);}void Reserve(int32 N){this->reserve(N);}void Reset(){this->clear();}
 bool IsEmpty()const{return this->empty();}int32 Num()const{return static_cast<int32>(this->size());}
 bool IsValidIndex(int32 N)const{return N>=0&&N<Num();}T&Last(){return this->back();}
 bool Contains(const T&V)const{return std::find(this->begin(),this->end(),V)!=this->end();}
 template<class P>T*FindByPredicate(P Predicate){for(auto&V:*this)if(Predicate(V))return &V;return nullptr;}
 template<class P>const T*FindByPredicate(P Predicate)const{for(const auto&V:*this)if(Predicate(V))return &V;return nullptr;}
};
template<class T>struct TSet:TArray<T>{};
struct FMath {
 inline static std::vector<int> Rolls;inline static std::vector<std::pair<int,int>> Ranges;inline static unsigned Cursor=0;
 static void Script(std::initializer_list<int> Values){Rolls=Values;Ranges.clear();Cursor=0;}
 static int RandRange(int A,int B){Ranges.emplace_back(A,B);if(Cursor>=Rolls.size()){std::cerr<<"Unexpected random roll\n";std::exit(1);}int V=Rolls[Cursor++];if(V<A||V>B){std::cerr<<"Out-of-range scripted roll "<<V<<" in "<<A<<".."<<B<<"\n";std::exit(1);}return V;}
 template<class T>static T Min(T A,T B){return std::min(A,B);}template<class T>static T Max(T A,T B){return std::max(A,B);}
 static bool IsFinite(double V){return std::isfinite(V);}
 template<class T>static T Clamp(T V,T A,T B){return std::clamp(V,A,B);}static int32 FloorToInt(float V){return static_cast<int32>(std::floor(V));}
};
class UPaperFlipbook;template<class T>struct TSoftObjectPtr{};
'''

STUBS = r'''
#include "NeomonNXTAutoBattle.h"
#include "NeomonNXTDataSubsystem.h"
#include "NeomonNXTBattlePolicyCore.h"
#include "NeomonNXTCampaignBattleCore.h"
#include "NeomonNXTProgressionCore.h"
#include "NeomonNXTRecoveryCore.h"
#include "NeomonNXTScanCore.h"
#include "NeomonNXTNeoKeeperCore.h"
enum class ENeomonPrivateCampaign{Relay,ParadoxChronicles,GhostLine};
enum class ENeomonBattleKind{Wild,AITamer,Season,Ranked,Story,Friendly,NeoKeeper};
struct FNeomonBattleState {FGuid BattleId;ENeomonBattleKind Kind=ENeomonBattleKind::Wild;FNeomonBattleTeam TeamA,TeamB;FString LastEvent;bool bFinished=false,bFled=false;int WinningTeam=-1,CombatBalanceVersion=0,InitialActiveCount=0,ActingTeam=0,ActingSlot=0;double BattleClock=0;};
struct FNeomonRelayProgress {bool bInside=true;int MapId=2;FGuid PendingBattleId,LastSettledBattleId;FName PendingNPCId;FString BattleCheckpointJson;};
struct FNeomonRelayMap {int MapId=2,MinLevel=1,MaxLevel=100;TArray<FName> WildSpecies;};
struct FNeomonPlayerProfile {FString Username="Tester";ENeomonPrivateCampaign ActiveStoryCampaign=ENeomonPrivateCampaign::Relay;TArray<FGuid>Party;TArray<FNeomonOwnedPartner>Collection;TArray<FNeomonScanRecord>Scans;FNeomonRelayProgress Progress;int64 Credits=0;int Season=0;bool bNeoKeeperScanMastery=false;};
struct FNeomonSeasonBattleCheckpoint {FNeomonBattleState State;FString ContextId;};
struct FNeomonSeasonTamer {bool bPlayer=false;TArray<FNeomonOwnedPartner>Team;};
struct FNeomonSeasonMatch {FString HomeTamerId,AwayTamerId;};
namespace NeomonNXTSeason {
 const FNeomonSeasonMatch*GetPlayerMatch(int){return nullptr;}
 const FNeomonSeasonTamer*FindTamer(int,const FString&){return nullptr;}
}
struct UNeomonNXTSettings {int ActiveBattleSize=3,BaseScanGain=10,MaxPartnerLevel=100,ScanCapPercent=200;};
template<class T>T*GetDefault(){static T Value;return &Value;}
struct ANeomonNXTBattleActor;
struct ANeomonNXTPlayerController {
 bool bRelay=false,bAuthenticated=true,bFrontlineBusy=false,bNeoHub=false;ENeomonPrivateCampaign Campaign=ENeomonPrivateCampaign::Relay;ANeomonNXTBattleActor*CurrentBattle=nullptr;
 bool IsFrontlineBusy()const{return bFrontlineBusy;}
 bool IsInNeoHub()const{return bNeoHub;}
 bool IsInRelay()const{return bRelay;}bool IsAccountAuthenticated()const{return bAuthenticated;}
 ENeomonPrivateCampaign GetStoryCampaign()const{return Campaign;}
};
template<class T>T*Cast(ANeomonNXTPlayerController*Pointer){return static_cast<T*>(Pointer);}
struct ANeomonNXTPlayerState {
 FNeomonPlayerProfile Profile;ANeomonNXTPlayerController Controller;bool bActive=false;int Recoveries=0,Changes=0;
 bool HasActiveBattle()const{return bActive;}ANeomonNXTPlayerController*GetOwner(){return &Controller;}
 void RecoverDefeatedParty(){++Recoveries;}void MarkProfileChanged(){++Changes;}
};
struct FakeGameInstance {UNeomonNXTDataSubsystem*Data=nullptr;template<class T>T*GetSubsystem(){return static_cast<T*>(Data);}};
struct FakeTimer {void ClearTimer(int){}};struct FakeWorld {FakeTimer Timer;FakeTimer&GetTimerManager(){return Timer;}};
namespace NeomonNXTCampaign {
 bool IsValid(ENeomonPrivateCampaign C){return static_cast<int>(C)>=0&&static_cast<int>(C)<3;}
 FNeomonRelayProgress&Progress(FNeomonPlayerProfile&P,ENeomonPrivateCampaign){return P.Progress;}
 const FNeomonRelayProgress&Progress(const FNeomonPlayerProfile&P,ENeomonPrivateCampaign){return P.Progress;}
 bool CanEnterMap(ENeomonPrivateCampaign,const FNeomonRelayProgress&,int MapId){return MapId>=1&&MapId<=31;}
 FString ContextPrefix(ENeomonPrivateCampaign){return "campaign:";}
 int ScanGain(const FNeomonPlayerProfile&,ENeomonVariant V,int Base,bool){return Base+(V==ENeomonVariant::Firewall?10:0);}
}
struct UNeomonNXTWorldSubsystem {
 TArray<ENeomonVariant>Variants;int Calls=0;
 ENeomonVariant RollWildVariant(){if(Calls>=Variants.Num()){std::cerr<<"Unexpected variant roll\n";std::exit(1);}return Variants[Calls++];}
};
struct ANeomonNXTBattleActor {
 FakeGameInstance Instance;FakeWorld World;ANeomonNXTPlayerState*PlayerA=nullptr,*PlayerB=nullptr;
 FNeomonBattleState State;FString BattleContextId;bool bAuthority=true,bSaveOK=true,bSeasonCommandTransaction=false;
 int Published=0,Saved=0,Safety=0,Timelines=0,BattleSafetyTimer=0;
 bool HasAuthority()const{return bAuthority;}FakeGameInstance*GetGameInstance()const{return const_cast<FakeGameInstance*>(&Instance);}
 FakeWorld*GetWorld(){return &World;}bool IsRelayBattle()const{return !BattleContextId.IsEmpty();}
 ENeomonPrivateCampaign BattleCampaign()const{return PlayerA->Profile.ActiveStoryCampaign;}
 FName BattleNPCId()const{auto Pos=BattleContextId.Value.find("wild:");return Pos==std::string::npos?NAME_None:FName(BattleContextId.Value.substr(Pos).c_str());}
 bool SaveSeasonCheckpoint(){++Saved;return bSaveOK;}void PublishState(){++Published;}void StartBattleSafetyChecks(){++Safety;}
 void InitializeTimeline(){++Timelines;State.CombatBalanceVersion=NeomonNXTAutoBattle::CurrentBalanceVersion;int Order=0;for(auto*Roster:{&State.TeamA.Active,&State.TeamA.Bench,&State.TeamB.Active,&State.TeamB.Bench})for(auto&Unit:*Roster){Unit.TimelineOrder=Order++;Unit.NextActionTime=10.0;}}
 bool SelectNextActor(){return true;}
 bool IsTeamDefeated(const FNeomonBattleTeam&T)const{return NeomonNXTRecoveryCore::IsTeamDefeated(T);}
 FNeomonBattleUnit BuildUnit(const FNeomonOwnedPartner&)const;
 FNeomonBattleTeam BuildTeamFromProfile(const FNeomonPlayerProfile&,bool bFullRestore=false,bool bCampaignFinale=false)const;
 bool InitializeWildBattle(ANeomonNXTPlayerState*,FName,ENeomonVariant,int32);
 bool InitializeWildGroupBattle(ANeomonNXTPlayerState*,const TArray<FNeomonWildEncounterEntry>&);
 bool FinishPrivateWildMatch(int32,const FString&,bool);
 bool RebuildRestoredBattle(bool&,FString&);
 bool ValidateSavedWildGroup(const FNeomonSeasonBattleCheckpoint&,const FNeomonRelayMap*,ENeomonPrivateCampaign,FString&);
};
void LoadFixture(UNeomonNXTDataSubsystem&);
static int Checks=0;
static void Check(bool Value,const char*Message){++Checks;if(!Value){std::cerr<<"FAIL wild group adapter: "<<Message<<"\n";std::exit(1);}}
'''

TESTS = r'''
static FNeomonWildEncounterEntry Entry(const char*Species="cyborg_rookie_001",int Level=1,ENeomonVariant Variant=ENeomonVariant::Normal){FNeomonWildEncounterEntry E;E.SpeciesId=Species;E.Level=Level;E.Variant=Variant;return E;}
static ANeomonNXTPlayerState Player(){
 ANeomonNXTPlayerState P;
 for(int I=0;I<4;++I){FNeomonOwnedPartner Unit;Unit.InstanceId=FGuid::NewGuid();Unit.SpeciesId="cyborg_rookie_001";Unit.Level=50;Unit.Experience=240100;Unit.CombatBalanceVersion=NeomonNXTAutoBattle::CurrentBalanceVersion;Unit.CurrentHP=MAX_int32;Unit.CurrentSP=MAX_int32;P.Profile.Collection.Add(Unit);P.Profile.Party.Add(Unit.InstanceId);}
 return P;
}
static ANeomonNXTBattleActor Battle(UNeomonNXTDataSubsystem&Data){ANeomonNXTBattleActor B;B.Instance.Data=&Data;return B;}
static void PrepareSettlement(ANeomonNXTBattleActor&B,ANeomonNXTPlayerState&P){
 P.Controller.bRelay=true;P.Controller.CurrentBattle=&B;B.BattleContextId="campaign:wild:2";P.Profile.Progress.PendingBattleId=B.State.BattleId;P.Profile.Progress.PendingNPCId="wild:2";P.Profile.Progress.BattleCheckpointJson="saved";
 for(auto&Unit:B.State.TeamB.Active){Unit.HP=0;Unit.bDefeated=true;}
}
int main(){
 UNeomonNXTDataSubsystem Data;LoadFixture(Data);
 for(auto&Pair:Data.Species){auto&S=Pair.second;S.bHasNormalArtwork=true;S.bHasParadoxArtwork=true;S.bHasShinyArtwork=true;S.bHasFirewallArtwork=true;}
 const auto Normal=ENeomonVariant::Normal,Shiny=ENeomonVariant::Shiny,Firewall=ENeomonVariant::Firewall;
 for(int Count:{1,2,3}){
  auto P=Player();auto B=Battle(Data);TArray<FNeomonWildEncounterEntry>Group;
  for(int I=0;I<Count;++I)Group.Add(Entry("cyborg_rookie_001",5+I,I==1?Shiny:Normal));
  Check(B.InitializeWildGroupBattle(&P,Group),"each supported group size starts");
  Check(B.State.TeamB.Active.Num()==Count&&B.State.TeamB.Bench.IsEmpty(),"all rolled opponents are active with no hidden reserves");
  Check(B.State.TeamA.Active.Num()==3&&B.State.TeamA.Bench.Num()==1,"player formation and reserve remain unchanged");
  Check(B.Published==1&&B.Timelines==1&&B.Safety==1,"complete group publishes and starts one battle");
  for(int I=0;I<Count;++I){const auto&U=B.State.TeamB.Active[I];FNeomonOwnedPartner Owner;Owner.SpeciesId=U.SpeciesId;Owner.Level=U.Level;Owner.CombatBalanceVersion=NeomonNXTAutoBattle::CurrentBalanceVersion;Owner.CurrentHP=MAX_int32;Owner.CurrentSP=MAX_int32;auto Full=NeomonNXTAutoBattle::BuildUnit(Owner,&Data);
   Check(U.InstanceId.IsValid()&&U.Level==5+I&&U.Variant==Group[I].Variant,"opponent identity, independent level and variant are preserved");
   Check(U.Stats.MaxHP==static_cast<int>(std::floor(Full.Stats.MaxHP*.72f))&&U.HP==U.Stats.MaxHP&&U.SP==Full.Stats.MaxSP,"every wild member has existing 72-percent HP and full SP");
   Check(U.Stats.Attack==Full.Stats.Attack&&U.Stats.Spirit==Full.Stats.Spirit,"group size never changes per-opponent offense");
   for(int J=0;J<I;++J)Check(U.InstanceId!=B.State.TeamB.Active[J].InstanceId,"duplicate species receive distinct instance IDs");
  }
 }
 {
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildBattle(&P,"cyborg_rookie_001",Firewall,7),"legacy single-opponent wrapper remains callable");
  Check(B.State.TeamB.Active.Num()==1&&B.State.TeamB.Active[0].Level==7&&B.State.TeamB.Active[0].Variant==Firewall,"legacy API retains explicit single selection");
 }
 for(int Mode=0;Mode<9;++Mode){
  auto P=Player();auto B=Battle(Data);TArray<FNeomonWildEncounterEntry>Group{Entry(),Entry(),Entry()};
  if(Mode==0)Group.Reset();
  if(Mode==1)Group.Add(Entry());
  if(Mode==2)Group[2].SpeciesId=NAME_None;
  if(Mode==3)Group[2].SpeciesId="missing";
  if(Mode==4)Group[2].Variant=static_cast<ENeomonVariant>(255);
  if(Mode==5)P.bActive=true;
  if(Mode==6)B.bAuthority=false;
  if(Mode==7)P.Controller.bFrontlineBusy=true;
  if(Mode==8)P.Controller.bNeoHub=true;
  Check(!B.InitializeWildGroupBattle(&P,Group),"invalid group rejects even a bad final member");
  Check(B.Published==0&&B.Timelines==0&&P.Recoveries==0&&!B.State.BattleId.IsValid(),"invalid group has no battle or player side effects");
 }
 {
  auto P=Player();auto B=Battle(Data);auto&Species=Data.Species.at("cyborg_rookie_001");Species.bHasShinyArtwork=false;
  Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry("cyborg_rookie_001",0,Shiny),Entry("cyborg_rookie_001",999,Firewall)}),"missing optional artwork falls back independently");
  Check(B.State.TeamB.Active[1].Variant==Normal&&B.State.TeamB.Active[2].Variant==Firewall&&B.State.TeamB.Active[1].Level==1&&B.State.TeamB.Active[2].Level==100,"fallback and level clamps apply per member");
  Species.bHasNormalArtwork=false;auto Invalid=Battle(Data);Check(!Invalid.InitializeWildGroupBattle(&P,{Entry("cyborg_rookie_001",1,Shiny)}),"missing normal fallback fails closed");
  Species.bHasNormalArtwork=true;Species.bHasShinyArtwork=true;Species.bPlaceholder=true;Invalid=Battle(Data);Check(!Invalid.InitializeWildGroupBattle(&P,{Entry()}),"placeholder species cannot encounter");Species.bPlaceholder=false;
 }
 // Script each random draw to assert cardinality is uniform by one 1..3 draw,
 // independent per-member species/level/variant draws and duplicates are allowed.
 const TArray<FName>Candidates{"cyborg_rookie_001","cyborg_rookie_002"};
 for(int Count:{1,2,3}){
  FMath::Rolls={Count};FMath::Ranges.clear();FMath::Cursor=0;UNeomonNXTWorldSubsystem World;
  for(int I=0;I<Count;++I){FMath::Rolls.push_back(I%2);FMath::Rolls.push_back(7+I);World.Variants.Add(I==1?Shiny:Firewall);}
  auto Group=BuildRandomWildGroup(Candidates,7,9,&World);
  Check(Group.Num()==Count&&World.Calls==Count&&FMath::Cursor==static_cast<unsigned>(1+2*Count),"one count roll and independent per-member rolls");
  Check(FMath::Ranges[0]==std::make_pair(1,3),"new encounter cardinality draw includes exactly one, two and three");
  for(int I=0;I<Count;++I)Check(Group[I].SpeciesId==Candidates[I%2]&&Group[I].Level==7+I&&Group[I].Variant==World.Variants[I],"builder retains independent species, level and variant results");
 }
 {
  FMath::Script({});UNeomonNXTWorldSubsystem World;Check(BuildRandomWildGroup({},1,4,&World).IsEmpty()&&World.Calls==0&&FMath::Cursor==0,"empty encounter pool makes no random calls");
  FMath::Script({3,0,100,0,100,0,100});auto Group=BuildRandomWildGroup({"cyborg_rookie_001"},200,-20,nullptr);
  Check(Group.Num()==3&&Group[2].Variant==Normal&&Group[2].Level==100,"one-species pools support duplicate groups and safe malformed-level bounds");
 }
 for(int Count:{1,2,3}){
  auto P=Player();auto B=Battle(Data);TArray<FNeomonWildEncounterEntry>Group;int64 XP=0,Credits=0;
  for(int I=0;I<Count;++I){Group.Add(Entry("cyborg_rookie_001",1+I));XP+=(1+I)*28;Credits+=(1+I)*20;}
  Check(B.InitializeWildGroupBattle(&P,Group),"reward fixture starts");PrepareSettlement(B,P);
  Check(B.FinishPrivateWildMatch(0,"Victory",true),"all supported sizes settle");
  for(const auto&Partner:P.Profile.Collection)Check(Partner.Experience==240100+std::max<int64>(50,XP),"all party members receive sum-of-opponent XP once");
  Check(P.Profile.Credits==Credits&&P.Profile.Scans.Num()==1&&P.Profile.Scans[0].Percent==Count*10,"same-species credits and scan stack per defeated individual");
  Check(!P.Profile.Progress.PendingBattleId.IsValid()&&P.Profile.Progress.BattleCheckpointJson.IsEmpty()&&P.Profile.Progress.LastSettledBattleId==B.State.BattleId,"successful settlement clears pending state and records one result");
  Check(!B.FinishPrivateWildMatch(0,"Again",true)&&P.Profile.Credits==Credits,"repeated settlement cannot grant rewards twice");
 }
 {
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry("cyborg_rookie_001",8),Entry("cyborg_rookie_001",9,Firewall),Entry("cyborg_rookie_002",10,Shiny)}),"mixed reward fixture starts");PrepareSettlement(B,P);
  Check(B.FinishPrivateWildMatch(0,"Victory",true)&&P.Profile.Scans.Num()==3,"mixed species and variants maintain separate scan records");
  Check(P.Profile.Scans[0].Percent==10&&P.Profile.Scans[1].Percent==20&&P.Profile.Scans[2].Percent==10,"each member passes its own variant to campaign scan policy");
 }
 for(int Mode=0;Mode<3;++Mode){
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry(),Entry()}),"non-victory fixture starts");PrepareSettlement(B,P);
  if(Mode==0)B.State.bFled=true;
  if(Mode==2)for(auto&U:B.State.TeamA.Active)U.HP=0;
  Check(B.FinishPrivateWildMatch(Mode==0?-1:1,Mode==0?"Fled":"Defeat",Mode!=0),"flee or loss settles without group rewards");
  Check(P.Profile.Credits==0&&P.Profile.Scans.IsEmpty(),"loss and flee grant neither credits nor scans");
  for(const auto&U:P.Profile.Collection)Check(U.Experience==240100,"loss and flee grant no XP");
 }
 {
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry(),Entry()}),"unresolved fixture starts");PrepareSettlement(B,P);B.State.TeamB.Active[2].HP=1;
  Check(!B.FinishPrivateWildMatch(0,"Premature",true)&&P.Profile.Credits==0,"living final opponent prevents premature group victory");
  B.State.TeamB.Active[2].HP=0;B.bSaveOK=false;Check(!B.FinishPrivateWildMatch(0,"Save failure",true),"persistence failure reports unsuccessful settlement");
  Check(P.Profile.Credits==0&&P.Profile.Scans.IsEmpty()&&P.Profile.Collection[0].Experience==240100&&!B.State.bFinished&&P.Profile.Progress.PendingBattleId.IsValid(),"failed save rolls back every group reward and pending battle");
 }
 CHECKPOINT_TESTS
 // Actual private-wild settlement advances the exact species carry once, and
 // the existing transaction rollback restores both scan and carry on failure.
 {
  GetDefault<UNeomonNXTSettings>()->BaseScanGain=5;
  auto P=Player();P.Profile.bNeoKeeperScanMastery=true;
  auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry("cyborg_rookie_002")}),"keeper mastery fixture starts");PrepareSettlement(B,P);
  Check(B.FinishPrivateWildMatch(0,"Victory",true),"first normal wins settle");
  Check(P.Profile.Scans.Num()==2&&P.Profile.Scans[0].Percent==5&&P.Profile.Scans[0].NeoKeeperScanTenths==5&&P.Profile.Scans[1].NeoKeeperScanTenths==5,"fractional carry belongs to each actual species record");
  P.Controller.bRelay=false;auto Next=Battle(Data);Check(Next.InitializeWildGroupBattle(&P,{Entry()}),"next normal fight starts");PrepareSettlement(Next,P);
  Next.bSaveOK=false;Check(!Next.FinishPrivateWildMatch(0,"Victory",true),"failed save declines completion");
  Check(P.Profile.Scans[0].Percent==5&&P.Profile.Scans[0].NeoKeeperScanTenths==5,"failed settlement restores both integer scan and fractional carry");
  Next.bSaveOK=true;Check(Next.FinishPrivateWildMatch(0,"Victory",true),"reward retry succeeds once");
  Check(P.Profile.Scans[0].Percent==11&&P.Profile.Scans[0].NeoKeeperScanTenths==0&&P.Profile.Scans[1].Percent==5&&P.Profile.Scans[1].NeoKeeperScanTenths==5,"retry awards the exact sixth point without borrowing another species fraction");
  GetDefault<UNeomonNXTSettings>()->BaseScanGain=10;
 }
 std::cout<<"PASS actual wild group adapters: "<<Checks<<" checks (portable UE stand-ins; not an Unreal build)\n";
}
'''


CHECKPOINT_TESTS = r'''
 for(int Count:{1,2,3}){
  auto P=Player();auto B=Battle(Data);TArray<FNeomonWildEncounterEntry>Group;
  for(int I=0;I<Count;++I)Group.Add(Entry("cyborg_rookie_001",3+I,I==1?Shiny:Normal));
  Check(B.InitializeWildGroupBattle(&P,Group),"restore fixture starts");
  FNeomonSeasonBattleCheckpoint Saved;Saved.State=B.State;Saved.ContextId="campaign:wild:2";FNeomonRelayMap Map;Map.MinLevel=3;Map.MaxLevel=5;FString Error;
  Check(B.ValidateSavedWildGroup(Saved,&Map,ENeomonPrivateCampaign::Relay,Error),"one, two and three opponents pass actual wild checkpoint branch");
  for(int I=0;I<Count;++I){B.State.TeamB.Active[I].HP=I==0?0:17;B.State.TeamB.Active[I].SP=I;B.State.TeamB.Active[I].NextActionTime=42.0+I;}
  const auto Before=B.State;bool Upgraded=false;
  Check(B.RebuildRestoredBattle(Upgraded,Error)&&!Upgraded,"current group checkpoint rebuilds from combat catalog");
  for(int I=0;I<Count;++I){const auto&U=B.State.TeamB.Active[I];const auto&Old=Before.TeamB.Active[I];
   Check(U.InstanceId==Old.InstanceId&&U.SpeciesId==Old.SpeciesId&&U.Variant==Old.Variant&&U.Level==Old.Level,"restoration retains every individual identity and form");
   Check(U.HP==Old.HP&&U.SP==Old.SP&&U.Stats.MaxHP==Old.Stats.MaxHP&&U.NextActionTime==Old.NextActionTime,"restoration preserves per-member injuries, resources and timeline without repeated HP reduction");
  }
 }
 for(int Mode=0;Mode<9;++Mode){
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry(),Entry()}),"invalid checkpoint fixture starts");
  FNeomonSeasonBattleCheckpoint Saved;Saved.State=B.State;Saved.ContextId="campaign:wild:2";FNeomonRelayMap Map;Map.MinLevel=1;Map.MaxLevel=5;FString Error;
  if(Mode==0)Saved.State.TeamB.Active.Reset();
  if(Mode==1)Saved.State.TeamB.Active.Add(Saved.State.TeamB.Active[0]);
  if(Mode==2)Saved.State.TeamB.Bench.Add(Saved.State.TeamB.Active[0]);
  if(Mode==3)Saved.State.TeamB.Active[2].Level=0;
  if(Mode==4)Saved.State.TeamB.Active[2].Level=6;
  if(Mode==5)Saved.State.TeamB.Active[2].SpeciesId="missing";
  if(Mode==6)Saved.State.TeamB.Active[2].Variant=static_cast<ENeomonVariant>(255);
  if(Mode==7)Saved.ContextId="campaign:wild:3";
  if(Mode==8)Map.MapId=1;
  Check(!B.ValidateSavedWildGroup(Saved,&Map,ENeomonPrivateCampaign::ParadoxChronicles,Error)&&!Error.IsEmpty(),"invalid saved cardinality, reserve, final-member data, context or hub is rejected");
 }
 for(int Mode=0;Mode<4;++Mode){
  auto P=Player();auto B=Battle(Data);Check(B.InitializeWildGroupBattle(&P,{Entry(),Entry(),Entry()}),"saved identity fixture starts");
  if(Mode==0)B.State.TeamB.Active[2].InstanceId=B.State.TeamB.Active[0].InstanceId;
  if(Mode==1)B.State.TeamB.Active[2].InstanceId.Invalidate();
  if(Mode==2)B.State.TeamB.Active[2].TimelineOrder=B.State.TeamB.Active[0].TimelineOrder;
  if(Mode==3)B.State.TeamB.Active[2].NextActionTime=-1;
  bool Upgraded=false;FString Error;Check(!B.RebuildRestoredBattle(Upgraded,Error)&&!Error.IsEmpty(),"restored final opponent cannot use duplicate/missing ID or invalid timeline");
 }
'''


def actual_type(source, name):
    return re.search(r"struct NEOMONNXTRUNTIME_API " + name + r"\s*\{.*?\n\};", source, re.S).group()


def main():
    battle = (PRIVATE / "NeomonNXTBattleActor.cpp").read_text()
    game = (PRIVATE / "NeomonNXTGameMode.cpp").read_text()
    types = (PUBLIC / "NeomonNXTTypes.h").read_text()
    header = (PUBLIC / "NeomonNXTBattleActor.h").read_text()
    definitions = "\n".join([
        definition(game, "TArray<FNeomonWildEncounterEntry> BuildRandomWildGroup("),
        definition(battle, "FNeomonBattleUnit ANeomonNXTBattleActor::BuildUnit("),
        definition(battle, "FNeomonBattleTeam ANeomonNXTBattleActor::BuildTeamFromProfile("),
        definition(battle, "bool ANeomonNXTBattleActor::InitializeWildBattle("),
        definition(battle, "bool ANeomonNXTBattleActor::InitializeWildGroupBattle("),
        definition(battle, "bool ANeomonNXTBattleActor::FinishPrivateWildMatch("),
        definition(battle, "bool ANeomonNXTBattleActor::RebuildRestoredBattle("),
    ])
    keeper = (PRIVATE / "NeomonNXTNeoKeeper.cpp").read_text()
    definitions = "namespace NeomonNXTNeoKeeper {\n" + definition(keeper, "int32 AwardScan(") + "\n}\n" + definitions
    restore = definition(battle, "bool ANeomonNXTBattleActor::RestoreRelayMatch(")
    wild_branch = definition(restore, "if (Checkpoint.State.Kind == ENeomonBattleKind::Wild)")
    definitions += "\nbool ANeomonNXTBattleActor::ValidateSavedWildGroup(const FNeomonSeasonBattleCheckpoint& Checkpoint, const FNeomonRelayMap* Map, ENeomonPrivateCampaign Campaign, FString& OutError) {\n"
    definitions += "const FString Prefix = NeomonNXTCampaign::ContextPrefix(Campaign);\n" + wild_branch + "\nreturn true;\n}\n"
    with tempfile.TemporaryDirectory(prefix="neomon-wild-groups-") as directory:
        d = Path(directory)
        (d / "CoreMinimal.h").write_text(COMPAT)
        more_types = "\n".join(actual_type(types, name) for name in ("FNeomonScanRecord", "FNeomonBattleTeam"))
        (d / "NeomonNXTTypes.h").write_text(combat.extract_types() + "\n" + more_types + "\n" + actual_type(header, "FNeomonWildEncounterEntry"))
        (d / "NeomonNXTAutoBattle.h").write_bytes((PUBLIC / "NeomonNXTAutoBattle.h").read_bytes())
        (d / "NeomonNXTDataSubsystem.h").write_text(combat.DATA)
        (d / "fixture.cpp").write_text(r'''
#include "NeomonNXTDataSubsystem.h"
void LoadFixture(UNeomonNXTDataSubsystem& Data){
 for(const char*Id:{"cyborg_rookie_001","cyborg_rookie_002"}){
  FNeomonSpeciesDefinition S;S.SpeciesId=Id;S.DisplayName=FText::FromString(Id);
  S.Stage=ENeomonStage::Rookie;S.BaseStats.MaxHP=300;S.BaseStats.MaxSP=50;
  S.BaseStats.Attack=30;S.BaseStats.Defense=20;S.BaseStats.Spirit=30;S.BaseStats.Speed=15;
  Data.Species[Id]=S;
 }
}
''')
        (d / "main.cpp").write_text(STUBS + definitions + TESTS.replace("CHECKPOINT_TESTS", CHECKPOINT_TESTS))
        command = shlex.split(os.environ.get("CXX", "g++")) + ["-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic", "-I" + str(d), "-I" + str(PUBLIC), str(PRIVATE / "NeomonNXTAutoBattle.cpp"), str(d / "fixture.cpp"), str(d / "main.cpp"), "-o", str(d / "test")]
        subprocess.run(command, check=True, timeout=90)
        subprocess.run([str(d / "test")], check=True, timeout=30)


if __name__ == "__main__":
    main()
