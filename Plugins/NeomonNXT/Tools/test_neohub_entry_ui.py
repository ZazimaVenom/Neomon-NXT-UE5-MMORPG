#!/usr/bin/env python3
"""Exercise production hub/dialogue construction and entry actions with UE doubles.

The lifecycle double captures the root at RebuildWidget, before NativeConstruct,
so the original late-root regression fails even if UObject children exist later.
This checks lifecycle ordering and input behavior, not native Slate rendering or
Unreal networking. Run the included UE acceptance steps for those environments.
"""
from pathlib import Path
import os
import shlex
import subprocess
import tempfile
import unittest

from test_world_chat_integration import method

ROOT = Path(__file__).resolve().parents[1]
SOURCE = ROOT / 'Source/NeomonNXTRuntime/Private/NeomonNXTHubWidget.cpp'

STUBS = r'''
#include <algorithm>
#include <cstdio>
#include <functional>
#include <iostream>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>
using int32=int;
#define TEXT(x) x
struct FString:std::string {
    using std::string::string;using std::string::operator=;
    FString()=default;FString(const std::string& V):std::string(V){}
    template<class... A>static FString Printf(const char* F,A... Args){char B[1024];std::snprintf(B,sizeof B,F,Args...);return B;}
};
template<class T>struct TArray:std::vector<T>{using std::vector<T>::vector;int Num()const{return int(this->size());}bool IsValidIndex(int I)const{return I>=0&&I<Num();}};
struct FText{static FString FromString(const FString& V){return V;}};
struct FLinearColor{FLinearColor(float=0,float=0,float=0,float=1){}};
struct FMargin{FMargin(float){}FMargin(float,float,float,float){}};
enum{HAlign_Fill,HAlign_Center,VAlign_Fill,VAlign_Center};
enum class EStretch{ScaleToFit};enum class EStretchDirection{DownOnly};enum class ESlateSizeRule{Fill};
struct FSlateChildSize{FSlateChildSize(ESlateSizeRule){}};
struct UWidget{virtual ~UWidget()=default;std::vector<UWidget*> Children;bool Enabled=true;void SetContent(UWidget* W){Children={W};}UWidget* GetContent(){return Children.empty()?nullptr:Children.front();}void SetIsEnabled(bool V){Enabled=V;}};
struct UOverlaySlot{void SetHorizontalAlignment(int){}void SetVerticalAlignment(int){}void SetPadding(FMargin){}};
struct UHorizontalBoxSlot:UOverlaySlot{void SetSize(FSlateChildSize){}};
struct UVerticalBox:UWidget{};
struct UOverlay:UWidget{UOverlaySlot Slot;UOverlaySlot* AddChildToOverlay(UWidget* W){Children.push_back(W);return &Slot;}};
struct UHorizontalBox:UWidget{UHorizontalBoxSlot Slot;UHorizontalBoxSlot* AddChildToHorizontalBox(UWidget* W){Children.push_back(W);return &Slot;}};
struct UBorder:UWidget{void SetBrushColor(FLinearColor){}};
struct UScaleBox:UWidget{void SetStretch(EStretch){}void SetStretchDirection(EStretchDirection){}};
struct USizeBox:UWidget{float MinimumHeight=0,Width=0;void SetMinDesiredHeight(float V){MinimumHeight=V;}void SetWidthOverride(float V){Width=V;}};
struct UTextBlock:UWidget{FString Text;void SetText(const FString& V){Text=V;}void SetLineHeightPercentage(float){}};
struct Event{
    std::vector<std::function<void(const FString&,int32)>> Handlers;
    template<class T>void AddDynamic(T* O,void(T::*M)(const FString&,int32)){Handlers.push_back([O,M](const FString& A,int32 P){(O->*M)(A,P);});}
};
struct UNeomonNXTActionButton:UWidget{
    Event OnAction;FString Action;
    void Click(){if(Enabled)for(auto& H:OnAction.Handlers)H(Action,0);}
};
struct UWidgetTree{
    UWidget* RootWidget=nullptr;std::vector<std::unique_ptr<UWidget>> Allocated;
    template<class T>T* ConstructWidget(){auto P=std::make_unique<T>();T* Result=P.get();Allocated.push_back(std::move(P));return Result;}
};
template<class T,class O>T* NewObject(O*,const char*){return new T;}
template<class T,class U>T* Cast(U* V){return dynamic_cast<T*>(V);}
struct ANeomonNXTPlayerState{};
struct UNeomonNXTHubComponent{int Closes=0;void CloseDialogue(){++Closes;}};
struct ANeomonNXTPlayerController{
    virtual ~ANeomonNXTPlayerController()=default;
    bool Ready=true,InHub=false,Frontline=false,Logout=false,MenuOpen=true;
    void* CurrentBattle=nullptr;ANeomonNXTPlayerState* State=nullptr;UNeomonNXTHubComponent Component;
    int Requests=0,MenuCloses=0;std::vector<FString> Actions;
    bool IsOwnerProfileReady()const{return Ready;}bool IsInNeoHub()const{return InHub;}
    bool IsFrontlineBusy()const{return Frontline;}bool IsLogoutPending()const{return Logout;}
    template<class T>T* GetPlayerState()const{return static_cast<T*>(State);}
    void ServerEnterNeoHub(){++Requests;Actions.push_back("enter");}
    void SetFieldMenuOpen(bool V){MenuOpen=V;if(!V){++MenuCloses;Actions.push_back("close");}}
};
struct SWidget{UWidget* CapturedRoot=nullptr;};template<class T>using TSharedRef=std::shared_ptr<T>;
struct UUserWidget{
    UWidgetTree* WidgetTree=nullptr;ANeomonNXTPlayerController* Owner=nullptr;bool Focusable=false;int BaseConstructs=0;
    virtual ~UUserWidget(){delete WidgetTree;}
    virtual TSharedRef<SWidget> RebuildWidget(){return std::make_shared<SWidget>(SWidget{WidgetTree?WidgetTree->RootWidget:nullptr});}
    virtual void NativeConstruct(){++BaseConstructs;}
    TSharedRef<SWidget> TakeWidget(){auto Slate=RebuildWidget();NativeConstruct();return Slate;}
    ANeomonNXTPlayerController* GetOwningPlayer(){return Owner;}
    void SetIsFocusable(bool V){Focusable=V;}
};
namespace NeoHubUI{
const FLinearColor Gold,Muted;
UTextBlock* Label(UWidgetTree* T,const FString& V,int,FLinearColor={},bool=false){auto* W=T->ConstructWidget<UTextBlock>();W->Text=V;return W;}
void Add(UVerticalBox* B,UWidget* W,float=6){B->Children.push_back(W);}
UBorder* Panel(UWidgetTree* T,float=18){return T->ConstructWidget<UBorder>();}
UNeomonNXTActionButton* Button(UWidgetTree* T,const FString& Caption,const FString& Action){auto* W=T->ConstructWidget<UNeomonNXTActionButton>();W->Action=Action;W->SetContent(Label(T,Caption,14));return W;}
UNeomonNXTHubComponent* Hub(ANeomonNXTPlayerController* PC){return PC?&PC->Component:nullptr;}
}
namespace FMath{int Max(int A,int B){return std::max(A,B);}}
struct UNeomonNXTHubWidget:UUserWidget{
    using Super=UUserWidget;
    bool bBuilt=false;UTextBlock* VisitStatus=nullptr;UNeomonNXTActionButton* EnterButton=nullptr;
    TSharedRef<SWidget> RebuildWidget()override;void NativeConstruct()override;void BuildNativeUI();void Refresh();void HandleAction(const FString&,int32);
};
struct UNeomonNXTKeeperDialogueWidget:UUserWidget{
    using Super=UUserWidget;
    TArray<FString> DialoguePages;FString DialogueTitle;int32 PageIndex=0;
    UTextBlock *Heading=nullptr,*Body=nullptr,*Counter=nullptr,*NextLabel=nullptr;
    UNeomonNXTActionButton *PreviousButton=nullptr,*NextButton=nullptr;
    TSharedRef<SWidget> RebuildWidget()override;void NativeConstruct()override;void BuildNativeUI();void RefreshPage();
    void Present(const FString&,const TArray<FString>&);void HandleAction(const FString&,int32);
};
'''

