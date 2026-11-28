#!/usr/bin/env python3
"""Execute the real Frontline request, input, timer and button-state methods.

Slate rendering, profile transport and RPC delivery are
observable doubles. This is not a native UMG, networking or Unreal build test.
"""
from pathlib import Path
import os
import re
import shlex
import subprocess
import tempfile
import unittest

from test_world_chat_integration import method

ROOT = Path(__file__).resolve().parents[1]
PRIVATE = ROOT / 'Source/NeomonNXTRuntime/Private'
SOURCE = PRIVATE / 'NeomonNXTFrontlineWidget.cpp'

STUBS = r'''
#include <cstdio>
#include <cmath>
#include <memory>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
using int32=int;
constexpr int INDEX_NONE=-1;
#define TEXT(V) V
struct FString:std::string {
    using std::string::string; using std::string::operator=;
    FString()=default;FString(const std::string& S):std::string(S){}
    bool IsEmpty()const{return empty();}void Empty(){clear();}
    const char* operator*()const{return c_str();}
    template<class... A>static FString Printf(const char* F,A... Args){char B[1024];std::snprintf(B,sizeof B,F,Args...);return B;}
};
template<class T>struct TArray:std::vector<T>{
    using std::vector<T>::vector;
    int Num()const{return static_cast<int>(this->size());}bool IsEmpty()const{return this->empty();}
    bool IsValidIndex(int I)const{return I>=0&&I<Num();}void Empty(){this->clear();}void Add(T V){this->push_back(V);}
};
template<class T>struct Weak{T* P=nullptr;bool IsValid()const{return P;}T* operator->()const{return P;}};
struct FText{static FString FromString(const FString& S){return S;}};
struct UWidget{virtual ~UWidget()=default;};
struct FVector2D{FVector2D(float,float){}};
struct UTextBlock:UWidget{FString Text;void SetText(const FString& S){Text=S;}};
struct UPanel:UWidget{int Clears=0;void ClearChildren(){++Clears;}void AddChildToWrapBox(UWidget*){}};
struct UVerticalBox:UPanel{};
struct UWrapBox:UPanel{void SetInnerSlotPadding(FVector2D){}};
struct Event{template<class T,class M>void AddDynamic(T*,M){}};
struct UNeomonNXTActionButton:UWidget{Event OnAction;bool Enabled=true;void SetIsEnabled(bool V){Enabled=V;}bool GetIsEnabled()const{return Enabled;}void SetContent(UWidget*){}};
struct UWidgetTree{
    std::vector<std::unique_ptr<UWidget>> Children;
    template<class T>T* ConstructWidget(){auto P=std::make_unique<T>();T* Raw=P.get();Children.push_back(std::move(P));return Raw;}
};
struct FNeomonFrontlineCareer{int Wins=0,Losses=0,Draws=0;long long CreditsEarned=0;};
struct FProfile{FString AccountId="account-a",Username="Player";FNeomonFrontlineCareer Frontline;};
struct ANeomonNXTPlayerState{FProfile Profile;};
struct ANeomonNXTPlayerController{bool Ready=true;bool IsOwnerProfileReady()const{return Ready;}};
template<class T>T* Cast(ANeomonNXTPlayerController* V){return V;}
enum class ENeomonFrontlinePhase{Idle,Deployment,Running,Settling,Finished};
struct FNeomonFrontlinePartnerPreview{int Id=0;};
struct FNeomonFrontlineOpponent{FString RivalId,DisplayName;TArray<FNeomonFrontlinePartnerPreview> Party;float AverageLevel=10;};
struct FNeomonFrontlineLobby{FString AccountId,Status;int Revision=0;TArray<FNeomonFrontlinePartnerPreview> PlayerParty;TArray<FNeomonFrontlineOpponent> Opponents;float PlayerAverageLevel=10;};
struct FState{ENeomonFrontlinePhase Phase=ENeomonFrontlinePhase::Idle;};
struct UNeomonNXTFrontlineComponent{
    FNeomonFrontlineLobby Lobby;FState State;int SearchRPCs=0,StartRPCs=0;FString StartedRival;int StartedArena=-1;
    void ServerRefresh(){++SearchRPCs;}
    void ServerStart(const FString& Id,int Arena){++StartRPCs;StartedRival=Id;StartedArena=Arena;}
};
namespace FMath{float Abs(float V){return std::abs(V);}}
namespace NeomonFrontlineUI{
constexpr int Cyan=0,Gold=1,White=2,Muted=3;
FString Number(long long N){return std::to_string(N);}
UNeomonNXTActionButton* Button(UWidgetTree* T,const char*,const char*,int=0){return T->ConstructWidget<UNeomonNXTActionButton>();}
UTextBlock* Text(UWidgetTree* T,const FString& S,int,int=0,bool=false){auto* B=T->ConstructWidget<UTextBlock>();B->SetText(S);return B;}
void Add(UPanel*,UWidget*,int=0){}
}
UWidget* FrontlinePartnerPreview(UWidgetTree* T,const FNeomonFrontlinePartnerPreview&,float){return T->ConstructWidget<UWidget>();}
namespace NeomonNXTUI{void StyleButton(UNeomonNXTActionButton*,int,bool){}}
namespace NeomonNXTFrontlineAssets{constexpr int ArenaCount=6;const char* GetArenaName(int){return "arena";}}
struct FGeometry{};
struct Super{static void NativeConstruct(){}static void NativeTick(const FGeometry&,float){}};
struct UNeomonNXTFrontlineWidget{
    Weak<UNeomonNXTFrontlineComponent> Component;Weak<ANeomonNXTPlayerState> Player;
    ANeomonNXTPlayerController* Controller=nullptr;
    UNeomonNXTActionButton* Start=nullptr;UNeomonNXTActionButton* RefreshButton=nullptr;
    UTextBlock* Status=nullptr;UTextBlock* MatchSummary=nullptr;UTextBlock* Career=nullptr;UTextBlock* PartySummary=nullptr;
    UPanel* Party=nullptr;UPanel* Rivals=nullptr;UWidgetTree* WidgetTree=nullptr;
    TArray<UNeomonNXTActionButton*> RivalButtons,ArenaButtons;
    FString SelectedRivalId,RequestError;int SelectedArena=0,LastLobbyRevision=INDEX_NONE;
    float RequestElapsed=100,StartElapsed=100,PollElapsed=0;bool bRefreshPending=false,bStartPending=false;
    ANeomonNXTPlayerController* GetOwningPlayer(){return Controller;}
    void Build(){}void Bind(){}void RefreshLobby();
    void NativeConstruct();void NativeTick(const FGeometry&,float);void Refresh();void RefreshSelection();
    void HandleProfileChanged();void RequestRivals();void HandleAction(const FString&,int);
};
'''

