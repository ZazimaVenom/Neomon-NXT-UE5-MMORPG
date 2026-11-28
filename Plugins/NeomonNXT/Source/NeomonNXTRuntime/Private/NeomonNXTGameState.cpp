#include "NeomonNXTGameState.h"
#include "NeomonNXTSettings.h"
#include "NeomonNXTDataSubsystem.h"
#include "Engine/GameInstance.h"
#include "Net/UnrealNetwork.h"

ANeomonNXTGameState::ANeomonNXTGameState()
{
    SetNetUpdateFrequency(2.0f);
}

void ANeomonNXTGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    DOREPLIFETIME(ANeomonNXTGameState, ServerDisplayName);
    DOREPLIFETIME(ANeomonNXTGameState, MaxPlayers);
    DOREPLIFETIME(ANeomonNXTGameState, AtlasMapCount);
    DOREPLIFETIME(ANeomonNXTGameState, PersistentAIRivalCount);
    DOREPLIFETIME(ANeomonNXTGameState, RankedSeasonId);
    DOREPLIFETIME(ANeomonNXTGameState, RankedTop100);
}

void ANeomonNXTGameState::InitializeFromSettings()
{
    if (!HasAuthority()) return;
    const UNeomonNXTSettings* S = GetDefault<UNeomonNXTSettings>();
    ServerDisplayName = S->ServerDisplayName;
    MaxPlayers = S->MaxPlayers;
    const UNeomonNXTDataSubsystem* Data = GetGameInstance() ? GetGameInstance()->GetSubsystem<UNeomonNXTDataSubsystem>() : nullptr;
    AtlasMapCount = Data ? Data->GetPublicMapCount() : S->PublicAtlasMapCount;
    ForceNetUpdate();
}

void ANeomonNXTGameState::SetPersistentAIRivalCount(int32 Count)
{
    if (!HasAuthority()) return;
    PersistentAIRivalCount = FMath::Max(0, Count);
    ForceNetUpdate();
}

void ANeomonNXTGameState::SetRankedSeasonId(const FString& InSeasonId)
{
    if (!HasAuthority()) return;
    RankedSeasonId = InSeasonId;
    ForceNetUpdate();
    OnServerStateChanged.Broadcast();
}

void ANeomonNXTGameState::SetRankedTop100(const TArray<FNeomonRankedPublicEntry>& InEntries)
{
    if (!HasAuthority()) return;
    RankedTop100 = InEntries;
    ForceNetUpdate();
    OnServerStateChanged.Broadcast();
}

void ANeomonNXTGameState::OnRep_ServerState()
{
    OnServerStateChanged.Broadcast();
}