CASES = r'''
int Checks=0;
void Check(bool V,const char* M){++Checks;if(!V)throw std::runtime_error(M);}
int Buttons(UWidget* W){if(!W)return 0;int Count=dynamic_cast<UNeomonNXTActionButton*>(W)?1:0;for(auto* Child:W->Children)Count+=Buttons(Child);return Count;}
int main(){try{
    ANeomonNXTPlayerState PS;
    for(int Mode=0;Mode<8;++Mode){
        ANeomonNXTPlayerController PC;PC.State=&PS;
        if(Mode==1)PC.Ready=false;
        if(Mode==2)PC.CurrentBattle=&PS;
        if(Mode==3)PC.Frontline=true;
        if(Mode==4)PC.Logout=true;
        if(Mode==5)PC.State=nullptr;
        if(Mode==6)PC.InHub=true;
        UNeomonNXTHubWidget W;W.Owner=Mode==7?nullptr:&PC;
        if(Mode%2)W.WidgetTree=new UWidgetTree;
        auto Slate=W.TakeWidget();
        Check(Slate->CapturedRoot!=nullptr,"hub root missing when Slate captured the widget tree");
        Check(Slate->CapturedRoot==W.WidgetTree->RootWidget,"hub root was replaced after Slate captured it");
        Check(Buttons(Slate->CapturedRoot)==1,"entry is not a visible single button in the captured tree");
        auto* Root=dynamic_cast<UVerticalBox*>(Slate->CapturedRoot);
        Check(Root&&Root->Children.size()==4,"entry page is not compact and immediately reachable");
        auto* Size=dynamic_cast<USizeBox*>(Root->Children[2]);
        Check(Size&&Size->MinimumHeight>=60&&Size->GetContent()==W.EnterButton,"entry button lacks the visible minimum target height");
        Check(W.EnterButton->Enabled==(Mode==0||Mode==6),"entry enabled state ignores readiness or an active activity");
        auto* Caption=dynamic_cast<UTextBlock*>(W.EnterButton->GetContent());
        Check(Caption&&Caption->Text==(Mode==6?"RETURN TO THE PLAZA":"ENTER NEOHUB"),"entry button caption is missing or stale");
        Check(W.VisitStatus&&!W.VisitStatus->Text.empty(),"entry status is blank");
        const auto Allocated=W.WidgetTree->Allocated.size();const auto RootBefore=W.WidgetTree->RootWidget;
        for(int Repeat=0;Repeat<5;++Repeat){W.RebuildWidget();W.NativeConstruct();W.Refresh();}
        Check(W.WidgetTree->Allocated.size()==Allocated&&W.WidgetTree->RootWidget==RootBefore,"reopening recreated the tree");
        Check(W.EnterButton->OnAction.Handlers.size()==1,"reopening duplicated the enter delegate");
        W.EnterButton->Click();
        Check(PC.Requests==(Mode==0?1:0),"entry sent a missing or unauthorized travel request");
        Check(PC.MenuCloses==(Mode==0||Mode==6?1:0),"entry or return failed to close the menu");
        if(Mode==0)Check(PC.Actions==std::vector<FString>{"enter","close"},"entry did not dispatch travel then return to the field");
    }
    {ANeomonNXTPlayerController PC;PC.State=&PS;UNeomonNXTHubWidget W;W.Owner=&PC;W.TakeWidget();
     W.HandleAction("unrelated",0);Check(PC.Requests==0&&PC.MenuCloses==0,"unrelated action entered the hub");
     PC.Ready=false;W.HandleAction("enter",0);Check(PC.Requests==0&&PC.MenuCloses==0,"unsynchronized direct action entered the hub");
     PC.Ready=true;W.Refresh();Check(W.EnterButton->Enabled,"profile completion did not enable entry");}
    {ANeomonNXTPlayerController PC;UNeomonNXTKeeperDialogueWidget W;W.Owner=&PC;
     W.Present("Talk",{"First page","Second page"});auto Slate=W.TakeWidget();
     Check(Slate->CapturedRoot!=nullptr,"dialogue root missing when Slate captured the widget tree");
     Check(Slate->CapturedRoot==W.WidgetTree->RootWidget&&Buttons(Slate->CapturedRoot)==3,"dialogue controls missing from the captured tree");
     Check(W.Focusable&&W.Body->Text=="First page"&&W.Heading->Text=="Talk","preconstruction dialogue was lost");
     Check(!W.PreviousButton->Enabled&&W.NextLabel->Text=="NEXT","initial pagination is wrong");
     const auto Count=W.WidgetTree->Allocated.size();W.RebuildWidget();W.NativeConstruct();
     Check(W.WidgetTree->Allocated.size()==Count&&W.NextButton->OnAction.Handlers.size()==1,"dialogue reopening duplicated its tree or event");
     W.NextButton->Click();Check(W.Body->Text=="Second page"&&W.PreviousButton->Enabled&&W.NextLabel->Text=="FINISH","next did not render the last page");
     W.PreviousButton->Click();Check(W.Body->Text=="First page","previous did not render the first page");
     W.NextButton->Click();W.NextButton->Click();Check(PC.Component.Closes==1,"finish did not close the dialogue exactly once");
     W.Present("Evaluation",{"New evaluation"});Check(W.Body->Text=="New evaluation"&&W.PageIndex==0&&W.NextLabel->Text=="FINISH","reusing dialogue retained the old page");}
    std::cout<<"Production hub/dialogue UI: "<<Checks<<" lifecycle, visibility, readiness, entry and pagination checks passed.\n";return 0;
}catch(const std::exception& E){std::cerr<<E.what()<<'\n';return 1;}}
'''


