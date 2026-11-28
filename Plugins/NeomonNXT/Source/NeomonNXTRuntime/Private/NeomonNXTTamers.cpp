#include "NeomonNXTTamers.h"
#include "NeomonNXTTamerCore.h"

namespace NeomonNXTTamers
{
const TArray<FStyle>& GetRoster()
{
    static const TArray<FStyle> Styles = {
        { FName(TEXT("tamer_002")), TEXT("Signal Scout"), TEXT("Cobalt jacket with cream collar and lime zipper. Charcoal shorts.") },
        { FName(TEXT("tamer_003")), TEXT("Mint Medic"), TEXT("Coral vest over cream short sleeves. Navy skirt-shorts.") },
        { FName(TEXT("tamer_004")), TEXT("Night Courier"), TEXT("Plum hooded short jacket with turquoise lining. Slate tapered trousers.") },
        { FName(TEXT("tamer_005")), TEXT("Orbit Mechanic"), TEXT("Pale grey cropped mechanic jacket over coral top. Indigo dungaree shorts.") },
        { FName(TEXT("tamer_014")), TEXT("Moss Ranger"), TEXT("Sage sleeveless utility vest over ochre long-sleeve shirt. Brown cropped trousers.") },
        { FName(TEXT("tamer_015")), TEXT("Sunline Runner"), TEXT("Burnt-orange zip vest over white athletic shirt. Teal running shorts over navy tights.") },
        { FName(TEXT("tamer_016")), TEXT("Glacier Medic"), TEXT("Powder-blue ear-covering knit cap. White short medical jacket with cobalt trim and plain square badge.") },
        { FName(TEXT("tamer_017")), TEXT("Ember Surveyor"), TEXT("Rust bomber jacket over cream high-neck shirt. Dark moss cargo trousers.") },
        { FName(TEXT("tamer_018")), TEXT("Dune Pilot"), TEXT("Sand cropped jacket with dark teal sleeves. Charcoal shorts and opaque rust tights.") },
        { FName(TEXT("tamer_019")), TEXT("Patch Gardener"), TEXT("Apricot short-sleeve shirt under turquoise gardening overalls with rolled cuffs. Brown low boots.") },
        { FName(TEXT("tamer_020")), TEXT("Canyon Guide"), TEXT("Brick-red sleeveless vest over sage shirt. Cream cuffed field trousers.") },
        { FName(TEXT("tamer_021")), TEXT("Copper Archivist"), TEXT("Mustard cardigan over cream blouse. Chocolate knee-length skirt over navy leggings.") },
        { FName(TEXT("tamer_022")), TEXT("Canopy Cadet"), TEXT("Pale yellow short-brim cap worn forward. Sky-blue quilted vest over coral shirt.") },
        { FName(TEXT("tamer_023")), TEXT("Circuit Dancer"), TEXT("Cream cropped sports jacket with magenta cuffs. Orange pleated skort over navy tights.") },
        { FName(TEXT("tamer_024")), TEXT("Field Botanist"), TEXT("Olive bucket hat with cream band. Warm white short coat over lavender shirt.") },
        { FName(TEXT("tamer_025")), TEXT("Harvest Keeper"), TEXT("Forest-green buttoned vest over cream sleeves. Ochre trousers.") },
        { FName(TEXT("tamer_026")), TEXT("Beacon Trekker"), TEXT("Navy hiking jacket with cream shoulder panels. Sand shorts over charcoal leggings.") },
        { FName(TEXT("tamer_027")), TEXT("Ridge Spotter"), TEXT("Bright saffron overshirt over slate tee. Dark blue cargo shorts.") },
        { FName(TEXT("tamer_028")), TEXT("Creek Angler"), TEXT("Soft teal bucket hat. Cream short-sleeve utility jacket over salmon shirt.") },
        { FName(TEXT("tamer_029")), TEXT("Marsh Warden"), TEXT("Dark olive field jacket with golden collar. Tan trousers.") },
        { FName(TEXT("tamer_030")), TEXT("Studio Mixer"), TEXT("Plum varsity jacket with cream sleeves over peach top. Charcoal knee-length shorts.") },
        { FName(TEXT("tamer_031")), TEXT("Cloud Researcher"), TEXT("Light cyan lab jacket with lavender lapels over charcoal shirt. White belt.") },
        { FName(TEXT("tamer_032")), TEXT("Prism Baker"), TEXT("Lilac soft baker cap. Pink short jacket over white apron-front tunic.") },
        { FName(TEXT("tamer_033")), TEXT("Harbor Technician"), TEXT("Cobalt utility jacket with orange chest stripe. Navy overalls with one visible cream strap.") },
        { FName(TEXT("tamer_034")), TEXT("Grove Apprentice"), TEXT("Mustard headband. Coral shirt under short cream sleeveless coat.") },
        { FName(TEXT("tamer_035")), TEXT("Volt Repairer"), TEXT("Slate work jacket with bright orange elbow panels. Cobalt undershirt.") },
        { FName(TEXT("tamer_036")), TEXT("Honey Trailkeeper"), TEXT("Soft amber cap with a short visor. Cream tunic under lime short vest.") },
        { FName(TEXT("tamer_037")), TEXT("Fern Navigator"), TEXT("Pale mint utility shirt with rolled sleeves. Apricot vest.") },
        { FName(TEXT("tamer_038")), TEXT("Freshwater Scholar"), TEXT("White open overshirt over mint high-neck top. Charcoal blue trousers.") },
        { FName(TEXT("tamer_039")), TEXT("Forge Sprinter"), TEXT("Red cropped track jacket with cream collar. Graphite shorts over plum tights.") },
        { FName(TEXT("tamer_044")), TEXT("Aurora Designer"), TEXT("Deep purple coat ending at hips over cream turtleneck. Silver-grey leggings.") },
        { FName(TEXT("tamer_045")), TEXT("Scarlet Signalman"), TEXT("Cream sleeveless jacket over black short-sleeve shirt. Brick cargo trousers.") },
        { FName(TEXT("tamer_046")), TEXT("Oak Mentor"), TEXT("Lime waistcoat over warm cream sleeves. Olive trousers.") },
        { FName(TEXT("tamer_047")), TEXT("Twilight Strategist"), TEXT("Berry asymmetrical short jacket over charcoal top. Indigo narrow trousers.") },
        { FName(TEXT("tamer_048")), TEXT("Flare Designer"), TEXT("Magenta sleeveless hoodie over pale yellow shirt. Navy pleated skirt over cocoa leggings.") },
        { FName(TEXT("tamer_049")), TEXT("Icefield Assistant"), TEXT("Soft lavender brimless cap. Sky-blue short lab coat over plum shirt.") },
        { FName(TEXT("tamer_050")), TEXT("Cobalt Swimmer"), TEXT("Turquoise zip-up sports jacket with lemon shoulder panels. Navy shorts over magenta leggings.") },
        { FName(TEXT("tamer_051")), TEXT("Metro Coder"), TEXT("Charcoal hooded jacket with plum sleeves. Mint tee.") },
        { FName(TEXT("tamer_052")), TEXT("Ink Cartographer"), TEXT("Slate-purple buttoned short coat over rust blouse. Dark blue culottes.") },
        { FName(TEXT("tamer_053")), TEXT("Festival Host"), TEXT("Raspberry cap with cream brim. White bomber jacket over teal shirt.") },
        { FName(TEXT("tamer_054")), TEXT("Violet Gatekeeper"), TEXT("Plum peaked cap with plain silver rectangle. Pale grey high-collar jacket with forest-green front panel.") },
        { FName(TEXT("tamer_055")), TEXT("Citrus Dispatcher"), TEXT("Pale lime waistcoat over lavender long sleeves. Deep green trousers.") },
        { FName(TEXT("tamer_056")), TEXT("Indigo Transit"), TEXT("Navy cropped conductor jacket with turquoise lapels. Rust shirt.") },
        { FName(TEXT("tamer_057")), TEXT("Lilac Commuter"), TEXT("Turquoise short blazer over cream blouse. Slate A-line skirt with opaque black tights.") },
        { FName(TEXT("tamer_058")), TEXT("Brickline Messenger"), TEXT("Cobalt open hoodie over orange tee. Charcoal shorts.") },
        { FName(TEXT("tamer_059")), TEXT("Plum Streetguide"), TEXT("Scarlet varsity vest over lavender sleeves. Dark blue cuffed shorts over aubergine tights.") },
        { FName(TEXT("tamer_060")), TEXT("Roseway Caretaker"), TEXT("Dusty pink rounded beret. Burgundy cardigan over cream shirt.") },
        { FName(TEXT("tamer_061")), TEXT("Azure Intern"), TEXT("Vivid blue sweater with violet shoulder panels. Slate-blue shorts.") },
        { FName(TEXT("tamer_062")), TEXT("Frost Performer"), TEXT("Powder-blue cropped coat with pink cuffs. Violet tunic.") },
        { FName(TEXT("tamer_063")), TEXT("Rooftop Runner"), TEXT("Rust short hooded jacket over cream shirt. Maroon knee shorts over navy tights.") },
        { FName(TEXT("tamer_064")), TEXT("Tide Arcade"), TEXT("Plum sleeveless hooded vest over cream top. Magenta skirt over charcoal leggings.") },
        { FName(TEXT("tamer_065")), TEXT("Storm Pathfinder"), TEXT("Deep blue high-collar jacket with burgundy front panel. Tan belt.") },
        { FName(TEXT("tamer_066")), TEXT("Quartz Marshal"), TEXT("Cream structured short jacket with graphite shoulder yoke. Green neck tab.") },
        { FName(TEXT("tamer_067")), TEXT("Amethyst Steward"), TEXT("Pale sage vest over lavender rolled sleeves. Graphite trousers.") },
        { FName(TEXT("tamer_068")), TEXT("Workshop Scholar"), TEXT("White short work coat with violet collar over mint shirt. Charcoal trousers.") },
        { FName(TEXT("tamer_069")), TEXT("Neon Broadcaster"), TEXT("Violet cropped jacket over pale pink shirt. Graphite skort with navy tights.") },
        { FName(TEXT("tamer_082")), TEXT("Rust Caravan"), TEXT("Burnt-orange utility vest over slate sleeves. Ochre cuffed trousers.") },
        { FName(TEXT("tamer_083")), TEXT("Pearl Naturalist"), TEXT("Mint sleeveless field coat over white high-neck shirt. Moss shorts over slate leggings.") },
        { FName(TEXT("tamer_084")), TEXT("Coral Explorer"), TEXT("Sky-blue short jacket over apricot tee. Rust cargo shorts.") },
        { FName(TEXT("tamer_085")), TEXT("Lagoon Climber"), TEXT("Mustard high-collar vest over teal sleeves. Brick-red climbing trousers.") },
        { FName(TEXT("tamer_086")), TEXT("Silver Relay"), TEXT("Forest-green jacket over rust shirt. Cream short neck wrap.") },
        { FName(TEXT("tamer_087")), TEXT("Winter Archivist"), TEXT("Pale blue short coat with plum lapels over cream shirt. Indigo trousers.") },
        { FName(TEXT("tamer_088")), TEXT("Clover Nomad"), TEXT("Olive short capelet attached to a cream jacket. Orange tunic hem.") },
        { FName(TEXT("tamer_089")), TEXT("Crimson Rookie"), TEXT("Red open varsity jacket with white sleeves over pale blue tee. Navy cuffed shorts.") },
    };
    return Styles;
}
bool IsValidStyle(FName StyleId)
{
    return GetRoster().ContainsByPredicate([StyleId](const FStyle& Entry) { return Entry.Id == StyleId; });
}
FName StyleForIndex(int32 Index)
{
    const TArray<FStyle>& Styles = GetRoster();
    return Styles.IsValidIndex(Index) ? Styles[Index].Id : Styles[0].Id;
}
FName StyleForStableId(const FString& StableId)
{
    const FTCHARToUTF8 Bytes(*StableId);
    return StyleForIndex(NeomonNXTTamerCore::StyleIndexForKey(std::string_view(Bytes.Get(), Bytes.Length())));
}
FString DisplayName(FName StyleId)
{
    if (const FStyle* Found = GetRoster().FindByPredicate([StyleId](const FStyle& Entry) { return Entry.Id == StyleId; })) return Found->Name;
    return TEXT("Unknown tamer style");
}
FString ThumbnailPath(FName StyleId)
{
    if (!IsValidStyle(StyleId)) return FString();
    const FString Id = StyleId.ToString().ToLower();
    return FString::Printf(TEXT("/NeomonNXT/Generated/Tamers/%s/down/T_%s_down_00.T_%s_down_00"), *Id, *Id, *Id);
}
FString AnimationPath(FName StyleId)
{
    if (!IsValidStyle(StyleId)) return FString();
    const FString Id = StyleId.ToString().ToLower();
    return FString::Printf(TEXT("/NeomonNXT/Generated/Tamers/%s/DA_%s_Animation.DA_%s_Animation"), *Id, *Id, *Id);
}
}
