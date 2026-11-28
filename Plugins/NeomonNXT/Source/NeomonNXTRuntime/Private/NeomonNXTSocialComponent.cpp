#include "NeomonNXTSocialComponent.h"
#include "NeomonNXTSocialSubsystem.h"
#include "NeomonNXTPlayerController.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"
#include "Net/UnrealNetwork.h"
#include "TimerManager.h"

namespace
{
    UNeomonNXTSocialSubsystem* SocialFor(UActorComponent* Component, ANeomonNXTPlayerController*& OutOwner)
    {
        OutOwner = Component ? Cast<ANeomonNXTPlayerController>(Component->GetOwner()) : nullptr;
        if (!OutOwner || !OutOwner->HasAuthority() || !OutOwner->IsAccountAuthenticated() || !OutOwner->GetGameInstance()) return nullptr;
        return OutOwner->GetGameInstance()->GetSubsystem<UNeomonNXTSocialSubsystem>();
    }
}

UNeomonNXTSocialComponent::UNeomonNXTSocialComponent()
{
    SetIsReplicatedByDefault(true);
    PrimaryComponentTick.bCanEverTick = false;
}

void UNeomonNXTSocialComponent::BeginPlay()
{
    Super::BeginPlay();
    if (GetOwner() && GetOwner()->HasAuthority() && GetWorld())
    {
        GetWorld()->GetTimerManager().SetTimer(PresenceTimer, this, &UNeomonNXTSocialComponent::RefreshServerState, 2.0f, true, 0.25f);
    }
}

void UNeomonNXTSocialComponent::EndPlay(const EEndPlayReason::Type Reason)
{
    if (GetWorld()) GetWorld()->GetTimerManager().ClearTimer(PresenceTimer);
    Super::EndPlay(Reason);
}

void UNeomonNXTSocialComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME_CONDITION(UNeomonNXTSocialComponent, State, COND_OwnerOnly);
}

void UNeomonNXTSocialComponent::RefreshServerState()
{
    if (!GetOwner() || !GetOwner()->HasAuthority()) return;
    ANeomonNXTPlayerController* PC = nullptr;
    if (UNeomonNXTSocialSubsystem* Social = SocialFor(this, PC)) Social->BuildState(PC, State);
    else State = FNeomonSocialState();
    if (PC && PC->IsLocalController()) OnRep_State();
}

void UNeomonNXTSocialComponent::ServerRefreshSocial_Implementation()
{
    const double Now = FPlatformTime::Seconds();
    if (Now - LastRefreshRequest < 1.0) return;
    LastRefreshRequest = Now;
    RefreshServerState();
}

void UNeomonNXTSocialComponent::ServerSocialAction_Implementation(ENeomonSocialAction Action, const FString& Target, const FString& Text, const FString& Extra)
{
    const double Now = FPlatformTime::Seconds();
    if (Now - LastActionRequest < 0.35) return;
    LastActionRequest = Now;
    ANeomonNXTPlayerController* PC = nullptr;
    UNeomonNXTSocialSubsystem* Social = SocialFor(this, PC);
    if (!Social) return;
    FString Message;
    const bool bSuccess = Social->Execute(PC, Action, Target, Text, Extra, Message);
    RefreshServerState();
    ClientSocialResult(bSuccess, Message);
}

void UNeomonNXTSocialComponent::ServerRequestPlayerInfo_Implementation(const FString& UsernameOrId)
{
    const double Now = FPlatformTime::Seconds();
    if (Now - LastInfoRequest < 0.5) return;
    LastInfoRequest = Now;
    ANeomonNXTPlayerController* PC = nullptr;
    UNeomonNXTSocialSubsystem* Social = SocialFor(this, PC);
    if (!Social) return;
    FString Message;
    const bool bSuccess = Social->GetPlayerInfo(PC, UsernameOrId, State.PlayerInfo, Message);
    RefreshServerState();
    if (!bSuccess) ClientSocialResult(false, Message);
}

void UNeomonNXTSocialComponent::ServerSendClanChat_Implementation(const FString& Message)
{
    const double Now = FPlatformTime::Seconds();
    if (Now - LastChatRequest < 1.0) return;
    LastChatRequest = Now;
    ANeomonNXTPlayerController* PC = nullptr;
    UNeomonNXTSocialSubsystem* Social = SocialFor(this, PC);
    if (!Social) return;
    FString Error;
    if (!Social->SendClanChat(PC, Message, Error)) ClientSocialResult(false, Error);
}

void UNeomonNXTSocialComponent::ClientSocialResult_Implementation(bool bSuccess, const FString& Message)
{
    LastResult = Message;
    bLastResultSucceeded = bSuccess;
    OnSocialResult.Broadcast(bSuccess, Message);
    OnSocialChanged.Broadcast();
}

void UNeomonNXTSocialComponent::OnRep_State()
{
    if (ANeomonNXTPlayerController* PC = Cast<ANeomonNXTPlayerController>(GetOwner()))
        if (PC->IsLocalController()) PC->RefreshIgnoredChat();
    OnSocialChanged.Broadcast();
}