class NeoHubEntryUITests(unittest.TestCase):
    def program(self):
        source = SOURCE.read_text()
        names = {
            'UNeomonNXTHubWidget': ('RebuildWidget', 'NativeConstruct', 'BuildNativeUI', 'Refresh', 'HandleAction'),
            'UNeomonNXTKeeperDialogueWidget': ('RebuildWidget', 'NativeConstruct', 'BuildNativeUI', 'Present', 'RefreshPage', 'HandleAction'),
        }
        return STUBS + '\n'.join(method(source, owner + '::' + name + '(')
                                  for owner, methods in names.items() for name in methods) + CASES

    def execute(self, source):
        with tempfile.TemporaryDirectory(prefix='neomon-hub-ui-') as temp:
            code, exe = Path(temp) / 'entry.cpp', Path(temp) / 'entry'
            code.write_text(source)
            result = subprocess.run(shlex.split(os.environ.get('CXX', 'g++')) + [
                '-std=c++17', '-Wall', '-Wextra', '-Werror', '-Wno-unused-parameter',
                '-O2', str(code), '-o', str(exe)],
                capture_output=True, text=True, timeout=60)
            self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
            return subprocess.run([str(exe)], capture_output=True, text=True, timeout=20)

    def test_production_entry_and_dialogue(self):
        result = self.execute(self.program())
        self.assertEqual(result.returncode, 0, result.stdout + result.stderr)
        print(result.stdout.strip())

    def test_negative_control_rejects_nativeconstruct_only_hub(self):
        source = self.program()
        original = method(source, 'UNeomonNXTHubWidget::RebuildWidget(')
        broken = original.replace('BuildNativeUI();', '')
        self.assertNotEqual(original, broken)
        result = self.execute(source.replace(original, broken, 1))
        self.assertNotEqual(result.returncode, 0)
        self.assertIn('hub root missing', result.stderr)

    def test_negative_control_rejects_nativeconstruct_only_dialogue(self):
        source = self.program()
        original = method(source, 'UNeomonNXTKeeperDialogueWidget::RebuildWidget(')
        broken = original.replace('BuildNativeUI();', '')
        self.assertNotEqual(original, broken)
        result = self.execute(source.replace(original, broken, 1))
        self.assertNotEqual(result.returncode, 0)
        self.assertIn('dialogue root missing', result.stderr)

    def test_entry_does_not_require_texture_or_scroll(self):
        source = SOURCE.read_text()
        build = method(source, 'UNeomonNXTHubWidget::BuildNativeUI(')
        self.assertNotIn('LoadObject', build)
        self.assertNotIn('Texture', build)
        self.assertNotIn('Scroll', build)

    def test_negative_control_rejects_travel_with_menu_left_open(self):
        source = self.program()
        original = method(source, 'UNeomonNXTHubWidget::HandleAction(')
        broken = original.replace('PC->SetFieldMenuOpen(false);', '')
        self.assertNotEqual(original, broken)
        result = self.execute(source.replace(original, broken, 1))
        self.assertNotEqual(result.returncode, 0)
        self.assertIn('failed to close the menu', result.stderr)


if __name__ == '__main__':
    unittest.main()