CASES = r'''
int Checks=0;
void Check(bool V,const char* Message){++Checks;if(!V)throw std::runtime_error(Message);}
struct Fixture{
    UNeomonNXTFrontlineComponent Component;ANeomonNXTPlayerState Player;ANeomonNXTPlayerController Controller;
    UNeomonNXTActionButton Start,Refresh,Rival,Arena;UTextBlock Status,Summary,Career,PartySummary;UPanel Party,Rivals;
    UNeomonNXTFrontlineWidget W;UWidgetTree Tree;
    Fixture(){W.Component.P=&Component;W.Player.P=&Player;W.Controller=&Controller;
      W.Start=&Start;W.RefreshButton=&Refresh;W.Status=&Status;W.MatchSummary=&Summary;W.Career=&Career;W.PartySummary=&PartySummary;
      W.Party=&Party;W.Rivals=&Rivals;W.WidgetTree=&Tree;W.RivalButtons.push_back(&Rival);W.ArenaButtons.push_back(&Arena);}
    void Tick(int Count){for(int I=0;I<Count;++I)W.NativeTick({},.25f);}
    void DeliverSearch(){Component.Lobby.AccountId=Player.Profile.AccountId;Component.Lobby.PlayerParty={{1}};
      Component.Lobby.Opponents={{"rival-a","Rival A",{{1},{2},{3}}},{"rival-b","Rival B",{{1},{2}}}};
      Component.Lobby.Status="Select your opponent";++Component.Lobby.Revision;
      W.Refresh();}
    void FindAndSelect(){W.HandleAction("refresh",0);DeliverSearch();W.HandleAction("rival",1);}
};
int main(){try{
    {Fixture F;F.W.NativeConstruct();Check(F.Component.SearchRPCs==0,"opening lobby triggered matchmaking");
     Check(F.Refresh.Enabled&&!F.Start.Enabled,"initial refresh/deploy controls incorrect");
     for(int I=0;I<60;++I){F.W.HandleProfileChanged();F.Tick(4);}
     Check(F.Component.SearchRPCs==0,"idle timer or profile notification searched automatically");
     Check(!F.Career.Text.IsEmpty(),"presentation stopped refreshing while account updated");}
    {Fixture F;F.W.HandleAction("refresh",0);Check(F.Component.SearchRPCs==1&&F.W.bRefreshPending,"one refresh click did not send exactly one request");
     F.W.HandleAction("refresh",0);F.Tick(4);Check(F.Component.SearchRPCs==1,"pending refresh emitted duplicate request");
     Check(!F.Refresh.Enabled&&!F.Start.Enabled,"explicit in-flight search left deployment enabled");
     F.DeliverSearch();Check(!F.W.bRefreshPending&&F.W.RequestElapsed==0,"search response did not clear pending state and begin cooldown");
     Check(!F.Start.Enabled&&F.W.SelectedRivalId.IsEmpty(),"search auto-selected an opponent");
     F.W.HandleAction("rival",1);Check(F.Start.Enabled,"deployment stayed disabled after selected search response");
     Check(F.W.SelectedRivalId=="rival-b","rival selection picked wrong identity");
     const auto CardWidgets=F.Tree.Children.size();
     for(int I=0;I<60;++I){F.W.HandleProfileChanged();F.Tick(4);Check(F.Start.Enabled,"idle/profile refresh disabled selected deployment");}
     Check(F.W.SelectedRivalId=="rival-b"&&F.Component.SearchRPCs==1,"idle updates replaced selection or searched again");
     Check(F.Tree.Children.size()==CardWidgets,"idle/profile updates rebuilt the rival cards");
     ++F.Component.Lobby.Revision;F.Component.Lobby.Status="Rival status updated";F.W.Refresh();
     Check(F.W.SelectedRivalId=="rival-b"&&F.Start.Enabled,"status revision lost the chosen rival");
     F.W.HandleAction("arena",4);Check(F.W.SelectedArena==4&&F.W.SelectedRivalId=="rival-b","arena choice discarded rival selection");
     F.W.HandleAction("start",0);F.W.HandleAction("start",0);
     Check(F.Component.StartRPCs==1&&F.Component.StartedRival=="rival-b"&&F.Component.StartedArena==4,"deploy did not use exact chosen rival and arena once");
     Check(F.Component.SearchRPCs==1&&!F.Start.Enabled,"deployment searched again or remained repeatable");}
    {Fixture F;F.W.HandleAction("refresh",0);F.Tick(80);
     Check(F.Component.SearchRPCs==1&&!F.W.bRefreshPending&&F.Refresh.Enabled,"timed-out search retried itself or permanently disabled refresh");
     Check(!F.W.RequestError.IsEmpty(),"timeout did not explain retry availability");
     F.W.HandleAction("refresh",0);Check(F.Component.SearchRPCs==2,"manual retry did not send one new search");}
    {Fixture F;F.Controller.Ready=false;F.W.HandleAction("refresh",0);Check(F.Component.SearchRPCs==0,"unsynchronized owner could request matching");
     F.Controller.Ready=true;F.Component.State.Phase=ENeomonFrontlinePhase::Running;F.W.HandleAction("refresh",0);
     Check(F.Component.SearchRPCs==0,"active battle searched for more rivals");}
    {Fixture F;F.FindAndSelect();F.Player.Profile.AccountId="account-b";F.W.HandleProfileChanged();
     Check(!F.Start.Enabled&&F.W.SelectedRivalId.IsEmpty(),"account switch retained old selection or deployment");
     F.W.HandleAction("rival",0);F.W.HandleAction("start",0);
     Check(F.Component.StartRPCs==0&&F.Component.SearchRPCs==1,"wrong-account shortlist deployed or refreshed without click");}
    {Fixture F;F.FindAndSelect();F.Tick(9);F.W.HandleAction("refresh",0);
     Check(F.Component.SearchRPCs==2&&F.W.SelectedRivalId=="rival-b"&&!F.Start.Enabled,"explicit replacement search changed selection before response or allowed stale deployment");
     F.Component.Lobby.Opponents.pop_back();++F.Component.Lobby.Revision;F.W.Refresh();
     Check(F.W.SelectedRivalId.IsEmpty()&&!F.Start.Enabled,"removed rival stayed selected after explicit new search");}
    {Fixture F;F.FindAndSelect();F.Component.State.Phase=ENeomonFrontlinePhase::Finished;F.Tick(40);F.W.HandleProfileChanged();
     Check(F.Component.SearchRPCs==1&&!F.Start.Enabled,"finished battle searched or enabled deployment");}
    std::cout<<"Production Frontline lobby: "<<Checks<<" manual search, selection, control and account checks passed.\n";return 0;
}catch(const std::exception& E){std::cerr<<E.what()<<'\n';return 1;}}
'''


