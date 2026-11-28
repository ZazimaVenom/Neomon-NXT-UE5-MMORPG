#!/usr/bin/env python3
"""Compile and execute the *actual* GhostLine adapter with small UE type stand-ins.

This checks adapter/content/core integration, not UHT, real Unreal containers,
reflection, engine linkage or rendering. Actual reflected save round trips are
also covered by NeomonNXTGhostLineProgressionTests.cpp (run in Unreal Editor).
"""
import os,pathlib,re,shlex,subprocess,tempfile
ROOT=pathlib.Path(__file__).resolve().parents[1]
COMPAT=r'''
#pragma once
#include <algorithm>
#include <cstdarg>
#include <cstdio>
#include <cstdint>
#include <initializer_list>
#include <string>
#include <utility>
#include <vector>
using TCHAR=char; using int32=int; using int64=long long; using uint8=unsigned char;
#define TEXT(X) X
#define NEOMONNXTRUNTIME_API
#define GENERATED_BODY()
#define UPROPERTY(...)
#define MoveTemp(X) std::move(X)
struct FString {
 std::string Value;
 FString()=default;FString(const char*S):Value(S){}FString(std::string S):Value(std::move(S)){}
 const char*operator*()const{return Value.c_str();}
 bool IsEmpty()const{return Value.empty();}void Reset(){Value.clear();}
 bool Contains(const char*S)const{return Value.find(S)!=std::string::npos;}
 FString&operator+=(const FString&S){Value+=S.Value;return *this;}
 friend bool operator==(const FString&A,const FString&B){return A.Value==B.Value;}
 friend bool operator!=(const FString&A,const FString&B){return !(A==B);}
 friend FString operator+(const FString&A,const FString&B){return A.Value+B.Value;}
 static FString Printf(const char*Format,...){char Out[8192];va_list Args;va_start(Args,Format);vsnprintf(Out,sizeof(Out),Format,Args);va_end(Args);return Out;}
};
struct FName {
 std::string Value; FName()=default;FName(const char*S):Value(S){}
 bool IsNone()const{return Value.empty();}
 friend bool operator==(const FName&A,const FName&B){return A.Value==B.Value;}
 friend bool operator!=(const FName&A,const FName&B){return !(A==B);}
};
inline const FName NAME_None;
struct FVector2D {double X=0,Y=0;FVector2D()=default;FVector2D(double A,double B):X(A),Y(B){}static const FVector2D ZeroVector;};
inline const FVector2D FVector2D::ZeroVector{};
struct FVector {double X=0,Y=0,Z=0;static const FVector ZeroVector;};
inline const FVector FVector::ZeroVector{};
struct FGuid {unsigned Value=0;static FGuid NewGuid(){static unsigned Next=0;return {++Next};}bool IsValid()const{return Value!=0;}void Invalidate(){Value=0;}friend bool operator==(FGuid A,FGuid B){return A.Value==B.Value;}friend bool operator!=(FGuid A,FGuid B){return !(A==B);}};
template<class T> struct TArray:std::vector<T>{
 using std::vector<T>::vector;using std::vector<T>::operator=;
 void Add(const T&V){this->push_back(V);}void AddUnique(const T&V){if(!Contains(V))Add(V);}
 bool Contains(const T&V)const{return std::find(this->begin(),this->end(),V)!=this->end();}
 template<class F>const T*FindByPredicate(F Predicate)const{auto I=std::find_if(this->begin(),this->end(),Predicate);return I==this->end()?nullptr:&*I;}
 int32 Num()const{return static_cast<int32>(this->size());}
};
'''
HARNESS=r'''
#include "NeomonNXTGhostLine.h"
#include <cstdlib>
#include <iostream>
static int Checks=0;
static void Check(bool V,const char*Msg){++Checks;if(!V){std::cerr<<"FAIL adapter: "<<Msg<<"\n";std::exit(1);}}
int main(){
 using namespace NeomonNXTGhostLine;
 FNeomonRelayProgress P;FString D,E;
 Check(Maps().Num()==31&&NPCs().Num()==141,"all generated tables loaded");
 auto SavedRoundTrip=[&](){
  // Explicit persisted fields, independent of the adapter's own Read/Write helpers.
  FNeomonRelayProgress R;R.AcceptedQuests=P.AcceptedQuests;R.CompletedObjectives=P.CompletedObjectives;
  R.DefeatedTamers=P.DefeatedTamers;R.Badges=P.Badges;R.bComplete=P.bComplete;R.bFirewallScanMastery=P.bFirewallScanMastery;
  Reconcile(R);Check(R.CompletedObjectives==P.CompletedObjectives,"durable evidence reconstitutes exact history");
  Check(R.Badges==P.Badges,"proofs survive reflected-field transfer");P=R;
 };
 for(int F=1;F<=30;++F){
  FName QId(*FString::Printf("ghost_%02d_quest",F));FName TId=F==30?FName("ghost_final_regent"):FName(*FString::Printf("ghost_%02d_trainer",F));
  const auto*Q=GetNPC(QId);const auto*T=GetNPC(TId);Check(Q&&T,"exact case and encounter found");
  Check(CanEnterMap(P,F+1),"next field reachable");Check(!CanChallenge(P,*T,E),"unaccepted battle blocked");
  Check(AdvanceQuest(P,*Q,D,E),"accept exact case");
  if(F<30){
   Check(!AdvanceQuest(P,*Q,D,E),"unwon trial cannot report");
   P.PendingBattleId=FGuid::NewGuid();P.PendingNPCId=TId;P.BattleCheckpointJson="exact checkpoint";bool First=true;
   Check(!Settle(P,FGuid::NewGuid(),TId,true,First)&&!First,"forged battle receipt rejected");
   Check(P.BattleCheckpointJson=="exact checkpoint","rejected receipt retains exact decision");
   Check(Settle(P,P.PendingBattleId,TId,false,First)&&!First,"loss settles without reward");
   Check(CanChallenge(P,*T,E),"retry remains available");
   P.PendingBattleId=FGuid::NewGuid();P.PendingNPCId=TId;auto Receipt=P.PendingBattleId;
   Check(Settle(P,Receipt,TId,true,First)&&First,"authorized first-win updates adapter state");
   Check(!Settle(P,Receipt,TId,true,First)&&!First,"duplicate receipt blocked");
   Check(P.CompletedObjectives.Contains(FName(*FString::Printf("ghost_%02d_hacked",F)))==(F<=23),"exact historical hack markers");
   Check(!CanEnterMap(P,F+2),"victory does not unlock next map");
   if(F==26){Check(!IsRevealed(P),"no reveal before report");Check(!IsNPCVisible(P,*GetNPC("ghost_26_marek")),"confession hidden");}
  }
  Check(QuestObjectiveCount(P,QId)==1,"final audit and ordinary report readiness");
  Check(AdvanceQuest(P,*Q,D,E),"report completes");Check(!AdvanceQuest(P,*Q,D,E),"no repeated report payout");
  Check(IsRevealed(P)==(F>=26),"report-earned reveal");
  Check(IsNPCVisible(P,*GetNPC("ghost_hub_marek"))==(F<26),"early friend visibility");
  SavedRoundTrip();
 }
 Check(P.Badges.Num()==30&&!P.bComplete&&!P.bFirewallScanMastery,"sealed archive is not completion");
 auto*Final=GetNPC("ghost_final_regent");P.PendingBattleId=FGuid::NewGuid();P.PendingNPCId=Final->Id;bool First=false;
 Check(Settle(P,P.PendingBattleId,Final->Id,false,First)&&!First,"final loss keeps proofs");
 Check(P.Badges.Num()==30&&CanChallenge(P,*Final,E),"final retry available");
 P.PendingBattleId=FGuid::NewGuid();P.PendingNPCId=Final->Id;
 Check(Settle(P,P.PendingBattleId,Final->Id,true,First)&&First,"final first-clear");
 Check(P.bComplete&&P.bFirewallScanMastery&&!CanChallenge(P,*Final,E),"mastery permanent, no rematch");
 Check(Epilogue(P).Contains("Iona:")&&Epilogue(P).Contains("10% total"),"surviving narrator and exact reward");
 int Marek=0;for(const auto&N:NPCs()){if(N.TamerStyleId=="tamer_031"){++Marek;Check(!IsNPCVisible(P,N),"every culprit actor hidden");}else Check(IsNPCVisible(P,N),"survivors remain visible");}
 Check(Marek==17,"reserved cast identity count");SavedRoundTrip();
 P.PendingBattleId=FGuid::NewGuid();P.PendingNPCId="wild:31";P.BattleCheckpointJson="saved conflict";auto Pending=P.PendingBattleId;
 Reconcile(P);Check(P.PendingBattleId==Pending&&P.PendingNPCId=="wild:31"&&P.BattleCheckpointJson=="saved conflict","reconcile never discards pending decision");
 FNeomonRelayNPC Spoof=*GetNPC("ghost_01_trainer");Spoof.MapId=31;Spoof.Role=ENeomonRelayRole::FinalBoss;
 FNeomonRelayProgress Fresh;Check(!CanChallenge(Fresh,Spoof,E),"public adapter resolves canonical authoring");
 std::cout<<"PASS GhostLine actual adapter: "<<Checks<<" checks (portable UE type stand-ins; not an Unreal build)\n";
}
'''
def main():
 types=(ROOT/'Source/NeomonNXTRuntime/Public/NeomonNXTTypes.h').read_text()
 progress=re.search(r'struct NEOMONNXTRUNTIME_API FNeomonRelayProgress\s*\{.*?\n\};',types,re.S).group()
 with tempfile.TemporaryDirectory(prefix='neomon-ghostline-adapter-') as directory:
  d=pathlib.Path(directory);(d/'CoreMinimal.h').write_text(COMPAT)
  for header in ('NeomonNXTGhostLine.h','NeomonNXTRelay.h'):(d/header).write_bytes((ROOT/'Source/NeomonNXTRuntime/Public'/header).read_bytes())
  (d/'NeomonNXTTypes.h').write_text('#pragma once\n#include "CoreMinimal.h"\nenum class ENeomonVariant {Normal, Shiny, CyberParadox, Firewall};\nstruct FNeomonPlayerProfile;\n'+progress+'\n')
  (d/'main.cpp').write_text(HARNESS)
  cmd=shlex.split(os.environ.get('CXX','g++'))+['-std=c++17','-Wall','-Wextra','-Werror','-pedantic','-I'+str(d),'-I'+str(ROOT/'Source/NeomonNXTRuntime/Public'),str(ROOT/'Source/NeomonNXTRuntime/Private/NeomonNXTGhostLine.cpp'),str(d/'main.cpp'),'-o',str(d/'test')]
  subprocess.run(cmd,check=True,timeout=60)
  subprocess.run([str(d/'test')],check=True,timeout=30)
if __name__=='__main__':main()
