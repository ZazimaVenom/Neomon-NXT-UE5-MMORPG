#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "NeomonNXTEditorLibrary.generated.h"

/** Editor-only, one-click setup/import helpers for the Neomon NXT plugin. */
UCLASS()
class NEOMONNXTEDITOR_API UNeomonNXTEditorLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()
public:
    /** Imports gameplay-critical art/audio and builds Paper2D sprite/flipbook assets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportCoreAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports all 370 Firewall varieties with supplied frame registration and timing. Safe to rerun; does not rebuild levels or other artwork. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportFirewallRosterAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports or repairs all 64 supplied tamer styles in place, including their full eight-direction animation and cooked assets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportFullTamerRosterAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports every bundled UI image in addition to the core assets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportAllBundledAssets(bool bReplaceExisting, FString& OutReport);

    /** Installs all polished playable maps in place after source-hash and per-pixel collision validation; saves the cooked completion marker and build verification receipt. Stop PIE before running. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportPlayableMapAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports only the small canonical presentation set used by the polished HUD/battle UI. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportPresentationPolishAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports the NeoLab hero, five shop item icons and both currencies with their canonical cooked texture names. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportNeoCarePresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports the Video settings header to its canonical cooked texture path without rebuilding levels. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportVideoPresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Verifies, imports and saves all six original Frontline battlefields to stable cooked UI texture paths. Safe to rerun; no world rebuild. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportFrontlineBattlefields(bool bReplaceExisting, FString& OutReport);

    /** Import the public hub, exact collision registration and NeoKeeper presentation. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportNeoHubAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports all community menu artwork without rebuilding maps or touching saves. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportCommunityPresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports missing original sound effects and repairs their non-looping settings, without changing background music. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool RepairSoundEffects(FString& OutReport);

    /** Imports Relay hero and all eight NeoBadges into stable UI assets without rebuilding public maps. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportRelayPresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports Chronicles hero, crest and both campaign mastery emblems into canonical cooked UI assets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportChroniclesPresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports the GhostLine campaign hero and transparent Firewall mastery emblem into canonical cooked UI assets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportGhostLinePresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Enables the project Custom Depth/Stencil pass and applies all-level rendered component coverage immediately. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ConfigureLevelCustomDepth(FString& OutReport);

    /** Imports only the private Season dashboard and transparent championship emblem. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ImportSeasonPresentationAssets(bool bReplaceExisting, FString& OutReport);

    /** Imports or repairs only the private NeoFarm island sprite, its texture and its named looping music. Existing habitats and characters are preserved. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool PreparePrivateNeoFarm(FString& OutReport);

    /** Repairs all canonical BGM loops in place and imports only missing tracks from retained RawAssets. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool RepairBackgroundMusic(FString& OutReport);

    /** Repairs existing sprite alpha/material/texture settings in place, imports the small presentation set, and registers dynamic content for cooking. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool RepairFieldSpriteRendering(FString& OutReport);

    /** Creates/overwrites plugin-owned MainMenu and PublicWorld levels and places all real playable atlas zones. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool BuildStarterLevels(bool bOverwriteExisting, FString& OutReport);

    /** Repairs saved startup configuration and cooking without rebuilding PublicWorld or changing the open editor level. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool RepairPackagedStartup(FString& OutReport);

    /** Configures GameInstance/default maps so Play starts directly in the native Neomon NXT main menu. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool ConfigureProjectForNeomonNXT(FString& OutReport);

    /** Runs core import followed by starter-level generation. */
    UFUNCTION(BlueprintCallable, Category="Neomon NXT|Editor")
    static bool BuildCompleteGameContent(bool bReplaceExisting, FString& OutReport);
};
