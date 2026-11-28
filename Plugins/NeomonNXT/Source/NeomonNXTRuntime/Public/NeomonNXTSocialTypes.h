#pragma once

#include "CoreMinimal.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTSocialTypes.generated.h"

UENUM(BlueprintType)
enum class ENeomonClanRole : uint8 { None, Member, Officer, Leader };

/** Target is an account username/ID unless documented otherwise in SocialComponent. */
UENUM(BlueprintType)
enum class ENeomonSocialAction : uint8
{
    FriendRequest, FriendAccept, FriendDecline, FriendRemove, FriendCancel,
    IgnoreAdd, IgnoreRemove,
    ClanCreate, ClanDisband, ClanInvite, ClanAccept, ClanDecline, ClanLeave,
    ClanKick, ClanPromote, ClanDemote, ClanTransfer, ClanUpdate
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonSocialContact
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString AccountId;
    UPROPERTY(BlueprintReadOnly) FString Username;
    UPROPERTY(BlueprintReadOnly) bool bOnline = false;
    UPROPERTY(BlueprintReadOnly) FString Location = TEXT("Offline");
    UPROPERTY(BlueprintReadOnly) int32 LeadLevel = 0;
    UPROPERTY(BlueprintReadOnly) FName LeadSpeciesId;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonClanMemberView
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FNeomonSocialContact Player;
    UPROPERTY(BlueprintReadOnly) ENeomonClanRole Role = ENeomonClanRole::Member;
    UPROPERTY(BlueprintReadOnly) int64 JoinedUnix = 0;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonClanInviteView
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString ClanId;
    UPROPERTY(BlueprintReadOnly) FString ClanName;
    UPROPERTY(BlueprintReadOnly) FString InviterName;
    UPROPERTY(BlueprintReadOnly) int64 ExpiresUnix = 0;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonClanView
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) FString ClanId;
    UPROPERTY(BlueprintReadOnly) FString Name;
    UPROPERTY(BlueprintReadOnly) FString Tag;
    UPROPERTY(BlueprintReadOnly) FString Description;
    UPROPERTY(BlueprintReadOnly) FString MessageOfTheDay;
    UPROPERTY(BlueprintReadOnly) ENeomonClanRole YourRole = ENeomonClanRole::None;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonClanMemberView> Members;
};

/** Explicitly public information; never a copy of another account's private profile. */
USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonSocialPlayerInfo
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) bool bValid = false;
    UPROPERTY(BlueprintReadOnly) FNeomonSocialContact Player;
    UPROPERTY(BlueprintReadOnly) FString EquippedTitle;
    UPROPERTY(BlueprintReadOnly) bool bUnrankedStatsAvailable = false;
    UPROPERTY(BlueprintReadOnly) int32 UnrankedWins = 0;
    UPROPERTY(BlueprintReadOnly) int32 UnrankedLosses = 0;
    UPROPERTY(BlueprintReadOnly) int32 UnrankedDraws = 0;
    UPROPERTY(BlueprintReadOnly) FString ClanName;
    UPROPERTY(BlueprintReadOnly) FString ClanTag;
    UPROPERTY(BlueprintReadOnly) ENeomonClanRole ClanRole = ENeomonClanRole::None;
    UPROPERTY(BlueprintReadOnly) bool bFriend = false;
    UPROPERTY(BlueprintReadOnly) bool bIgnored = false;
    UPROPERTY(BlueprintReadOnly) bool bIncomingRequest = false;
    UPROPERTY(BlueprintReadOnly) bool bOutgoingRequest = false;
};

USTRUCT(BlueprintType)
struct NEOMONNXTRUNTIME_API FNeomonSocialState
{
    GENERATED_BODY()
    UPROPERTY(BlueprintReadOnly) bool bReady = false;
    UPROPERTY(BlueprintReadOnly) int64 Revision = 0;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonSocialContact> Friends;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonSocialContact> Ignored;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonSocialContact> IncomingFriends;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonSocialContact> OutgoingFriends;
    UPROPERTY(BlueprintReadOnly) FNeomonClanView Clan;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonClanInviteView> ClanInvites;
    UPROPERTY(BlueprintReadOnly) TArray<FNeomonChatMessage> ClanChat;
    UPROPERTY(BlueprintReadOnly) FNeomonSocialPlayerInfo PlayerInfo;
};

// Durable server records. These are never replicated directly to clients.
USTRUCT()
struct FNeomonSocialAccountRecord
{
    GENERATED_BODY()
    UPROPERTY() FString AccountId;
    UPROPERTY() FString Username;
    UPROPERTY() TArray<FString> Friends;
    UPROPERTY() TArray<FString> Ignored;
    UPROPERTY() TArray<FString> IncomingFriends;
    UPROPERTY() TArray<FString> OutgoingFriends;
};

USTRUCT()
struct FNeomonClanMemberRecord
{
    GENERATED_BODY()
    UPROPERTY() FString AccountId;
    UPROPERTY() ENeomonClanRole Role = ENeomonClanRole::Member;
    UPROPERTY() int64 JoinedUnix = 0;
};

USTRUCT()
struct FNeomonClanInvitationRecord
{
    GENERATED_BODY()
    UPROPERTY() FString AccountId;
    UPROPERTY() FString InviterAccountId;
    UPROPERTY() int64 ExpiresUnix = 0;
};

USTRUCT()
struct FNeomonClanRecord
{
    GENERATED_BODY()
    UPROPERTY() FString ClanId;
    UPROPERTY() FString Name;
    UPROPERTY() FString Tag;
    UPROPERTY() FString Description;
    UPROPERTY() FString MessageOfTheDay;
    UPROPERTY() TArray<FNeomonClanMemberRecord> Members;
    UPROPERTY() TArray<FNeomonClanInvitationRecord> Invitations;
};

USTRUCT()
struct FNeomonSocialDatabase
{
    GENERATED_BODY()
    UPROPERTY() int32 SchemaVersion = 1;
    UPROPERTY() int64 Revision = 0;
    UPROPERTY() TArray<FNeomonSocialAccountRecord> Accounts;
    UPROPERTY() TArray<FNeomonClanRecord> Clans;
};
