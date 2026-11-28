#include "NeomonNXTGhostLineWidget.h"
#include "NeomonNXTMapAssetRevision.h"
#include "NeomonNXTCampaign.h"
#include "NeomonNXTGhostLine.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTDataSubsystem.h"
#include "Engine/GameInstance.h"
#include "Blueprint/WidgetTree.h"
#include "Brushes/SlateRoundedBoxBrush.h"
#include "Components/Border.h"
#include "Components/HorizontalBox.h"
#include "Components/HorizontalBoxSlot.h"
#include "Components/Overlay.h"
#include "Components/OverlaySlot.h"
#include "Components/ProgressBar.h"
#include "Components/SizeBox.h"
#include "Components/TextBlock.h"
#include "Components/UniformGridPanel.h"
#include "Components/UniformGridSlot.h"
#include "Components/VerticalBox.h"
#include "Components/VerticalBoxSlot.h"
#include "Engine/Texture2D.h"

namespace NeomonGhostLineUI
{
    constexpr ENeomonPrivateCampaign Campaign = ENeomonPrivateCampaign::GhostLine;
    const FLinearColor Cyan(.25f,.92f,.93f,1);
    const FLinearColor Amber(1,.72f,.32f,1);
    const FLinearColor White(.94f,.98f,1,1);
    const FLinearColor Muted(.65f,.75f,.8f,1);
    const FLinearColor Green(.48f,.94f,.70f,1);
    UTextBlock* Text(UWidgetTree* Tree,const FString& Value,int32 Size=13,FLinearColor Color=White,bool bBold=false)
    {
        UTextBlock* W=Tree->ConstructWidget<UTextBlock>(); W->SetText(FText::FromString(Value)); W->SetColorAndOpacity(Color); W->SetAutoWrapText(true);
        FSlateFontInfo Font=W->GetFont(); Font.Size=Size; Font.TypefaceFontName=bBold?FName(TEXT("Bold")):FName(TEXT("Regular")); W->SetFont(Font); return W;
    }
    void Add(UVerticalBox* Box,UWidget* W,float Pad=3)
    { if(UVerticalBoxSlot* S=Box->AddChildToVerticalBox(W)) { S->SetPadding(FMargin(0,Pad)); S->SetHorizontalAlignment(HAlign_Fill); } }
    void Row(UHorizontalBox* Box,UWidget* W)
    { if(UHorizontalBoxSlot* S=Box->AddChildToHorizontalBox(W)) { S->SetPadding(FMargin(4,0)); S->SetSize(FSlateChildSize(ESlateSizeRule::Fill)); S->SetVerticalAlignment(VAlign_Center); } }
    UBorder* Card(UWidgetTree* Tree,FLinearColor Accent=Cyan,float Pad=13)
    { UBorder* B=Tree->ConstructWidget<UBorder>(); B->SetBrush(FSlateRoundedBoxBrush(FLinearColor(.011f,.030f,.046f,.98f),8,Accent.CopyWithNewOpacity(.42f),1)); B->SetPadding(FMargin(Pad)); return B; }
    UVerticalBox* Section(UWidgetTree* Tree,UVerticalBox* Parent,const FString& Heading,FLinearColor Accent=Cyan)
    { UBorder* B=Card(Tree,Accent); Add(Parent,B,5); UVerticalBox* V=Tree->ConstructWidget<UVerticalBox>(); B->SetContent(V); Add(V,Text(Tree,Heading,11,Accent,true),3); return V; }
    void Availability(UNeomonNXTActionButton* B,bool bEnabled,const FString& Reason)
    { B->SetIsEnabled(bEnabled); if(!Reason.IsEmpty())B->SetToolTipText(FText::FromString(Reason)); }
    const FNeomonRelayNPC* QuestFor(int32 MapId)
    { for(const FNeomonRelayNPC& N:NeomonNXTCampaign::NPCs(Campaign))if(N.MapId==MapId&&N.Role==ENeomonRelayRole::Quest)return &N; return nullptr; }
    bool ReportFiled(const FNeomonRelayProgress& P,const FNeomonRelayNPC& Quest)
    { return Quest.Role==ENeomonRelayRole::Quest && P.CompletedObjectives.Contains(Quest.QuestId) && P.Badges.Contains(Quest.BadgeId); }
    int32 Proofs(const FNeomonRelayProgress& P)
    {
        int32 Count=0;
        for(const FNeomonRelayNPC& Quest:NeomonNXTCampaign::NPCs(Campaign))if(ReportFiled(P,Quest))++Count;
        return Count;
    }
    bool Suspended(const FNeomonRelayProgress& P)
    { return !P.BattleCheckpointJson.IsEmpty() || P.PendingBattleId.IsValid(); }
}

