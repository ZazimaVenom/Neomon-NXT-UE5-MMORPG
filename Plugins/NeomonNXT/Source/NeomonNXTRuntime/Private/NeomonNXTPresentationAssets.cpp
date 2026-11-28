#include "NeomonNXTPresentationAssets.h"

#include "Engine/Texture2D.h"

namespace NeomonNXTPresentationAssets
{
    namespace
    {
        const FRegistration CommunityRegistrations[] = {
            { TEXT("CommunityHero"), TEXT("UI/Community/CommunityHero.png"), TEXT("/NeomonNXT/Generated/UI/Community/T_CommunityHero.T_CommunityHero") },
            { TEXT("ClansHero"), TEXT("UI/Community/ClansHero.png"), TEXT("/NeomonNXT/Generated/UI/Community/T_ClansHero.T_ClansHero") },
            { TEXT("TradingHero"), TEXT("UI/Community/TradingHero.png"), TEXT("/NeomonNXT/Generated/UI/Community/T_TradingHero.T_TradingHero") }
        };
        const FRegistration Registrations[] = {
            { TEXT("NeoLabHero"), TEXT("UI/NeoCare/NeoLabHero.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_NeoLabHero.T_NNXT_NeoLabHero") },
            { TEXT("HPCapsuleSmall"), TEXT("UI/NeoCare/HPCapsuleSmall.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Item_HPCapsuleSmall.T_NNXT_Item_HPCapsuleSmall") },
            { TEXT("SPCapsuleSmall"), TEXT("UI/NeoCare/SPCapsuleSmall.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Item_SPCapsuleSmall.T_NNXT_Item_SPCapsuleSmall") },
            { TEXT("NeoMeat"), TEXT("UI/NeoCare/NeoMeat.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Item_NeoMeat.T_NNXT_Item_NeoMeat") },
            { TEXT("CAMTreat"), TEXT("UI/NeoCare/CAMTreat.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Item_CAMTreat.T_NNXT_Item_CAMTreat") },
            { TEXT("ABIMeat"), TEXT("UI/NeoCare/ABIMeat.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Item_ABIMeat.T_NNXT_Item_ABIMeat") },
            { TEXT("Credits"), TEXT("UI/NeoCare/Credits.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Currency_Credits.T_NNXT_Currency_Credits") },
            { TEXT("NeoRubies"), TEXT("UI/NeoCare/NeoRubies.png"), TEXT("/NeomonNXT/UI/NeoCare/T_NNXT_Currency_NeoRubies.T_NNXT_Currency_NeoRubies") }
        };
    }

    TConstArrayView<FRegistration> AllAssets()
    {
        return MakeArrayView(Registrations);
    }

    TConstArrayView<FRegistration> CommunityAssets()
    {
        return MakeArrayView(CommunityRegistrations);
    }

    const TCHAR* ObjectPath(FName Key)
    {
        for (const FRegistration& Entry : CommunityRegistrations)
            if (Key == FName(Entry.Key)) return Entry.TexturePath;
        for (const FRegistration& Entry : Registrations)
            if (Key == FName(Entry.Key)) return Entry.TexturePath;
        return nullptr;
    }

    UTexture2D* LoadTexture(FName Key)
    {
        if (IsRunningDedicatedServer()) return nullptr;
        const TCHAR* Path = ObjectPath(Key);
        if (!Path) return nullptr;
        static TMap<FName, TWeakObjectPtr<UTexture2D>> Cache;
        if (const TWeakObjectPtr<UTexture2D>* Existing = Cache.Find(Key))
            if (Existing->IsValid()) return Existing->Get();
        UTexture2D* Texture = LoadObject<UTexture2D>(nullptr, Path, nullptr, LOAD_NoWarn | LOAD_Quiet);
        if (Texture) Cache.Add(Key, Texture);
        return Texture;
    }

    UTexture2D* ItemTexture(FName ItemId)
    {
        if (ItemId == FName(TEXT("CAMNeoMeat"))) ItemId = FName(TEXT("CAMTreat"));
        for (const FName Known : { FName(TEXT("HPCapsuleSmall")), FName(TEXT("SPCapsuleSmall")),
            FName(TEXT("NeoMeat")), FName(TEXT("CAMTreat")), FName(TEXT("ABIMeat")) })
            if (ItemId == Known) return LoadTexture(Known);
        return nullptr;
    }

    UTexture2D* CurrencyTexture(bool bNeoRubies)
    {
        return LoadTexture(bNeoRubies ? FName(TEXT("NeoRubies")) : FName(TEXT("Credits")));
    }
}
