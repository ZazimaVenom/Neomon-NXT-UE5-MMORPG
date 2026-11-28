#include "NeomonNXTAnimationAssets.h"
#include "PaperFlipbook.h"

const TCHAR* NeomonNXTPartnerArt::VariantFolder(ENeomonVariant Variant)
{
    switch (Variant)
    {
        case ENeomonVariant::CyberParadox: return TEXT("CyberParadox");
        case ENeomonVariant::Shiny: return TEXT("Shiny");
        case ENeomonVariant::Firewall: return TEXT("Firewall");
        default: return TEXT("Normal");
    }
}

UPaperFlipbook* UNeomonNXTTamerAnimationSet::GetForFacing(ENeomonFacing Facing) const
{
    // Source directional folders were verified against the uploaded frames:
    // left faces screen-left and right faces screen-right. Keep the mapping direct.
    switch (Facing)
    {
        case ENeomonFacing::DownLeft: return DownLeft;
        case ENeomonFacing::Left: return Left;
        case ENeomonFacing::UpLeft: return UpLeft;
        case ENeomonFacing::Up: return Up;
        case ENeomonFacing::UpRight: return UpRight;
        case ENeomonFacing::Right: return Right;
        case ENeomonFacing::DownRight: return DownRight;
        default: return Down;
    }
}
