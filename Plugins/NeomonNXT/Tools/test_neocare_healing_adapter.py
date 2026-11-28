#!/usr/bin/env python3
"""Exercise the actual server recovery transaction with portable UE boundary doubles.

The production method and reflected receipt structures are extracted verbatim.
Only UObject, persistence, replication, moderation, audit, and canonical-stat service boundaries are
doubled. This checks transaction ordering; it is not an Unreal compile or a new
implementation of healing rules.
"""
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
PRIVATE = ROOT / "Source/NeomonNXTRuntime/Private"
PUBLIC = ROOT / "Source/NeomonNXTRuntime/Public"


def definition(source, signature):
    start = source.index(signature)
    brace = source.index("{", start)
    depth, end = 1, brace + 1
    while depth:
        depth += (source[end] == "{") - (source[end] == "}")
        end += 1
    return source[start:end]


class RecoveryTransactionAdapterTests(unittest.TestCase):
    @unittest.skipUnless(shutil.which("g++"), "g++ required for portable transaction check")
    def test_actual_recovery_transaction(self):
        player = (PRIVATE / "NeomonNXTPlayerState.cpp").read_text()
        healing_types = (PUBLIC / "NeomonNXTHealingTypes.h").read_text()
        structures = re.sub(r"^#.*$", "", healing_types, flags=re.MULTILINE)
        method = "\n".join(definition(player, name) for name in (
            "void ANeomonNXTPlayerState::ProcessNeoLabHeal(",
            "void ANeomonNXTPlayerState::ServerPurchaseItem_Implementation(",
            "void ANeomonNXTPlayerState::ServerUseHealingItem_Implementation(",
        ))
        settings_source = (PUBLIC / "NeomonNXTSettings.h").read_text()
        settings = re.findall(r"int32\s+(?:SmallHPCapsule|SmallSPCapsule|NeoMeat|CAMMeat|ABIMeat)(?:Credit|Ruby)Cost\s*=\s*\d+\s*;", settings_source)
        self.assertEqual(len(settings), 10, "All shop prices must be extracted from actual settings")
        source = r'''
#include "NeomonNXTRecoveryCore.h"
#include <algorithm>
#include <cassert>
#include <cstdarg>
#include <cstdio>
#include <functional>
#include <iostream>
#include <map>
#include <limits>
#include <string>
#include <type_traits>
#include <utility>
#include <vector>
using int32 = int;
using int64 = long long;
constexpr int INDEX_NONE=-1;
constexpr int MAX_int32=std::numeric_limits<int>::max();
constexpr int64 MAX_int64=std::numeric_limits<int64>::max();
#define USTRUCT(...)
#define UPROPERTY(...)
#define GENERATED_BODY(...)
#define NEOMONNXTRUNTIME_API
#define TEXT(value) value
#define MoveTemp(value) std::move(value)
struct FString:std::string {
    using std::string::string;
    FString(const std::string& value):std::string(value){}
    bool IsEmpty()const{return empty();}
    bool IsNone()const{return empty();}
    const char* operator*()const{return c_str();}
    static FString Printf(const char* format,...){char buffer[1024];va_list args;va_start(args,format);vsnprintf(buffer,sizeof(buffer),format,args);va_end(args);return buffer;}
};
using FName=FString;
enum class ENeomonCurrency { Credits, NeoRubies };
enum class ENeomonAudioCue { Error, Heal, Confirm, Purchase, Item };
struct FGuid {
    int Value=0;
    bool IsValid()const{return Value>0;}
    bool operator==(const FGuid& other)const{return Value==other.Value;}
    bool operator!=(const FGuid& other)const{return !(*this==other);}
};
template<typename T> struct TArray:std::vector<T> {
    using std::vector<T>::vector;
    int Num()const{return static_cast<int>(this->size());}
    void Add(const T& value){this->push_back(value);}
    void RemoveAt(int index){this->erase(this->begin()+index);}
    template<typename P>const T* FindByPredicate(P predicate)const{for(const auto& value:*this)if(predicate(value))return &value;return nullptr;}
    template<typename P>T* FindByPredicate(P predicate){for(auto& value:*this)if(predicate(value))return &value;return nullptr;}
    template<typename P>int IndexOfByPredicate(P predicate)const{for(int i=0;i<Num();++i)if(predicate((*this)[i]))return i;return INDEX_NONE;}
    int IndexOfByKey(const T& key)const{for(int i=0;i<Num();++i)if((*this)[i]==key)return i;return -1;}
};
struct FMath {
    static int Max(int a,int b){return std::max(a,b);}
    static int Min(int a,int b){return std::min(a,b);}
    template<typename T>static T Clamp(T value,T minimum,T maximum){return std::clamp(value,minimum,maximum);}
};
struct FPlatformTime {inline static double Clock=10.0;static double Seconds(){return Clock;}};
struct FNeomonStats {int MaxHP=100,MaxSP=20;};
struct FNeomonOwnedPartner {
    FGuid InstanceId; int SpeciesId=1,CurrentHP=1,CurrentSP=0,CombatBalanceVersion=1;
    int Level=12,ABI=33,CAM=44,Training=55;FNeomonStats Stats;
};
struct FNeomonBattleUnit {FNeomonStats Stats;};
struct FNeomonSpeciesDefinition {};
struct FNeomonInventoryEntry {FName ItemId;int Quantity=0;};
struct FNeomonPlayerProfile {
    FString AccountId="owner";
    TArray<FNeomonOwnedPartner> Collection;TArray<FGuid> Party;
    TArray<FNeomonInventoryEntry> Inventory;
    int64 Credits=100,NeoLabRecoveryRevision=0;int NeoRubies=20,MapId=17,Position=303,Campaign=2,CampaignProgress=9;
};
struct UNeomonNXTDataSubsystem {
    int MissingSpecies=-1;
    bool GetSpecies(int species,FNeomonSpeciesDefinition&)const{return species!=MissingSpecies;}
};
struct UNeomonNXTProfileSubsystem {
    bool bSucceed=true;int Calls=0;FNeomonPlayerProfile Saved;
    std::function<void(const FNeomonPlayerProfile&)> BeforeSave;
    bool SaveProfile(const FNeomonPlayerProfile& profile){++Calls;if(BeforeSave)BeforeSave(profile);if(!bSucceed)return false;Saved=profile;return true;}
};
struct UGameInstance {
    UNeomonNXTDataSubsystem* Data=nullptr;UNeomonNXTProfileSubsystem* Profiles=nullptr;
    template<typename T>T* GetSubsystem()const{if constexpr(std::is_same_v<T,UNeomonNXTDataSubsystem>)return Data;else return Profiles;}
};
namespace NeomonNXTAutoBattle {
    inline constexpr int CurrentBalanceVersion=1;
    bool MigratePartner(FNeomonOwnedPartner& partner,const UNeomonNXTDataSubsystem*){
        if(partner.CombatBalanceVersion==1)return false;
        partner.CurrentHP*=2;partner.CurrentSP*=2;partner.CombatBalanceVersion=1;return true;
    }
    FNeomonBattleUnit BuildUnit(const FNeomonOwnedPartner& partner,const UNeomonNXTDataSubsystem*){return {partner.Stats};}
}
struct ANeomonNXTPlayerController {
    bool bAuthenticated=true,bLogoutPending=false,bJailed=false;int FarmCaptures=0,CampaignCaptures=0;
    bool IsAccountAuthenticated()const{return bAuthenticated;}
    void CaptureNeoFarmPosition(){++FarmCaptures;}
    void CaptureRelayPosition(){++CampaignCaptures;}
};
struct ANeomonNXTTamerCharacter {int Refreshes=0;void RefreshFollowerFromProfile(){++Refreshes;}};
template<typename T> T* Cast(T* value){return value;}
struct Delegate {int Calls=0;std::function<void()> OnBroadcast;void Broadcast(){++Calls;if(OnBroadcast)OnBroadcast();}};
'''
        source += "struct UNeomonNXTSettings {\n" + "\n".join(settings) + "\n};\n"
        source += "template<typename T>T* GetDefault(){static T Value;return &Value;}\n"
        source += structures
        source += r'''
struct ANeomonNXTPlayerState {
    bool bAuthority=true,bBattle=false;FNeomonPlayerProfile Profile;
    ANeomonNXTPlayerController* Controller=nullptr;ANeomonNXTTamerCharacter* Pawn=nullptr;UGameInstance* GameInstance=nullptr;
    TArray<FNeomonHealReceipt> RecentNeoLabHealReceipts,Sent;
    double LastNeoLabHealRequestTime=-100.0;int Snapshots=0,NetUpdates=0,Notices=0;
    Delegate OnProfileChanged;std::vector<ENeomonAudioCue> Cues;
    std::vector<FString> ActivityActions;
    bool HasAuthority()const{return bAuthority;}bool HasActiveBattle()const{return bBattle;}
    ANeomonNXTPlayerController* GetOwner(){return Controller;}ANeomonNXTTamerCharacter* GetPawn(){return Pawn;}UGameInstance* GetGameInstance(){return GameInstance;}
    void ClientNeoLabHealResult(const FNeomonHealReceipt& value){Sent.Add(value);}
    void NotifyProgression(const char*,const FString&,ENeomonAudioCue cue){++Notices;Cues.push_back(cue);}
    void RefreshPublicSnapshot(){++Snapshots;}void ForceNetUpdate(){++NetUpdates;}
    void MarkProfileChanged(){RefreshPublicSnapshot();ForceNetUpdate();OnProfileChanged.Broadcast();}
    void ProcessNeoLabHeal(const FGuid&,bool);
    void ServerPurchaseItem_Implementation(FName,ENeomonCurrency,int32);
    void ServerUseHealingItem_Implementation(FGuid,FName);
};
namespace NeomonNXTServerActivity {
    // Moderation and audit are service boundaries; production transaction methods
    // below remain extracted verbatim. Server helper authorization has its own tests.
    bool AllowGameplay(ANeomonNXTPlayerState* state,FString* error=nullptr){
        const bool allowed=state && state->HasAuthority() && !state->Profile.AccountId.IsEmpty() &&
            state->Controller && state->Controller->bAuthenticated && !state->Controller->bLogoutPending && !state->Controller->bJailed;
        if(!allowed && error)*error="Gameplay unavailable.";
        return allowed;
    }
    void Record(ANeomonNXTPlayerState* state,const FString&,const FString& action,const FString&,const FString& = "Info"){
        if(!state || !state->HasAuthority())return;
        if(action=="Recovery saved")assert(state->GameInstance && state->GameInstance->Profiles && state->GameInstance->Profiles->Calls>0 && state->GameInstance->Profiles->bSucceed);
        state->ActivityActions.push_back(action);
    }
}
struct Fixture {
    UNeomonNXTDataSubsystem Data;UNeomonNXTProfileSubsystem Saves;UGameInstance GameInstance;
    ANeomonNXTPlayerController Controller;ANeomonNXTTamerCharacter Pawn;ANeomonNXTPlayerState State;
    Fixture(){*GetDefault<UNeomonNXTSettings>()=UNeomonNXTSettings{};GameInstance.Data=&Data;GameInstance.Profiles=&Saves;State.GameInstance=&GameInstance;State.Controller=&Controller;State.Pawn=&Pawn;}
    void Partner(int id,int hp,int sp,bool party=true){FNeomonOwnedPartner partner;partner.InstanceId={id};partner.CurrentHP=hp;partner.CurrentSP=sp;State.Profile.Collection.Add(partner);if(party)State.Profile.Party.Add({id});}
    void Inventory(FName item,int quantity){State.Profile.Inventory.Add({item,quantity});}
    int Quantity(FName item)const{const auto*e=State.Profile.Inventory.FindByPredicate([&](const auto&entry){return entry.ItemId==item;});return e?e->Quantity:0;}
    const FNeomonHealReceipt& Run(int request=1,bool legacy=false){FPlatformTime::Clock+=1.0;State.ProcessNeoLabHeal({request},legacy);assert(!State.Sent.empty());return State.Sent.back();}
};
'''
        source += method
        source += r'''
int main(){
    int checks=0;
    auto check=[&](bool condition){++checks;if(!condition){std::cerr<<"Recovery adapter assertion "<<checks<<" failed\n";std::abort();}};
    {
        Fixture f;f.Partner(1,12,3);f.Partner(2,100,20);f.Partner(3,0,0,false);
        f.Saves.BeforeSave=[&](const FNeomonPlayerProfile& candidate){check(f.State.Profile.Collection[0].CurrentHP==12);check(f.State.Sent.empty());check(f.State.OnProfileChanged.Calls==0);check(candidate.Collection[0].CurrentHP==100);};
        f.State.OnProfileChanged.OnBroadcast=[&](){check(f.Saves.Calls==1);check(f.Saves.Saved.Collection[0].CurrentHP==100);check(f.State.Sent.empty());};
        const auto& r=f.Run();check(r.bSuccess);check(r.RestoredPartners==2);check(r.PartyChanges.Num()==1);check(r.PartyChanges[0].InstanceId==FGuid{1});check(r.PartyChanges[0].BeforeHP==12);check(r.PartyChanges[0].BeforeSP==3);check(r.PartyChanges[0].AfterHP==100);check(r.PartyChanges[0].AfterSP==20);
        for(const auto& p:f.State.Profile.Collection){check(p.CurrentHP==100);check(p.CurrentSP==20);check(p.Level==12&&p.ABI==33&&p.CAM==44&&p.Training==55);}
        check(f.State.Profile.Credits==100&&f.State.Profile.NeoRubies==20);check(f.State.Profile.MapId==17&&f.State.Profile.Position==303&&f.State.Profile.Campaign==2&&f.State.Profile.CampaignProgress==9);check(f.Controller.FarmCaptures==1&&f.Controller.CampaignCaptures==1);check(f.State.NetUpdates==1&&f.State.Snapshots==1&&f.Pawn.Refreshes==1);
    }
    {
        Fixture f;f.Partner(1,8,2);f.Partner(2,0,0,false);f.Saves.bSucceed=false;
        const auto&r=f.Run();check(!r.bSuccess);check(r.RestoredPartners==0&&r.PartyChanges.empty());check(f.State.Profile.Collection[0].CurrentHP==8&&f.State.Profile.Collection[1].CurrentHP==0);check(f.State.Profile.Collection[0].CurrentSP==2);check(f.State.OnProfileChanged.Calls==0&&f.State.NetUpdates==0&&f.Pawn.Refreshes==0);check(f.Saves.Calls==1);
    }
    {
        Fixture f;f.Partner(1,100,20);const auto&r=f.Run();check(r.bSuccess);check(r.RestoredPartners==0&&r.PartyChanges.empty());check(f.Saves.Calls==1);
        Fixture empty;const auto&e=empty.Run();check(e.bSuccess&&e.RestoredPartners==0&&e.PartyChanges.empty());
    }
    {
        Fixture f;f.Partner(1,1,0);f.State.bBattle=true;const auto&r=f.Run();check(!r.bSuccess&&r.PartyChanges.empty());check(f.Saves.Calls==0&&f.State.Profile.Collection[0].CurrentHP==1);check(f.Controller.CampaignCaptures==0);
        Fixture unauth;unauth.Partner(1,1,0);unauth.Controller.bAuthenticated=false;check(!unauth.Run().bSuccess);check(unauth.Saves.Calls==0);
        Fixture invalid;invalid.Partner(1,1,0);check(!invalid.Run(0).bSuccess);check(invalid.State.RecentNeoLabHealReceipts.empty()&&invalid.Saves.Calls==0);
        Fixture owner;owner.State.Controller=nullptr;check(!owner.Run().bSuccess);
        Fixture account;account.State.Profile.AccountId="";check(!account.Run().bSuccess);
        Fixture client;client.State.bAuthority=false;client.State.ProcessNeoLabHeal({1},false);check(client.State.Sent.empty()&&client.Saves.Calls==0);
    }
    {
        Fixture f;f.Partner(1,1,0);check(f.Run(42).bSuccess);f.State.Profile.Collection[0].CurrentHP=7;f.State.bBattle=true;
        const auto&r=f.Run(42);check(r.bSuccess&&r.PartyChanges[0].BeforeHP==1);check(f.State.Profile.Collection[0].CurrentHP==7&&f.Saves.Calls==1);check(f.State.OnProfileChanged.Calls==1);
        Fixture failed;failed.Partner(1,2,0);failed.Saves.bSucceed=false;check(!failed.Run(5).bSuccess);failed.Saves.bSucceed=true;check(!failed.Run(5).bSuccess);check(failed.State.Profile.Collection[0].CurrentHP==2&&failed.Saves.Calls==1);check(failed.Run(6).bSuccess);
    }
    {
        Fixture f;for(int i=1;i<=32;++i)f.Partner(i,i,0);const auto&r=f.Run();check(r.bSuccess&&r.RestoredPartners==32);check(r.PartyChanges.Num()==6);
        for(int i=0;i<6;++i)check(r.PartyChanges[i].InstanceId==FGuid{i+1});
        for(const auto&p:f.State.Profile.Collection)check(p.CurrentHP==100&&p.CurrentSP==20);
        for(int i=2;i<=40;++i){check(f.Run(i).bSuccess);check(f.State.RecentNeoLabHealReceipts.Num()<=16);}check(f.State.RecentNeoLabHealReceipts.Num()==16);check(f.State.RecentNeoLabHealReceipts[0].RequestId==FGuid{25});
    }
    {
        Fixture f;f.Partner(1,-50,-10);f.State.Profile.Collection[0].Stats.MaxHP=0;f.State.Profile.Collection[0].Stats.MaxSP=0;
        const auto&r=f.Run();check(r.bSuccess&&r.PartyChanges.Num()==1);check(r.PartyChanges[0].BeforeHP==0&&r.PartyChanges[0].BeforeSP==0);check(r.PartyChanges[0].AfterHP==1&&r.PartyChanges[0].AfterSP==0);check(r.PartyChanges[0].MaxHP==1&&r.PartyChanges[0].MaxSP==0);
        Fixture excess;excess.Partner(1,10000,10000);const auto&e=excess.Run();check(e.bSuccess&&e.RestoredPartners==0&&e.PartyChanges.empty());check(excess.State.Profile.Collection[0].CurrentHP==100&&excess.State.Profile.Collection[0].CurrentSP==20);
    }
    {
        Fixture f;f.Partner(1,10,1);f.Partner(2,5,2);f.State.Profile.Collection[1].SpeciesId=99;f.Data.MissingSpecies=99;
        const auto&r=f.Run();check(!r.bSuccess&&r.PartyChanges.empty());check(f.Saves.Calls==0&&f.State.Profile.Collection[0].CurrentHP==10&&f.State.Profile.Collection[1].CurrentHP==5);
        Fixture service;service.GameInstance.Data=nullptr;check(!service.Run().bSuccess);check(service.Saves.Calls==0);
        Fixture persist;persist.GameInstance.Profiles=nullptr;check(!persist.Run().bSuccess);
        Fixture game;game.State.GameInstance=nullptr;check(!game.Run().bSuccess);
    }
    {
        Fixture f;f.Partner(1,10,2);f.State.Profile.Collection[0].CombatBalanceVersion=0;const auto&r=f.Run();check(r.bSuccess);check(r.PartyChanges[0].BeforeHP==20&&r.PartyChanges[0].BeforeSP==4);check(f.State.Profile.Collection[0].CombatBalanceVersion==1);
        Fixture failed;failed.Partner(1,10,2);failed.State.Profile.Collection[0].CombatBalanceVersion=0;failed.Saves.bSucceed=false;check(!failed.Run().bSuccess);check(failed.State.Profile.Collection[0].CurrentHP==10&&failed.State.Profile.Collection[0].CombatBalanceVersion==0);
    }
    {
        Fixture f;f.Partner(1,10,0);check(f.Run(1,true).bSuccess);check(f.State.Notices==1);f.State.ProcessNeoLabHeal({2},false);check(!f.State.Sent.back().bSuccess);check(f.Saves.Calls==1);
        FPlatformTime::Clock+=0.51;f.State.ProcessNeoLabHeal({3},false);check(f.State.Sent.back().bSuccess);check(f.Saves.Calls==2);
    }
    {
        Fixture f;f.Partner(1,10,0);f.State.Profile.NeoLabRecoveryRevision=27;
        f.Saves.BeforeSave=[&](const FNeomonPlayerProfile& candidate){check(f.State.Profile.NeoLabRecoveryRevision==27);check(candidate.NeoLabRecoveryRevision==28);check(f.State.Sent.empty());};
        const auto&r=f.Run(7);check(r.bSuccess&&r.RecoveryRevision==28);check(f.State.Profile.NeoLabRecoveryRevision==28&&f.Saves.Saved.NeoLabRecoveryRevision==28);
        f.Saves.BeforeSave=nullptr;const auto&noop=f.Run(8);check(noop.bSuccess&&noop.RestoredPartners==0&&noop.RecoveryRevision==29);check(f.State.Profile.NeoLabRecoveryRevision==29&&f.Saves.Saved.NeoLabRecoveryRevision==29);
        const auto&old=f.Run(7);check(old.RecoveryRevision==28);check(f.State.Profile.NeoLabRecoveryRevision==29&&f.Saves.Calls==2);
        Fixture failed;failed.Partner(1,10,0);failed.State.Profile.NeoLabRecoveryRevision=13;failed.Saves.bSucceed=false;const auto&failure=failed.Run();check(!failure.bSuccess&&failure.RecoveryRevision==0);check(failed.State.Profile.NeoLabRecoveryRevision==13);
        Fixture negative;negative.State.Profile.NeoLabRecoveryRevision=-10;check(negative.Run().RecoveryRevision==1);
        Fixture overflow;overflow.State.Profile.NeoLabRecoveryRevision=MAX_int64;check(overflow.Run().RecoveryRevision==MAX_int64);
    }
    {
        Fixture f;f.State.Profile.Credits=10000;f.Inventory("HPCapsuleSmall",4);
        f.Saves.BeforeSave=[&](const FNeomonPlayerProfile& candidate){check(f.State.Profile.Credits==10000&&f.Quantity("HPCapsuleSmall")==4);check(f.State.Cues.empty());check(candidate.Credits==9250);};
        f.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,3);
        check(f.State.Profile.Credits==9250&&f.Quantity("HPCapsuleSmall")==7);check(f.Saves.Calls==1);check(f.State.Cues.size()==1&&f.State.Cues.back()==ENeomonAudioCue::Purchase);check(f.State.OnProfileChanged.Calls==1);
        Fixture failed;failed.State.Profile.Credits=10000;failed.Inventory("HPCapsuleSmall",4);failed.Saves.bSucceed=false;
        failed.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,3);
        check(failed.State.Profile.Credits==10000&&failed.Quantity("HPCapsuleSmall")==4);check(failed.State.OnProfileChanged.Calls==0);check(failed.State.Cues.back()==ENeomonAudioCue::Error);
    }
    {
        Fixture f;f.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,1);
        check(f.State.Profile.Credits==100&&f.Quantity("HPCapsuleSmall")==0&&f.Saves.Calls==0);check(f.State.Cues.back()==ENeomonAudioCue::Error);
        f.State.ServerPurchaseItem_Implementation("ABIMeat",ENeomonCurrency::NeoRubies,1);check(f.State.Profile.NeoRubies==20&&f.Saves.Calls==0);
        f.State.ServerPurchaseItem_Implementation("CAMNeoMeat",ENeomonCurrency::NeoRubies,2);check(f.Quantity("CAMTreat")==2&&f.Quantity("CAMNeoMeat")==0);check(f.State.Profile.NeoRubies==14);
        for(const char* item:{"HPCapsuleSmall","SPCapsuleSmall","NeoMeat","CAMTreat","ABIMeat"}){
            Fixture each;each.State.Profile.Credits=100000;each.State.ServerPurchaseItem_Implementation(item,ENeomonCurrency::Credits,2);check(each.Quantity(item)==2&&each.Saves.Calls==1&&each.State.Cues.back()==ENeomonAudioCue::Purchase);
        }
    }
    {
        Fixture f;f.State.Profile.Credits=MAX_int64;f.Inventory("HPCapsuleSmall",MAX_int32);
        f.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,99);check(f.State.Profile.Credits==MAX_int64&&f.Quantity("HPCapsuleSmall")==MAX_int32&&f.Saves.Calls==0);
        Fixture exact;exact.State.Profile.Credits=100000;exact.Inventory("HPCapsuleSmall",MAX_int32-99);exact.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,9999);check(exact.Quantity("HPCapsuleSmall")==MAX_int32&&exact.State.Profile.Credits==75250);
        Fixture negative;negative.State.Profile.Credits=1000;negative.Inventory("HPCapsuleSmall",-4);negative.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,-2);check(negative.Quantity("HPCapsuleSmall")==1&&negative.State.Profile.Credits==750);
        Fixture bigRuby;bigRuby.State.Profile.NeoRubies=MAX_int32;GetDefault<UNeomonNXTSettings>()->SmallHPCapsuleRubyCost=MAX_int32;bigRuby.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::NeoRubies,99);check(bigRuby.State.Profile.NeoRubies==MAX_int32&&bigRuby.Saves.Calls==0);
        Fixture zeroRuby;GetDefault<UNeomonNXTSettings>()->SmallHPCapsuleRubyCost=-1;zeroRuby.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::NeoRubies,2);check(zeroRuby.State.Profile.NeoRubies==20&&zeroRuby.Quantity("HPCapsuleSmall")==2);
    }
    {
        Fixture f;f.State.Profile.Credits=100000;f.State.bBattle=true;f.State.ServerPurchaseItem_Implementation("NeoMeat",ENeomonCurrency::Credits,1);check(f.Saves.Calls==0&&f.Quantity("NeoMeat")==0);
        f.State.bBattle=false;f.State.ServerPurchaseItem_Implementation("Unknown",ENeomonCurrency::Credits,1);check(f.Saves.Calls==0&&f.State.Profile.Credits==100000);
        f.State.ServerPurchaseItem_Implementation("NeoMeat",static_cast<ENeomonCurrency>(99),1);check(f.Saves.Calls==0);
        f.GameInstance.Profiles=nullptr;f.State.ServerPurchaseItem_Implementation("NeoMeat",ENeomonCurrency::Credits,1);check(f.Quantity("NeoMeat")==0&&f.State.Profile.Credits==100000);
        Fixture account;account.State.Profile.AccountId="";account.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::NeoRubies,1);check(account.Saves.Calls==0&&account.State.Cues.empty());
    }
    {
        Fixture f;f.Partner(1,900,20);f.State.Profile.Collection[0].Stats.MaxHP=1000;f.Inventory("HPCapsuleSmall",2);
        f.Saves.BeforeSave=[&](const FNeomonPlayerProfile& candidate){check(f.State.Profile.Collection[0].CurrentHP==900&&f.Quantity("HPCapsuleSmall")==2);check(f.State.Cues.empty());check(candidate.Collection[0].CurrentHP==1000);};
        f.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(f.State.Profile.Collection[0].CurrentHP==1000&&f.Quantity("HPCapsuleSmall")==1);check(f.State.Profile.Collection[0].CurrentSP==20);check(f.State.Cues.back()==ENeomonAudioCue::Item&&f.State.OnProfileChanged.Calls==1);
        Fixture failed;failed.Partner(1,10,0);failed.Inventory("HPCapsuleSmall",1);failed.Saves.bSucceed=false;failed.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(failed.State.Profile.Collection[0].CurrentHP==10&&failed.Quantity("HPCapsuleSmall")==1);check(failed.State.Cues.back()==ENeomonAudioCue::Error&&failed.State.OnProfileChanged.Calls==0);
    }
    {
        Fixture full;full.Partner(1,100,20);full.Inventory("HPCapsuleSmall",1);full.Inventory("SPCapsuleSmall",1);
        full.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");full.State.ServerUseHealingItem_Implementation({1},"SPCapsuleSmall");check(full.Quantity("HPCapsuleSmall")==1&&full.Quantity("SPCapsuleSmall")==1&&full.Saves.Calls==0);
        Fixture empty;empty.Partner(1,0,0);empty.State.Profile.Collection[0].Stats={1000,200};empty.Inventory("HPCapsuleSmall",1);empty.Inventory("SPCapsuleSmall",1);
        empty.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(empty.State.Profile.Collection[0].CurrentHP==NeomonNXTRecoveryCore::SmallHPCapsule&&empty.Quantity("HPCapsuleSmall")==0);check(empty.State.Profile.Collection[0].CurrentSP==0);
        empty.State.ServerUseHealingItem_Implementation({1},"SPCapsuleSmall");check(empty.State.Profile.Collection[0].CurrentSP==NeomonNXTRecoveryCore::SmallSPCapsule&&empty.Quantity("SPCapsuleSmall")==0);check(empty.State.Profile.Inventory.empty());
        Fixture cap;cap.Partner(1,100,18);cap.Inventory("SPCapsuleSmall",1);cap.State.ServerUseHealingItem_Implementation({1},"SPCapsuleSmall");check(cap.State.Profile.Collection[0].CurrentSP==20&&cap.Quantity("SPCapsuleSmall")==0);
        Fixture zero;zero.Partner(1,100,0);zero.State.Profile.Collection[0].Stats.MaxSP=0;zero.Inventory("SPCapsuleSmall",1);zero.State.ServerUseHealingItem_Implementation({1},"SPCapsuleSmall");check(zero.Quantity("SPCapsuleSmall")==1&&zero.Saves.Calls==0);
    }
    {
        Fixture f;f.Partner(1,10,1);f.Inventory("HPCapsuleSmall",1);f.State.bBattle=true;f.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(f.Saves.Calls==0&&f.Quantity("HPCapsuleSmall")==1&&f.State.Profile.Collection[0].CurrentHP==10);
        f.State.bBattle=false;f.State.ServerUseHealingItem_Implementation({999},"HPCapsuleSmall");check(f.Saves.Calls==0&&f.Quantity("HPCapsuleSmall")==1);
        f.State.ServerUseHealingItem_Implementation({1},"SPCapsuleSmall");check(f.Saves.Calls==0&&f.State.Profile.Collection[0].CurrentSP==1);
        f.State.ServerUseHealingItem_Implementation({1},"NeoMeat");check(f.Saves.Calls==0);
        f.Data.MissingSpecies=1;f.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(f.Saves.Calls==0&&f.Quantity("HPCapsuleSmall")==1);
        f.Data.MissingSpecies=-1;f.GameInstance.Profiles=nullptr;f.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(f.Quantity("HPCapsuleSmall")==1&&f.State.Profile.Collection[0].CurrentHP==10);
        Fixture migration;migration.Partner(1,10,1);migration.State.Profile.Collection[0].CombatBalanceVersion=0;migration.Inventory("HPCapsuleSmall",1);migration.Saves.bSucceed=false;migration.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");check(migration.State.Profile.Collection[0].CombatBalanceVersion==0&&migration.State.Profile.Collection[0].CurrentHP==10&&migration.Quantity("HPCapsuleSmall")==1);
    }
    {
        Fixture jailed;jailed.Partner(1,9,0);jailed.Controller.bJailed=true;
        const auto&r=jailed.Run();check(!r.bSuccess&&jailed.Saves.Calls==0&&jailed.State.Profile.Collection[0].CurrentHP==9);
        check(jailed.State.ActivityActions.size()==1&&jailed.State.ActivityActions[0]=="Recovery rejected");
        jailed.State.Profile.Credits=10000;jailed.State.ServerPurchaseItem_Implementation("HPCapsuleSmall",ENeomonCurrency::Credits,2);
        check(jailed.State.Profile.Credits==10000&&jailed.Quantity("HPCapsuleSmall")==0&&jailed.Saves.Calls==0);
        jailed.Inventory("HPCapsuleSmall",1);jailed.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");
        check(jailed.Quantity("HPCapsuleSmall")==1&&jailed.State.Profile.Collection[0].CurrentHP==9&&jailed.Saves.Calls==0);
        Fixture logout;logout.Partner(1,7,0);logout.Controller.bLogoutPending=true;logout.Inventory("HPCapsuleSmall",1);
        check(!logout.Run().bSuccess&&logout.Saves.Calls==0);logout.State.ServerUseHealingItem_Implementation({1},"HPCapsuleSmall");
        check(logout.Quantity("HPCapsuleSmall")==1&&logout.State.Profile.Collection[0].CurrentHP==7);
        Fixture failed;failed.Partner(1,5,0);failed.Saves.bSucceed=false;check(!failed.Run().bSuccess);
        check(failed.State.ActivityActions.size()==1&&failed.State.ActivityActions[0]=="Recovery rejected");
        Fixture committed;committed.Partner(1,4,0);check(committed.Run().bSuccess);
        check(committed.State.ActivityActions.size()==1&&committed.State.ActivityActions[0]=="Recovery saved");
        committed.Run();check(committed.State.ActivityActions.size()==1); // Replay sends receipt without duplicate audit.
    }
    std::cout<<"Actual NeoLab, shop and capsule adapters: "<<checks<<" transaction, authority, receipt, persistence, economy and replay checks passed\n";
}
'''
        with tempfile.TemporaryDirectory(prefix="neomon-recovery-adapter-") as temporary:
            cpp = Path(temporary) / "recovery_adapter.cpp"
            executable = Path(temporary) / "recovery_adapter"
            cpp.write_text(source)
            build = subprocess.run(["g++", "-std=c++17", "-Wall", "-Wextra", "-Werror", "-pedantic", "-I", str(PUBLIC), str(cpp), "-o", str(executable)], capture_output=True, text=True, timeout=60)
            self.assertEqual(build.returncode, 0, build.stdout + build.stderr)
            result = subprocess.run([str(executable)], capture_output=True, text=True, timeout=30)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            print(result.stdout.strip())


if __name__ == "__main__":
    unittest.main()
