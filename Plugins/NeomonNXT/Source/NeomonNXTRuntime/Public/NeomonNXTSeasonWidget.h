#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "NeomonNXTUIComponents.h"
#include "NeomonNXTSeasonWidget.generated.h"

class ANeomonNXTPlayerState;
class UNeomonNXTDataSubsystem;
class UNeomonNXTAnimatedPortrait;
class UBorder;
class UImage;
class UProgressBar;
class USizeBox;
class UTextBlock;
class UVerticalBox;
class UWidgetSwitcher;

USTRUCT()
struct FNeomonSeasonPartnerView
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<USizeBox> Bounds;
    UPROPERTY(Transient) TObjectPtr<UBorder> Card;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Stats;
};

USTRUCT()
struct FNeomonSeasonMatchView
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UBorder> Card;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Day;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Home;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Away;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Result;
};

USTRUCT()
struct FNeomonSeasonRosterView
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> Button;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> Portrait;
    UPROPERTY(Transient) TObjectPtr<UImage> Tamer;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Rank;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Name;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Record;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Progress;
};

USTRUCT()
struct FNeomonSeasonRivalryView
{
    GENERATED_BODY()
    UPROPERTY(Transient) TObjectPtr<UBorder> Card;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Names;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Record;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Status;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> Heat;
};

/** Pure presentation of the owner's private, persisted season. Never resolves a booking or awards currency. */
UCLASS()
class NEOMONNXTRUNTIME_API UNeomonNXTSeasonWidget : public UUserWidget
{
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, Category="Neomon NXT|UI") FNeomonUIButtonAction OnAction;
    void ApplyArchivePage(const FNeomonSeasonArchivePage& Page);
    void RefreshFromProfile(ANeomonNXTPlayerState* InPlayerState, UNeomonNXTDataSubsystem* InData);
protected:
    virtual TSharedRef<SWidget> RebuildWidget() override;
    virtual void NativeTick(const FGeometry& MyGeometry, float InDeltaTime) override;
    UFUNCTION() void HandleAction(const FString& Action, int32 Payload);
private:
    void BuildLayout();
    void RefreshWeek();
    void RefreshRoster();
    void RefreshRivalries();
    void RefreshChampionship();
    void RefreshArchive();
    void RefreshTeams(TArray<FNeomonSeasonPartnerView>& Views, const TArray<FNeomonOwnedPartner>& Team, bool bDetailed);
    void RefreshMatches(TArray<FNeomonSeasonMatchView>& Views, const TArray<FNeomonSeasonMatch>& Fixtures, const TArray<FNeomonSeasonTamer>* SavedStandings = nullptr);
    UNeomonNXTActionButton* Button(const FString& Label, const FString& Action, FLinearColor Accent);
    UVerticalBox* BuildTeam(UVerticalBox* Parent, TArray<FNeomonSeasonPartnerView>& Views, bool bDetailed);
    void BuildMatchCard(UVerticalBox* Parent, TArray<FNeomonSeasonMatchView>& Views);
    TWeakObjectPtr<ANeomonNXTPlayerState> PlayerState;
    TWeakObjectPtr<UNeomonNXTDataSubsystem> Data;
    int32 ActiveTab = 0;
    int32 RosterPage = 0;
    int32 RivalryPage = 0;
    int32 ArchivePage = 0;
    int32 PayoutPage = 0;
    int32 HistoricalRosterPage = 0;
    bool bShowHistoricalStandings = false;
    int32 SelectedArchiveWeek = 0;
    bool bHasArchivePage = false;
    bool bArchivePending = false;
    double ArchiveRequestTime = 0.0;
    UPROPERTY(Transient) FNeomonSeasonArchivePage ArchiveSnapshot;
    FString SelectedTamerId;
    FString BoundCareerId;
    bool bCommandPending = false;
    double CommandSentAt = 0.0;
    int32 PendingWeek = 0;
    bool bPendingComplete = false;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> Root;
    UPROPERTY(Transient) TObjectPtr<UWidgetSwitcher> Pages;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> Calendar;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SaveStatus;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> Tabs;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> MatchKicker;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> MatchTitle;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> MatchDetail;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> MatchOutcome;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> MatchAction;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PlayerName;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> OpponentName;
    UPROPERTY(Transient) TObjectPtr<UImage> PlayerTamer;
    UPROPERTY(Transient) TObjectPtr<UImage> OpponentTamer;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PlayerTeamSummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> OpponentTeamSummary;
    UPROPERTY(Transient) TArray<FNeomonSeasonPartnerView> PlayerTeam;
    UPROPERTY(Transient) TArray<FNeomonSeasonPartnerView> OpponentTeam;
    UPROPERTY(Transient) TArray<FNeomonSeasonMatchView> WeekMatches;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> ChampionPortrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ChampionName;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ChampionDetails;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CareerRecord;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CareerRank;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CareerTitles;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> CareerIncome;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> LeagueNews;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RosterPager;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RosterPrevious;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RosterNext;
    UPROPERTY(Transient) TArray<FNeomonSeasonRosterView> RosterRows;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedTamerName;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> SelectedTamerRecord;
    UPROPERTY(Transient) TArray<FNeomonSeasonPartnerView> SelectedTeam;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RivalryPager;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RivalryPrevious;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> RivalryNext;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RivalryEmpty;
    UPROPERTY(Transient) TArray<FNeomonSeasonRivalryView> RivalryCards;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTAnimatedPortrait> TitlePortrait;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> TitleHolder;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> TitleDetails;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> TitleMilestone;
    UPROPERTY(Transient) TObjectPtr<UProgressBar> DefenseProgress;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ReignHistory;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ArchivePager;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ArchivePrevious;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> ArchiveNext;
    UPROPERTY(Transient) TArray<TObjectPtr<UNeomonNXTActionButton>> ArchiveRows;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ArchiveSelection;
    UPROPERTY(Transient) TArray<FNeomonSeasonMatchView> ArchiveMatches;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> ArchivedPayouts;
    UPROPERTY(Transient) TObjectPtr<UVerticalBox> HistoricalStandings;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> HistoricalToggle;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> HistoricalPager;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> HistoricalPrevious;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> HistoricalNext;
    UPROPERTY(Transient) TArray<TObjectPtr<UTextBlock>> HistoricalRows;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RewardSummary;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> RewardForecast;
    UPROPERTY(Transient) TObjectPtr<UTextBlock> PayoutPager;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> PayoutPrevious;
    UPROPERTY(Transient) TObjectPtr<UNeomonNXTActionButton> PayoutNext;
    UPROPERTY(Transient) TArray<TObjectPtr<UTextBlock>> PayoutRows;
};
