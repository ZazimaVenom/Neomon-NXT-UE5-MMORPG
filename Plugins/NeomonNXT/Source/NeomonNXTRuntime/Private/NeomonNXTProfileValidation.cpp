#include "NeomonNXTProfileValidation.h"
#include "Dom/JsonObject.h"
#include "Serialization/JsonReader.h"
#include "Serialization/JsonSerializer.h"

bool NeomonNXTProfileValidation::Validate(const FNeomonPlayerProfile& Profile, const FString& ExpectedAccountId, FString& Error)
{
    Error.Reset();
    if (ExpectedAccountId.IsEmpty() || Profile.AccountId != ExpectedAccountId || Profile.Username.IsEmpty())
    {
        Error = TEXT("Profile identity is missing or does not match the authenticated account.");
        return false;
    }
    TSet<FGuid> Owned;
    for (const FNeomonOwnedPartner& Partner : Profile.Collection)
    {
        if (!Partner.IsValid() || Owned.Contains(Partner.InstanceId))
        {
            Error = TEXT("The collection contains a missing or duplicate partner identity.");
            return false;
        }
        Owned.Add(Partner.InstanceId);
    }
    TSet<FGuid> Party;
    for (const FGuid& Id : Profile.Party)
    {
        if (!Owned.Contains(Id) || Party.Contains(Id))
        {
            Error = TEXT("A party member is missing from the collection or appears more than once.");
            return false;
        }
        Party.Add(Id);
    }
    if (Profile.CommerceRevision < 0 || Profile.NeoLabRecoveryRevision < 0)
    {
        Error = TEXT("Profile transaction revisions are invalid.");
        return false;
    }
    if (Profile.bNeoKeeperScanMastery != Profile.NeoKeeperVictoryBattleId.IsValid())
    {
        Error = TEXT("The NeoKeeper's mastery and first-victory receipt do not match.");
        return false;
    }
    for (const FNeomonScanRecord& Scan : Profile.Scans)
    {
        if (Scan.NeoKeeperScanTenths < 0 || Scan.NeoKeeperScanTenths > 9 ||
            (Scan.NeoKeeperScanTenths != 0 && (!Profile.bNeoKeeperScanMastery || Scan.Variant != ENeomonVariant::Normal)))
        {
            Error = TEXT("A NeoKeeper fractional scan reward is invalid.");
            return false;
        }
    }
    if (Profile.Frontline.Wins < 0 || Profile.Frontline.Losses < 0 || Profile.Frontline.Draws < 0 ||
        Profile.Frontline.CreditsEarned < 0 || Profile.Frontline.ExperienceEarned < 0 ||
        (Profile.Frontline.PendingBattleId.IsValid() && Profile.Frontline.PendingBattleId == Profile.Frontline.LastSettledBattleId))
    {
        Error = TEXT("Frontline career statistics or the pending battle receipt are invalid.");
        return false;
    }
    const FNeomonFrontlineCareer& Frontline = Profile.Frontline;
    if (Frontline.bPendingOutcomeReady)
    {
        if (!Frontline.PendingBattleId.IsValid() || Frontline.PendingWinner < INDEX_NONE || Frontline.PendingWinner > 1 ||
            Frontline.PendingReason.Len() > 256 || Frontline.PendingCredits < 0 || Frontline.PendingCredits > 48000 ||
            Frontline.PendingExperience < 0 || Frontline.PendingExperience > 67200 || Frontline.PendingPartnerIds.Num() > 12 ||
            (Frontline.PendingWinner == 0 && Frontline.PendingPartnerIds.IsEmpty()) ||
            (Frontline.PendingWinner != 0 && (Frontline.PendingCredits != 0 || Frontline.PendingExperience != 0 || !Frontline.PendingPartnerIds.IsEmpty())))
        {
            Error = TEXT("The completed Frontline outcome receipt is invalid.");
            return false;
        }
        TSet<FGuid> FrontlineParticipants;
        for (const FGuid& Id : Frontline.PendingPartnerIds)
        {
            if (!Id.IsValid() || !Owned.Contains(Id) || FrontlineParticipants.Contains(Id))
            { Error = TEXT("A Frontline reward participant is missing or duplicated."); return false; }
            FrontlineParticipants.Add(Id);
        }
    }
    else if (Frontline.PendingWinner != INDEX_NONE || !Frontline.PendingReason.IsEmpty() || Frontline.PendingCredits != 0 ||
        Frontline.PendingExperience != 0 || !Frontline.PendingPartnerIds.IsEmpty())
    {
        Error = TEXT("An incomplete Frontline receipt contains an unconfirmed result.");
        return false;
    }
    return true;
}

bool NeomonNXTProfileValidation::HasRequiredJsonFields(const FString& Json)
{
    TSharedPtr<FJsonObject> Root;
    if (!FJsonSerializer::Deserialize(TJsonReaderFactory<>::Create(Json), Root) || !Root.IsValid()) return false;
    // These four fields predate Season/Ranked. Newer optional fields may still
    // migrate normally, but a truncated/default object must not pass as an account.
    FString Account, Username;
    const TArray<TSharedPtr<FJsonValue>>* Collection = nullptr;
    const TArray<TSharedPtr<FJsonValue>>* Party = nullptr;
    return (Root->TryGetStringField(TEXT("accountId"), Account) || Root->TryGetStringField(TEXT("AccountId"), Account)) &&
        !Account.IsEmpty() &&
        (Root->TryGetStringField(TEXT("username"), Username) || Root->TryGetStringField(TEXT("Username"), Username)) &&
        !Username.IsEmpty() &&
        (Root->TryGetArrayField(TEXT("collection"), Collection) || Root->TryGetArrayField(TEXT("Collection"), Collection)) &&
        (Root->TryGetArrayField(TEXT("party"), Party) || Root->TryGetArrayField(TEXT("Party"), Party));
}
