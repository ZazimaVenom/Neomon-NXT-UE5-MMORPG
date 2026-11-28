#include "NeomonNXTGameMode.h"
#include "NeomonNXTPlayerController.h"
#include "NeomonNXTPlayerState.h"
#include "NeomonNXTSocialSubsystem.h"
#include "NeomonNXTAuthSubsystem.h"
#include "Engine/GameInstance.h"
#include "Engine/World.h"

int32 ANeomonNXTGameMode::BroadcastWorldChat(const FNeomonChatMessage& Message, const ANeomonNXTPlayerController* Excluded)
{
    if (!HasAuthority() || !GetWorld()) return 0;
    int32 Recipients = 0;
    const UNeomonNXTSocialSubsystem* Social = GetGameInstance()->GetSubsystem<UNeomonNXTSocialSubsystem>();
    for (FConstPlayerControllerIterator It = GetWorld()->GetPlayerControllerIterator(); It; ++It)
    {
        ANeomonNXTPlayerController* Recipient = Cast<ANeomonNXTPlayerController>(It->Get());
        if (!Recipient || Recipient == Excluded || !Recipient->IsAccountAuthenticated()) continue;
        const ANeomonNXTPlayerState* RecipientState = Recipient->GetPlayerState<ANeomonNXTPlayerState>();
        if (Social && RecipientState && Social->IsIgnoring(RecipientState->Profile.AccountId, Message.SenderAccountId)) continue;
        // All public habitats and private menu views share this authenticated server session.
        // No pawn, distance, streaming-zone or currently selected map dependency.
        Recipient->ClientReceiveLocalChat(Message);
        ++Recipients;
    }
    return Recipients;
}

void ANeomonNXTGameMode::JoinWorldChat(ANeomonNXTPlayerController* Controller)
{
    if (!HasAuthority() || !Controller || !Controller->IsAccountAuthenticated()) return;
    const TWeakObjectPtr<ANeomonNXTPlayerController> Key(Controller);
    if (WorldChatMembers.Contains(Key)) return;
    const ANeomonNXTPlayerState* State = Controller->GetPlayerState<ANeomonNXTPlayerState>();
    if (!State || State->Profile.AccountId.IsEmpty() || State->Profile.Username.IsEmpty()) return;
    WorldChatMembers.Add(Key, State->Profile.Username);
    FNeomonChatMessage Notice;
    Notice.Kind = ENeomonChatMessageKind::PlayerJoined;
    Notice.Sender = State->Profile.Username;
    Notice.SenderAccountId = State->Profile.AccountId;
    Notice.Message = Notice.Sender + TEXT(" has joined the game.");
    Notice.UnixTime = FDateTime::UtcNow().ToUnixTimestamp();
    BroadcastWorldChat(Notice);
}

void ANeomonNXTGameMode::LeaveWorldChat(ANeomonNXTPlayerController* Controller)
{
    if (!HasAuthority() || !Controller) return;
    FString Username;
    // Remove first: orderly deauthentication and the later engine Logout must emit only once.
    // The trusted admission name survives missing player state/pawn during disconnect teardown.
    if (!WorldChatMembers.RemoveAndCopyValue(TWeakObjectPtr<ANeomonNXTPlayerController>(Controller), Username)) return;
    FNeomonChatMessage Notice;
    Notice.Kind = ENeomonChatMessageKind::PlayerLeft;
    Notice.Sender = Username;
    if (const ANeomonNXTPlayerState* State = Controller->GetPlayerState<ANeomonNXTPlayerState>()) Notice.SenderAccountId = State->Profile.AccountId;
    if (Notice.SenderAccountId.IsEmpty())
        if (const UNeomonNXTAuthSubsystem* Auth = GetGameInstance()->GetSubsystem<UNeomonNXTAuthSubsystem>())
        {
            FString CanonicalName;
            Auth->GetAccountIdentity(Username, CanonicalName, Notice.SenderAccountId);
        }
    Notice.Message = Username + TEXT(" has left the game.");
    Notice.UnixTime = FDateTime::UtcNow().ToUnixTimestamp();
    BroadcastWorldChat(Notice);
}