TSharedRef<SWidget> UNeomonNXTGhostLineWidget::RebuildWidget() { BuildLayout(); return Super::RebuildWidget(); }

UNeomonNXTActionButton* UNeomonNXTGhostLineWidget::Button(const FString& Label,const FString& Action,int32 Payload,bool bHighlight)
{
    using namespace NeomonGhostLineUI;
    UNeomonNXTActionButton* B=WidgetTree->ConstructWidget<UNeomonNXTActionButton>();
    NeomonNXTUI::StyleButton(B,bHighlight?Amber:Cyan); B->InitializeAction(Action,Payload); B->OnAction.AddDynamic(this,&UNeomonNXTGhostLineWidget::HandleAction);
    UTextBlock* Caption=Text(WidgetTree,Label,12,White,true); Caption->SetJustification(ETextJustify::Center); B->SetContent(Caption); B->SetToolTipText(FText::FromString(Label)); return B;
}

void UNeomonNXTGhostLineWidget::BuildLayout()
{
    if(Root)return;
    if(!WidgetTree)WidgetTree=NewObject<UWidgetTree>(this,TEXT("GhostLineWidgetTree"));
    using namespace NeomonGhostLineUI;
    Root=WidgetTree->ConstructWidget<UVerticalBox>(); WidgetTree->RootWidget=Root;
    UBorder* Hero=Card(WidgetTree,Cyan,0); Add(Root,Hero,0);
    UOverlay* Layers=WidgetTree->ConstructWidget<UOverlay>(); Hero->SetContent(Layers);
    NeomonNXTUI::AddBackdrop(WidgetTree,Layers,TEXT("/NeomonNXT/UI/GhostLine/T_GhostLineHero.T_GhostLineHero"),FLinearColor(.002f,.016f,.027f,.80f));
    UVerticalBox* Words=WidgetTree->ConstructWidget<UVerticalBox>();
    if(UOverlaySlot* S=Layers->AddChildToOverlay(Words))S->SetPadding(FMargin(22,20));
    Add(Words,Text(WidgetTree,TEXT("PRIVATE CAMPAIGN  /  CYBERSPACE CASE FILES"),10,Cyan,true),2);
    Add(Words,Text(WidgetTree,TEXT("GHOSTLINE"),32,White,true),2);
    Add(Words,Text(WidgetTree,TEXT("Every connection leaves a trace."),16,Amber,true),3);
    Add(Words,Text(WidgetTree,TEXT("Follow a trusted friend's leads through 30 investigations. Preserve the evidence. Find who is really writing the commands."),13,White),4);
    StatusText=Text(WidgetTree,TEXT("Synchronizing your case archive..."),12,White); Add(Words,StatusText,4);
    ProofMeter=WidgetTree->ConstructWidget<UProgressBar>(); ProofMeter->SetFillColorAndOpacity(Cyan);
    USizeBox* Bar=WidgetTree->ConstructWidget<USizeBox>(); Bar->SetHeightOverride(5); Bar->AddChild(ProofMeter); Add(Words,Bar,4);
    UHorizontalBox* Nav=WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Root,Nav,9);
    const TCHAR* Labels[]={TEXT("CASE BOARD"),TEXT("31-MAP NETWORK"),TEXT("EVIDENCE & MASTERY")};
    for(int32 I=0;I<3;++I) { UNeomonNXTActionButton* B=Button(Labels[I],TEXT("ghostlinetab"),I); Tabs.Add(B); Row(Nav,B); }
    Content=WidgetTree->ConstructWidget<UVerticalBox>(); Add(Root,Content,0);
}

