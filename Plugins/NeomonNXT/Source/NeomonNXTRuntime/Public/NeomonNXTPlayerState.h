#pragma once
#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTHealingTypes.h"
#include "NeomonNXTPlayerState.generated.h"

DECLARE_DYNAMIC_MULTICAST_DELEGATE(FNeomonProfileChangedEvent);
DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FNeomonHealResultEvent, const FNeomonHealReceipt&, Receipt);

enum class ENeomonAudioCue : uint8;

UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTPlayerState : public APlayerState
{
    GENERATED_BODY()
public:
    ANeomonNXTPlayerState();
    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;
    virtual void Tick(float DeltaSeconds) override;

    // Disk state is not one unbounded actor-channel property. The owner receives
    // complete checked snapshots through its controller; public presence stays replicated.
    UPROPERTY(BlueprintReadOnly, Category="Neomon NXT|Profile")
    FNeomonPlayerProfile Profile;

    UPROPERTY(ReplicatedUsing=OnRep_Profile, BlueprintReadOnly, Category="Neomon NXT|NeoDex")
    FNeomonScanPolicy ScanPolicy;

    UPROPERTY(Replicated, BlueprintReadOnly, Category="Neomon NXT|Profile")
    FNeomonPublicPlayerSnapshot PublicSnapshot;

    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|Profile")
    FNeomonProfileChangedEvent OnProfileChanged;

    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|NeoLab")
    FNeomonHealResultEvent OnNeoLabHealResult;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Profile")
    bool HasStarter() const { return Profile.Collection.Num() > 0; }

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Party")
    bool GetPartner(FGuid InstanceId, FNeomonOwnedPartner& OutPartner) const;

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Scan")
    int32 GetScanPercent(FName SpeciesId, ENeomonVariant Variant) const;

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Starter")
    void ServerChooseStarter(FName SpeciesId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Party")
    void ServerSetParty(const TArray<FGuid>& NewParty);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Tamer")
    void ServerSetTamerStyle(FName TamerStyleId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoLab")
    void ServerMaterialize(FName SpeciesId, ENeomonVariant Variant);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoLab")
    void ServerHealAll();

    /** UI request identity prevents duplicate recovery on a retried reliable action. */
    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoLab")
    void ServerRequestNeoLabHeal(FGuid RequestId);

    UFUNCTION(Client, Reliable)
    void ClientNeoLabHealResult(const FNeomonHealReceipt& Receipt);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoFarm")
    void ServerFeedABIMeat(FGuid InstanceId, ENeomonCurrency Currency);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Economy")
    void ServerConvertNeoRubiesToCredits(int32 RubyAmount);


    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Shop")
    void ServerPurchaseItem(FName ItemId, ENeomonCurrency Currency, int32 Quantity = 1);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Items")
    void ServerUseHealingItem(FGuid InstanceId, FName ItemId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoFarm")
    void ServerSetFarmResident(FGuid InstanceId, bool bResident);

    /** In-world care: only the authenticated owner's currently placed residents. */
    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoFarm")
    void ServerFeedFarmResident(FGuid InstanceId, FName ItemId, ENeomonTrainingStat Stat);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoFarm")
    void ServerUseCAMTreat(FGuid InstanceId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Items")
    void ServerUseABIMeat(FGuid InstanceId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|NeoFarm")
    void ServerUseNeoMeat(FGuid InstanceId, ENeomonTrainingStat Stat);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Evolution")
    void ServerEvolve(FGuid InstanceId, FName TargetSpeciesId);

    UFUNCTION(BlueprintCallable, Server, Reliable, Category="Neomon NXT|Evolution")
    void ServerDeEvolve(FGuid InstanceId, FName TargetSpeciesId);

    UFUNCTION(BlueprintPure, Category="Neomon NXT|Inventory")
    int32 GetInventoryQuantity(FName ItemId) const;

    /** True while a live battle or a saved Season battle decision locks this profile. */
    bool HasActiveBattle() const;

    /** Server-only campaign mutation helpers used by GameMode/Battle/Ranked systems. */
    void BeginSecondStory();
    void RecordStoryBossVictory(int32 Chapter);
    void RecordFinalStoryVictory();
    void MarkProfileChanged();

    void InitializeServerProfile(const FNeomonPlayerProfile& InProfile);
    bool HasInitializedServerProfile() const { return HasAuthority() && !InitializedServerAccountId.IsEmpty() && Profile.AccountId == InitializedServerAccountId; }
    bool ApplyOwnerProfileSnapshot(const FNeomonPlayerProfile& InProfile, const FString& ExpectedAccountId);
    void AwardScan(FName SpeciesId, ENeomonVariant Variant, int32 BaseAmount, bool bAllowMasteryBonus = true);
    void AwardCredits(int64 Amount);
    void AwardNeoRubies(int32 Amount);
    void SetCurrentMap(int32 MapId);
    void RefreshPublicSnapshot();
    /** Repairs only a complete party wipeout; partial damage and boxed partners are untouched. */
    bool RecoverDefeatedParty();
    void ApplyBattleTeamResult(const FNeomonBattleTeam& Team, bool bRestoreDefeatedParty = false);
    bool ConsumeBattleItem(FName ItemId, int32 Amount = 1);
    /** Applies the shared XP rules once per owned partner and returns a battle-result summary. */
    FString AwardExperienceToParty(int64 ExperiencePerPartner);

protected:
    FString InitializedServerAccountId;
    UFUNCTION() void OnRep_Profile();
    FNeomonOwnedPartner* FindPartnerMutable(const FGuid& InstanceId);
    FNeomonScanRecord* FindScanMutable(FName SpeciesId, ENeomonVariant Variant);
    FNeomonInventoryEntry* FindInventoryMutable(FName ItemId);
    FNeomonOwnedPartner MakePartner(FName SpeciesId, ENeomonVariant Variant, int32 InitialLevel = 1) const;
    bool ReconcileCombatBalance();
    bool UpgradeLegacyStarter();
    bool ReconcileProgression();
    bool ReconcileNeoDexHistory();
    void RefreshScanPolicy();
    void NotifyProgression(const FString& Title, const FString& Message) const;
    void NotifyProgression(const FString& Title, const FString& Message, ENeomonAudioCue Cue) const;
    void TransformPartner(FGuid InstanceId, FName TargetSpeciesId, bool bDeEvolution);
    void ProcessNeoLabHeal(const FGuid& RequestId, bool bLegacyRequest);
    UPROPERTY(Transient) TArray<FNeomonHealReceipt> RecentNeoLabHealReceipts;
    double LastNeoLabHealRequestTime = -100.0;
    TMap<FGuid, float> PartyCAMElapsed;
    void AddInventory(FName ItemId, int32 Amount);
    bool ConsumeInventory(FName ItemId, int32 Amount = 1);
};
