#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "NeomonNXTTypes.h"
#include "NeomonNXTGameMode.generated.h"

class ANeomonNXTPlayerController;
class ANeomonNXTBattleActor;
class ANeomonNXTPlayerState;

/** Authoritative public-world rules, authentication gate, autosave and battle factory. */
UCLASS(BlueprintType, Blueprintable)
class NEOMONNXTRUNTIME_API ANeomonNXTGameMode : public AGameModeBase
{
    GENERATED_BODY()
public:
    ANeomonNXTGameMode();
    virtual void BeginPlay() override;
    virtual void PreLogin(const FString& Options, const FString& Address, const FUniqueNetIdRepl& UniqueId, FString& ErrorMessage) override;
    virtual void PostLogin(APlayerController* NewPlayer) override;
    virtual void HandleStartingNewPlayer_Implementation(APlayerController* NewPlayer) override;
    virtual void Logout(AController* Exiting) override;


    /** Called only by the connected player's server RPC. Validates/creates the account from the host UE SaveGame and spawns gameplay only after success. */
    bool AuthenticatePlayer(ANeomonNXTPlayerController* Controller, bool bCreateAccount, const FString& Username, const FString& Password,
        FString& OutUsername, FString& OutAccountId, FString& OutError);
    /** Authenticated server-world channel; independent of habitat, pawn and private instance. */
    int32 BroadcastWorldChat(const FNeomonChatMessage& Message, const ANeomonNXTPlayerController* Excluded = nullptr);
    void JoinWorldChat(ANeomonNXTPlayerController* Controller);
    void LeaveWorldChat(ANeomonNXTPlayerController* Controller);

    /** Read-only native battle factory configuration, with the standard actor as a safe fallback. */
    UClass* GetBattleActorClass() const;

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    ANeomonNXTBattleActor* StartWildBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|NEOHUB")
    ANeomonNXTBattleActor* StartNeoKeeperBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Battle")
    ANeomonNXTBattleActor* StartAIRivalBattleFor(ANeomonNXTPlayerController* Controller, const FString& RivalId, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Season")
    ANeomonNXTBattleActor* StartSeasonBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Story")
    ANeomonNXTBattleActor* StartStoryBossBattleFor(ANeomonNXTPlayerController* Controller, int32 Chapter, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Story")
    ANeomonNXTBattleActor* StartFinalStoryBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError);

    /** All private campaign factories validate the authenticated owner's current private scene. */
    bool InteractRelayNPCFor(ANeomonNXTPlayerController* Controller, FName NPCId, FString& OutError, bool bAdvanceQuest = false);
    ANeomonNXTBattleActor* StartRelayBattleFor(ANeomonNXTPlayerController* Controller, FName NPCId, FString& OutError);
    ANeomonNXTBattleActor* StartRelayFieldTrainingFor(ANeomonNXTPlayerController* Controller, FString& OutError);
    ANeomonNXTBattleActor* ResumeRelayBattleFor(ANeomonNXTPlayerController* Controller, FString& OutError);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Persistence")
    bool SavePlayer(ANeomonNXTPlayerState* PlayerState, bool bAllowAutomaticWrite = true);

    /** Called once after the owner acknowledges a complete profile (directly for the listen host). */
    void FinishAuthenticatedPlayerLogin(ANeomonNXTPlayerController* Controller);

    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Persistence")
    void SaveAllPlayers();

protected:
    UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category="Neomon NXT|Battle")
    TSubclassOf<ANeomonNXTBattleActor> BattleActorClass;

private:
    TMap<TWeakObjectPtr<ANeomonNXTPlayerController>, FString> WorldChatMembers;
    FTimerHandle AutosaveTimer;
    FTimerHandle RankedRefreshTimer;
    void RefreshRankedSeason();
};