void UNeomonNXTGhostLineWidget::RefreshFromProfile(ANeomonNXTPlayerState* PlayerState)
{
    if(PlayerState&&LastProfileMap!=PlayerState->Profile.GhostLine.MapId) { LastProfileMap=PlayerState->Profile.GhostLine.MapId; InspectedMap=0; }
    BoundPlayer=PlayerState; BuildLayout(); RefreshContent();
}

void UNeomonNXTGhostLineWidget::HandleAction(const FString& Action,int32 Payload)
{
    if(Action==TEXT("ghostlinetab")) { ActiveTab=FMath::Clamp(Payload,0,2); RefreshContent(); OnAction.Broadcast(TEXT("campaignscrolltop"),0); return; }
    if(Action==TEXT("ghostlineinspect"))
    {
        const ANeomonNXTPlayerState* PS=BoundPlayer.Get();
        if(PS&&NeomonNXTCampaign::CanEnterMap(NeomonGhostLineUI::Campaign,PS->Profile.GhostLine,Payload)) { InspectedMap=Payload; ActiveTab=0; RefreshContent(); OnAction.Broadcast(TEXT("campaignscrolltop"),0); }
        return;
    }
    OnAction.Broadcast(Action,Payload);
}

void UNeomonNXTGhostLineWidget::RefreshContent()
{
    using namespace NeomonGhostLineUI;
    if(!Content)return; Content->ClearChildren();
    const ANeomonNXTPlayerState* PS=BoundPlayer.Get();
    if(!PS) { Add(Content,Text(WidgetTree,TEXT("Connecting to your private case archive..."),15,Muted)); return; }
    const auto& P=PS->Profile.GhostLine; const int32 Count=Proofs(P);
    StatusText->SetText(FText::FromString(FString::Printf(TEXT("%s  •  %02d / 30 ACCESS PROOFS  •  %s"),P.bComplete?TEXT("CASE CLOSED"):TEXT("INVESTIGATION IN PROGRESS"),Count,P.bFirewallScanMastery?TEXT("FIREWALL MASTERY ACTIVE"):TEXT("YOUR ACCOUNT'S SAVED JOURNEY"))));
    ProofMeter->SetPercent(Count/30.0f);
    for(int32 I=0;I<Tabs.Num();++I)NeomonNXTUI::StyleButton(Tabs[I],Cyan,I==ActiveTab);
    if(ActiveTab==1)BuildNetworkMap(); else if(ActiveTab==2)BuildEvidence(); else BuildCaseBoard();
}