class FrontlineMatchmakingUITests(unittest.TestCase):
    def program(self):
        source = SOURCE.read_text()
        cooldown = re.search(r'constexpr float MatchmakingRequestCooldown\s*=\s*[^;]+;', source)
        self.assertIsNotNone(cooldown)
        names = ('NativeConstruct', 'RefreshLobby', 'RefreshSelection', 'Refresh', 'RequestRivals',
                 'HandleProfileChanged', 'NativeTick', 'HandleAction')
        return STUBS + cooldown.group() + '\n' + '\n'.join(
            method(source, 'UNeomonNXTFrontlineWidget::' + name + '(') for name in names) + CASES

    def execute(self, code):
        with tempfile.TemporaryDirectory(prefix='neomon-frontline-ui-') as temp:
            src, exe = Path(temp) / 'lobby.cpp', Path(temp) / 'lobby'
            src.write_text(code)
            result = subprocess.run(shlex.split(os.environ.get('CXX', 'g++')) + [
                '-std=c++17', '-Wall', '-Wextra', '-Werror', '-O2', str(src), '-o', str(exe)],
                capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            return subprocess.run([str(exe)], capture_output=True, text=True, timeout=20)

    def test_production_lobby_methods(self):
        result = self.execute(self.program())
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_negative_control_rejects_profile_autosearch(self):
        program = self.program().replace('HandleProfileChanged() { Refresh(); }',
                                         'HandleProfileChanged() { Refresh(); RequestRivals(); }', 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_negative_control_rejects_timeout_retry(self):
        source = self.program()
        target = 'RequestError = TEXT("The server has not confirmed your request yet.'
        self.assertIn(target, source)
        program = source.replace(target, 'RequestRivals(); ' + target, 1)
        result = self.execute(program)
        self.assertNotEqual(result.returncode, 0)

    def test_single_explicit_request_route_and_layout(self):
        source = SOURCE.read_text()
        # Only the explicit button handler can invoke the request helper.
        self.assertEqual(source.count('RequestRivals();'), 1)
        self.assertEqual(source.count('Component->ServerRefresh();'), 1)
        hud = (PRIVATE / 'NeomonNXTGameHUDWidget.cpp').read_text()
        self.assertNotIn('FrontlineComponent->ServerRefresh', hud)
        build = method(source, 'UNeomonNXTFrontlineWidget::Build(')
        self.assertLess(build.index('01 / SELECT AN AI RIVAL'), build.index('02 / CHOOSE YOUR BATTLEFIELD'))
        self.assertLess(build.index('02 / CHOOSE YOUR BATTLEFIELD'), build.index('DEPLOY PARTY'))


if __name__ == '__main__':
    unittest.main()