void UNeomonNXTGhostLineWidget::BuildCaseBoard()
{
    using namespace NeomonGhostLineUI;
    const ANeomonNXTPlayerState* PS=BoundPlayer.Get(); if(!PS)return;
    const auto& P=PS->Profile.GhostLine; ANeomonNXTPlayerController* PC=Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const bool bInField=PC&&PC->IsInGhostLine(),bSaved=Suspended(P),bOtherBattle=NeomonNXTCampaign::HasOtherPendingBattle(PS->Profile,Campaign);
    UVerticalBox* Next=Section(WidgetTree,Content,P.bComplete?TEXT("CASE CLOSED  /  THE NETWORK IS YOURS TO REVISIT"):TEXT("YOUR NEXT LEAD"),Amber);
    Add(Next,Text(WidgetTree,NeomonNXTCampaign::Objective(Campaign,P),18,White,true),4);
    Add(Next,Text(WidgetTree,TEXT("Walk to your contact and press E. Open the case, win its named tamer trial, then return to confirm the report. Each ordinary case opens the next route; the final archive review unlocks the last confrontation."),13,Muted),4);
    if(bSaved) { Add(Next,Text(WidgetTree,TEXT("A battle is saved at its last confirmed turn. Resume it before changing your party, shopping or travelling."),13,Amber,true),3); Add(Next,Button(TEXT("RESUME SAVED GHOSTLINE BATTLE"),TEXT("ghostlineresume"),0,true),4); }
    if(bOtherBattle)Add(Next,Text(WidgetTree,TEXT("Another campaign has a saved battle. Resume that journey first; your GhostLine progress is safe."),13,Amber,true),4);
    UHorizontalBox* Actions=WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Next,Actions,5);
    UNeomonNXTActionButton* Enter=Button(bInField?TEXT("RETURN TO YOUR PRIVATE FIELD"):TEXT("ENTER / RESUME GHOSTLINE"),TEXT("ghostlineenter"),0,true); Row(Actions,Enter);
    Availability(Enter,!bOtherBattle,bOtherBattle?TEXT("Finish the saved battle in your other campaign first."):TEXT("Explore with your existing party at its real strength."));
    if(bInField&&!bSaved)Row(Actions,Button(TEXT("SAVE & RETURN TO PUBLIC WORLD"),TEXT("relayleave")));
    UVerticalBox* Carry=Section(WidgetTree,Content,TEXT("YOUR TAMER. YOUR REAL TEAM."));
    Add(Carry,Text(WidgetTree,TEXT("Your levels, stats, HP and SP carry into every trial. NeoLab, NeoFarm, inventory, shops, Credits and NeoRubies remain yours. Each of the three campaigns keeps independent saved progress."),13,Muted),3);
    UHorizontalBox* Services=WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Carry,Services,5);
    for(const auto& Service:TArray<TPair<FString,FString>>{{TEXT("PARTY"),TEXT("page:Party")},{TEXT("NEOLAB"),TEXT("page:NeoLab")},{TEXT("NEOFARM"),TEXT("page:NeoFarm")},{TEXT("SHOP & SUPPLIES"),TEXT("page:Shop")}})
    { UNeomonNXTActionButton* B=Button(Service.Key,Service.Value); Availability(B,!bSaved&&!bOtherBattle,bSaved||bOtherBattle?TEXT("Finish or resume your saved battle before using party services."):TEXT("Use your existing party and shared account services.")); Row(Services,B); }
    const int32 MapId=InspectedMap>0?InspectedMap:P.MapId;
    const FNeomonRelayMap* Map=NeomonNXTCampaign::GetMap(Campaign,MapId);
    if(!Map||!NeomonNXTCampaign::CanEnterMap(Campaign,P,MapId))return;
    UVerticalBox* Chapter=Section(WidgetTree,Content,FString::Printf(TEXT("MAP %02d / 31  •  %s"),MapId,MapId==P.MapId?TEXT("CURRENT LOCATION"):TEXT("OPEN CASE FILE")));
    Add(Chapter,Text(WidgetTree,Map->Name,23,White,true),3); Add(Chapter,Text(WidgetTree,Map->Subtitle,14,Amber,true),3);
    Add(Chapter,Text(WidgetTree,Map->Intro,14,White),5);
    Add(Chapter,Text(WidgetTree,MapId==1?TEXT("SAFE BACKCHANNEL  •  CASE TEAM / PARTY CARE / SUPPLIES"):FString::Printf(TEXT("RECOMMENDED LV.%d  •  YOUR PARTY IS NEVER SCALED DOWN"),Map->MaxLevel),11,Muted,true),3);
    if(const FNeomonRelayNPC* Quest=QuestFor(MapId))
    {
        const bool bAccepted=P.AcceptedQuests.Contains(Quest->QuestId),bReported=ReportFiled(P,*Quest);
        const bool bInvestigated=NeomonNXTCampaign::QuestObjectiveCount(Campaign,P,Quest->QuestId)>=FMath::Max(1,Quest->QuestTarget);
        auto Step=[&](int32 Number,const FString& Label,bool bDone,bool bNext) { Add(Chapter,Text(WidgetTree,FString::Printf(TEXT("%s  %d. %s"),bDone?TEXT("COMPLETE"):bNext?TEXT("NEXT"):TEXT("PENDING"),Number,*Label),13,bDone?Green:bNext?Amber:Muted,bDone||bNext),4); };
        Step(1,FString::Printf(TEXT("Open the case with %s"),*Quest->Name),bAccepted||bReported,!bAccepted&&!bReported);
        if(MapId<31)
        {
            const FNeomonRelayNPC* Trial=NeomonNXTCampaign::GetNPC(Campaign,Quest->Prerequisite);
            Step(2,Trial?FString::Printf(TEXT("Win %s's witnessed trial"),*Trial->Name):TEXT("Win the named quest tamer's trial"),bInvestigated||bReported,bAccepted&&!bInvestigated&&!bReported);
            Step(3,FString::Printf(TEXT("Return to %s and confirm the case report"),*Quest->Name),bReported,bInvestigated&&!bReported);
        }
        else
        {
            Step(2,TEXT("Confirm the full archive with Iona and seal Access Proof 30"),bReported,bAccepted&&!bReported);
            Step(3,TEXT("Confront the Regent's three level-99 Firewall Mega partners"),P.bComplete,bReported&&!P.bComplete);
        }
        if(bReported)Add(Chapter,Text(WidgetTree,TEXT("ACCESS PROOF SAVED  •  Your case report remains in Evidence & Mastery."),12,Green,true),5);
    }
    for(const FNeomonRelayNPC& NPC:NeomonNXTCampaign::NPCsForMap(Campaign,MapId))
    {
        if(!NeomonNXTCampaign::IsNPCVisible(Campaign,P,NPC))continue;
        const bool bDone=NPC.Role==ENeomonRelayRole::Quest?P.CompletedObjectives.Contains(NPC.QuestId):P.DefeatedTamers.Contains(NPC.Id);
        Add(Chapter,Text(WidgetTree,FString::Printf(TEXT("%s  •  %s%s%s"),*NeomonNXTGhostLine::RoleLabel(NPC),*NPC.Name,NeomonNXTCampaign::IsBattleRole(NPC.Role)?*FString::Printf(TEXT("  /  LV.%d"),NPC.Level):TEXT(""),bDone?TEXT("  /  FILED"):TEXT("")),12,bDone?Green:Muted),3);
    }
    if(bInField&&MapId==P.MapId&&!bSaved)
    {
        UHorizontalBox* Travel=WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Chapter,Travel,7);
        const int32 Back=PC->GetRelayPortalTarget(false),Forward=PC->GetRelayPortalTarget(true);
        if(Back!=INDEX_NONE) { UNeomonNXTActionButton* B=Button(TEXT("ENTRANCE — PREVIOUS MAP"),TEXT("ghostlineportal"),Back); Availability(B,PC->CanUseRelayPortal(false),TEXT("Walk to the map entrance, then press E or use this button.")); Row(Travel,B); }
        if(Forward!=INDEX_NONE) { UNeomonNXTActionButton* B=Button(Forward==1?TEXT("RETURN UPLINK — BACKCHANNEL"):TEXT("EXIT — NEXT CASE"),TEXT("ghostlineportal"),Forward,true); Availability(B,PC->CanUseRelayPortal(true)&&NeomonNXTCampaign::CanEnterMap(Campaign,P,Forward),Forward==1?TEXT("Approach the return uplink to revisit the Backchannel."):TEXT("Confirm this case report, then walk to the exit.")); Row(Travel,B); }
        if(MapId==31&&!P.bComplete)Add(Chapter,Text(WidgetTree,TEXT("RETURN UPLINK LOCKED  •  Close the final case to restore this route. Your entrance and unlocked network routes remain available."),12,Muted),3);
        if(MapId>1) { Add(Chapter,Button(TEXT("OPTIONAL WILD FIELD TRAINING"),TEXT("ghostlinetrain")),5); Add(Chapter,Text(WidgetTree,TEXT("Repeatable practice with normal wild rewards. You may flee. Story trials cannot be repeated, and wild training never substitutes for case evidence."),12,Muted),3); }
    }
    if(P.bComplete)
    {
        UVerticalBox* Ending=Section(WidgetTree,Content,TEXT("IONA  /  AUTHENTICATED CLOSING TRANSMISSION"),Green);
        Add(Ending,Text(WidgetTree,NeomonNXTGhostLine::Epilogue(P),14,White),5);
    }
    if(InspectedMap>0&&InspectedMap!=P.MapId)Add(Content,Button(TEXT("BACK TO YOUR CURRENT LOCATION"),TEXT("ghostlineinspect"),P.MapId),4);
}

void UNeomonNXTGhostLineWidget::BuildNetworkMap()
{
    using namespace NeomonGhostLineUI;
    const ANeomonNXTPlayerState* PS=BoundPlayer.Get(); if(!PS)return; const auto& P=PS->Profile.GhostLine;
    ANeomonNXTPlayerController* PC=Cast<ANeomonNXTPlayerController>(GetOwningPlayer());
    const bool bInField=PC&&PC->IsInGhostLine(),bSaved=Suspended(P),bCanTravel=bInField&&!bSaved;
    Add(Content,Text(WidgetTree,TEXT("ONE BACKCHANNEL. THIRTY CASES."),20,Amber,true),4);
    Add(Content,Text(WidgetTree,TEXT("Each Access Proof opens the next route. Revisit any open map from your private field. Sealed files reveal no future testimony or suspects. Other players cannot enter your investigation."),13,Muted),4);
    if(!bInField)
    {
        UNeomonNXTActionButton* Enter=Button(TEXT("ENTER GHOSTLINE TO USE NETWORK TRAVEL"),TEXT("ghostlineenter"),0,true);
        const bool bOtherBattle=NeomonNXTCampaign::HasOtherPendingBattle(PS->Profile,Campaign);
        Availability(Enter,!bOtherBattle,bOtherBattle?TEXT("Resume the saved battle in your other campaign first."):TEXT("Enter your private investigation with your real party.")); Add(Content,Enter,4);
        if(bOtherBattle)Add(Content,Text(WidgetTree,TEXT("Another campaign has a saved battle. Resume that journey first."),12,Amber,true),3);
    }
    if(bSaved)Add(Content,Text(WidgetTree,TEXT("NETWORK TRAVEL PAUSED  •  Resume your saved battle first."),13,Amber,true),4);
    UUniformGridPanel* Grid=WidgetTree->ConstructWidget<UUniformGridPanel>(); Grid->SetSlotPadding(FMargin(4)); Add(Content,Grid,5); int32 Index=0;
    for(const FNeomonRelayMap& Map:NeomonNXTCampaign::Maps(Campaign))
    {
        const FNeomonRelayNPC* Quest=QuestFor(Map.MapId);
        const bool bOpen=NeomonNXTCampaign::CanEnterMap(Campaign,P,Map.MapId),bCurrent=Map.MapId==P.MapId,bFiled=Quest&&ReportFiled(P,*Quest);
        UBorder* C=Card(WidgetTree,bCurrent?Amber:bOpen?Cyan:Muted,10); UVerticalBox* V=WidgetTree->ConstructWidget<UVerticalBox>(); C->SetContent(V);
        if(bOpen)
        {
            if(UTexture2D* Texture=UNeomonNXTMapAssetRevision::LoadMapTexture(Map.SourceMapId))Add(V,NeomonNXTUI::Texture(WidgetTree,Texture,226,90),2);
        }
        else { USizeBox* Sealed=WidgetTree->ConstructWidget<USizeBox>(); Sealed->SetHeightOverride(90); UTextBlock* Lock=Text(WidgetTree,TEXT("ENCRYPTED CASE FILE"),12,Muted,true); Lock->SetJustification(ETextJustify::Center); Sealed->AddChild(Lock); Add(V,Sealed,2); }
        Add(V,Text(WidgetTree,FString::Printf(TEXT("%02d / 31  •  %s"),Map.MapId,bCurrent?TEXT("CURRENT"):bFiled?TEXT("REPORT FILED"):bOpen?TEXT("OPEN"):TEXT("SEALED")),10,bCurrent?Amber:bFiled?Green:Muted,true),2);
        Add(V,Text(WidgetTree,bOpen?Map.Name:TEXT("Unopened investigation"),15,bOpen?White:Muted,true),3);
        Add(V,Text(WidgetTree,!bOpen?TEXT("File the previous case to decrypt this route."):Map.MapId==1?TEXT("SAFE HUB  •  NO BATTLES"):FString::Printf(TEXT("LV.%d  •  %s"),Map.MaxLevel,bFiled?TEXT("ACCESS PROOF SAVED"):TEXT("CASE REPORT REQUIRED")),11,Muted),3);
        UNeomonNXTActionButton* Inspect=Button(bOpen?TEXT("READ CASE FILE"):TEXT("SEALED CASE FILE"),TEXT("ghostlineinspect"),Map.MapId,bCurrent); Availability(Inspect,bOpen,bOpen?TEXT("Review this open case and its investigation steps."):TEXT("File the preceding case report to reveal this investigation.")); Add(V,Inspect,3);
        UNeomonNXTActionButton* Travel=Button(bCurrent?TEXT("RETURN TO THIS MAP"):bOpen?TEXT("TRAVEL TO MAP"):TEXT("ACCESS PROOF REQUIRED"),TEXT("ghostlinetravel"),Map.MapId,bCurrent);
        Availability(Travel,bOpen&&bCanTravel,!bOpen?TEXT("Confirm the previous case report first."):bSaved?TEXT("Resume your saved battle before travelling."):!bInField?TEXT("Enter GhostLine to travel within your own investigation."):TEXT("Travel with your existing party to this open private map.")); Add(V,Travel,3);
        if(UUniformGridSlot* S=Grid->AddChildToUniformGrid(C,Index/3,Index%3))S->SetHorizontalAlignment(HAlign_Fill); ++Index;
    }
}

void UNeomonNXTGhostLineWidget::BuildEvidence()
{
    using namespace NeomonGhostLineUI;
    const ANeomonNXTPlayerState* PS=BoundPlayer.Get(); if(!PS)return; const auto& P=PS->Profile.GhostLine;
    UVerticalBox* Mastery=Section(WidgetTree,Content,P.bFirewallScanMastery?TEXT("FIREWALL SCAN MASTERY  /  PERMANENTLY UNLOCKED"):TEXT("GHOSTLINE COMPLETION REWARD"),P.bFirewallScanMastery?Green:Amber);
    if(UTexture2D* Texture=LoadObject<UTexture2D>(nullptr,TEXT("/NeomonNXT/UI/GhostLine/T_FirewallMastery.T_FirewallMastery"),nullptr,LOAD_NoWarn))
    { USizeBox* Image=NeomonNXTUI::Texture(WidgetTree,Texture,96,96); if(UVerticalBoxSlot* S=Mastery->AddChildToVerticalBox(Image))S->SetHorizontalAlignment(HAlign_Center); }
    Add(Mastery,Text(WidgetTree,TEXT("5% → 10% FIREWALL SCAN DATA"),22,White,true),4);
    Add(Mastery,Text(WidgetTree,TEXT("Complete GhostLine to permanently earn 10% total scan data when you win a wild battle against a Firewall Neomon. The reward applies to that exact species and variety, up to your scan cap. It does not change encounter odds or award wild scan data from story tamer battles."),13,Muted),4);
    Add(Mastery,Text(WidgetTree,TEXT("Independent rewards: Relay / Shiny mastery  •  Chronicles / Paradox mastery  •  GhostLine / Firewall mastery"),12,Cyan,true),4);
    if(NeomonNXTGhostLine::IsRevealed(P))
    {
        UVerticalBox* Verdict=Section(WidgetTree,Content,P.bComplete?TEXT("THE ROOT SESSION IS CLOSED"):TEXT("LIVE SIGNATURE VERIFIED"),Amber);
        Add(Verdict,Text(WidgetTree,P.bComplete?TEXT("Your evidence and every witness's exit route remain preserved. The final confrontation cannot be repeated. Explore open maps, hear recovery testimony and train in wild encounters."):TEXT("The live-key challenge identified Marek Vale as the Null Regent. Preserve independent revocation and every witness's exit route before closing his root session."),14,White),4);
        // Team details appear only when the final location has legitimately opened.
        if(NeomonNXTCampaign::CanEnterMap(Campaign,P,31))
        {
            const FNeomonRelayNPC* Final=NeomonNXTCampaign::GetNPC(Campaign,TEXT("ghost_final_regent"));
            if(Final)
            {
                Add(Verdict,Text(WidgetTree,TEXT("FINAL LINEUP  /  THREE FIREWALL MEGA NEOMON  /  LV.99"),12,Amber,true),5);
                UNeomonNXTDataSubsystem* Data=GetGameInstance()?GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>():nullptr;
                UHorizontalBox* Team=WidgetTree->ConstructWidget<UHorizontalBox>(); Add(Verdict,Team,5);
                for(int32 I=0;I<Final->TeamSpecies.Num();++I)
                {
                    UVerticalBox* Partner=WidgetTree->ConstructWidget<UVerticalBox>();
                    USizeBox* Portrait=NeomonNXTUI::AnimatedPortrait(WidgetTree,Final->TeamSpecies[I],ENeomonVariant::Firewall,104,104);
                    if(UVerticalBoxSlot* S=Partner->AddChildToVerticalBox(Portrait))S->SetHorizontalAlignment(HAlign_Center);
                    FNeomonSpeciesDefinition Definition; const FString Name=Data&&Data->GetSpecies(Final->TeamSpecies[I],Definition)?Definition.DisplayName.ToString():TEXT("Firewall Mega");
                    Add(Partner,Text(WidgetTree,Name,13,White,true),3); Add(Partner,Text(WidgetTree,TEXT("FIREWALL  /  MEGA  /  LV.99"),10,Amber,true),2); Row(Team,Partner);
                }
            }
        }
    }
    UVerticalBox* Archive=Section(WidgetTree,Content,FString::Printf(TEXT("EVIDENCE ARCHIVE  /  %02d OF 30 ACCESS PROOFS"),Proofs(P)));
    Add(Archive,Text(WidgetTree,TEXT("Only confirmed reports enter this archive. New leads stay sealed until you investigate them; revisiting a map never rewrites the historical record."),13,Muted),4);
    for(const FNeomonRelayMap& Map:NeomonNXTCampaign::Maps(Campaign))
    {
        if(Map.MapId==1)continue; const FNeomonRelayNPC* Quest=QuestFor(Map.MapId); if(!Quest)continue;
        const bool bReported=ReportFiled(P,*Quest),bOpen=NeomonNXTCampaign::CanEnterMap(Campaign,P,Map.MapId);
        UVerticalBox* File=Section(WidgetTree,Archive,FString::Printf(TEXT("ACCESS PROOF %02d  /  %s"),Map.MapId-1,bReported?TEXT("PRESERVED"):bOpen?TEXT("INVESTIGATION OPEN"):TEXT("SEALED")),bReported?Green:Muted);
        if(bReported)
        {
            Add(File,Text(WidgetTree,Map.Name,16,White,true),3); Add(File,Text(WidgetTree,Quest->AfterDialogue,13,White),4);
        }
        else Add(File,Text(WidgetTree,bOpen?TEXT("Complete the named trial and confirm your report with the case contact to preserve this evidence."):TEXT("This evidence has not been discovered."),12,Muted),3);
    }
}
