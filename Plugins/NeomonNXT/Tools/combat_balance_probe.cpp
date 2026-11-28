// This audit calls the same portable rules used by the UE authority and rivals.
// It deliberately does not maintain a second implementation of battle arithmetic.
#include "../Source/NeomonNXTRuntime/Public/NeomonNXTCombatCore.h"
#include "../Source/NeomonNXTRuntime/Public/NeomonNXTEvolutionCore.h"
#include <array>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

namespace Core = NeomonNXTCombatCore;
struct Species
{
    std::string Id;
    int Rank = 2, Affinity = 0, Element = 0;
    std::array<int,6> Base{};
    std::vector<Core::Move> Moves;
};
int Checks = 0;
void Require(bool Value, const char* Message)
{
    ++Checks;
    if (!Value) { std::cerr << "FAIL: " << Message << '\n'; std::exit(1); }
}
Core::Unit Build(const Species& S, int Level, int ABI = 0, int TrainingChannel = 0)
{
    Core::Unit U;
    U.Level = Level;
    int V[6]{};
    for (int I=0;I<6;++I) V[I] = Core::Stat(S.Base[I],Level,S.Rank,ABI,
        ((TrainingChannel == 1 && I == 2) || (TrainingChannel == 2 && I == 4)) ? 150 : 0,I);
    U.HP = U.MaxHP = V[0]; U.SP = U.MaxSP = V[1]; U.Attack = V[2];
    U.Defense = V[3]; U.Spirit = V[4]; U.Speed = V[5];
    U.Affinity = S.Affinity; U.Element = S.Element; U.Moves = S.Moves;
    for (auto& M : U.Moves) M.SPCost += S.Rank;
    return U;
}
int Strongest(const Core::Unit& A, const Core::Unit& D, bool Advantage)
{
    auto Attacker = A, Defender = D;
    Attacker.Affinity = Advantage ? 1 : 0; Defender.Affinity = Advantage ? 2 : 0;
    Defender.Element = Advantage ? 3 : 0;
    const int Element = Advantage ? 1 : 0;
    return std::max(Core::CalculateDamage(Attacker,Defender,{145,4,0,Element},1.08f),
        Core::CalculateDamage(Attacker,Defender,{155,5,1,Element},1.08f));
}
int main()
{
    std::cout << std::setprecision(17);
    int Count = 0; std::cin >> Count;
    Require(Count == 370, "Exactly 370 provided species are audited");
    std::vector<Species> Roster;
    for (int I=0;I<Count;++I)
    {
        Species S; int MoveCount = 0;
        std::cin >> S.Id >> S.Rank >> S.Affinity >> S.Element;
        for (auto& V : S.Base) std::cin >> V;
        std::cin >> MoveCount;
        for (int J=0;J<MoveCount;++J)
        {
            Core::Move M; std::cin >> M.Power >> M.SPCost >> M.DamageClass >> M.Element;
            S.Moves.push_back(M);
        }
        Require(bool(std::cin) && MoveCount > 0 && MoveCount <= 4, "Every imported species has a valid battle loadout");
        Roster.push_back(S);
    }
    // Independent reference examples: floor, class routing, guard, type and element.
    Core::Unit A,D; A.Attack=100; A.Spirit=200; D.Defense=50; D.Spirit=150;
    Require(Core::CalculateDamage(A,D,{100,0,0,0},1.0f)==66, "Reference physical golden: 8+72-14");
    Require(Core::CalculateDamage(A,D,{155,5,1,0},1.0f)==170, "Reference special golden uses INT vs INT");
    auto Armor = D; Armor.Defense=10000;
    auto Mind = D; Mind.Spirit=10000;
    Require(Core::CalculateDamage(A,Armor,{155,5,1,0},1.0f)==170, "Armor cannot reduce a special hit");
    Require(Core::CalculateDamage(A,Mind,{100,0,0,0},1.0f)==66, "INT cannot reduce a physical hit");
    Require(Core::CalculateDamage(A,Armor,{100,0,0,0},1.0f)==1, "High DEF blocks the physical class");
    Require(Core::CalculateDamage(A,Mind,{155,5,1,0},1.0f)==1, "High INT blocks the special class");
    D.Guarding=true;
    Require(Core::CalculateDamage(A,D,{100,0,0,0},1.0f)==33, "Guard halves physical damage");
    D.Guarding=false;
    Require(Core::Damage(1,100,50,100,1.0f)==Core::Damage(200,100,50,100,1.0f), "Level is not multiplied a second time after stats");
    const float TypeChart[4][4] = {{1,1,1,1},{1,1,2,.5f},{1,.5f,1,2},{1,2,.5f,1}};
    const bool ElementChart[9][9] = {
        {},{false,false,false,true},{false,true},{false,false,true},
        {false,false,false,false,false,true},{false,false,false,false,false,false,true},
        {false,false,false,false,true},{false,false,false,false,false,false,false,false,true},
        {false,false,false,false,false,false,false,true}};
    for (int T=0;T<4;++T) for (int U=0;U<4;++U)
    {
        Require(Core::TypeMultiplier(T,U)==TypeChart[T][U], "Every affinity pair agrees with the published triangle");
        std::cout << "TYPE " << T << ' ' << U << ' ' << Core::TypeMultiplier(T,U) << '\n';
        for (int E=0;E<9;++E) for (int F=0;F<9;++F)
        {
            const float Element = ElementChart[E][F] ? 1.5f : 1.0f;
            Require(Core::ElementMultiplier(E,F)==Element, "Every element pair matches the reference chart");
            Require(Core::Effectiveness(T,U,E,F)==TypeChart[T][U]*Element, "The two independent matchup factors multiply");
        }
    }
    for (int E=0;E<9;++E) for (int F=0;F<9;++F)
        std::cout << "ELEMENT " << E << ' ' << F << ' ' << Core::ElementMultiplier(E,F) << '\n';
    Require(Core::Stat(197,50,2,0,0,0)==1275, "Reference Rookie HP at level 50");
    Require(Core::Stat(34,50,2,0,0,2)==210, "Reference Rookie ATK at level 50");
    Require(Core::Stat(197,50,2,200,100,0)==1630, "ABI applies before a legal +100 permanent HP bonus");
    Require(Core::Stat(197,0,2,-5,-3,0)==197, "Stat lower bounds are safe");
    Require(Core::Stat(197,1000,2,1000,0,0)==Core::Stat(197,200,2,200,0,0), "Level and ABI caps apply");
    const auto FullTraining = NeomonNXTEvolutionCore::TrainingCapacity(200)*10LL;
    Require(FullTraining==1500 && NeomonNXTEvolutionCore::TrainingUsedTenths(0,0,150,0,0,0)==FullTraining &&
        NeomonNXTEvolutionCore::TrainingUsedTenths(0,0,0,0,150,0)==FullTraining,
        "Each maximum offensive allocation fits the real Neomon training budget separately");
    Require(!NeomonNXTEvolutionCore::CanTrain(200,FullTraining,10), "The actual training rule rejects another stat point at capacity");
    Require(Core::ComboMultiplier(100,true,.199f)==1.25f && Core::ComboMultiplier(100,true,.2f)==1.0f,
        "CAM combo probability has the reference boundary");
    Require(Core::ComboMultiplier(100,false,0.0f)==1.0f && Core::ComboMultiplier(19,true,0.0f)==1.0f,
        "Combo requires both a living ally and sufficient CAM");
    const int Levels[] = {1,5,10,30,50,100,200};
    for (const auto& S : Roster) for (int Level : Levels)
    {
        auto U = Build(S,Level); U.Affinity=0; U.Element=0;
        auto Neutral = U;
        const int Basic=Core::CalculateDamage(U,Neutral,{},1.0f);
        const int Physical=Core::CalculateDamage(U,Neutral,{145,4,0,0},1.0f);
        const int Special=Core::CalculateDamage(U,Neutral,{155,5,1,0},1.0f);
        const int Strong=Strongest(U,Neutral,true);
        const int MaxNeutral=Strongest(U,Neutral,false);
        Require(Basic > 0 && Physical > 0 && Special > 0, "Every species retains nonzero damage in both attack classes");
        Require(MaxNeutral*2 < U.MaxHP, "An ordinary equal-profile neutral skill cannot KO in one or two full-health hits");
        std::cout << "STATS " << S.Id << ' ' << Level << ' ' << U.MaxHP << ' ' << U.MaxSP << ' '
            << U.Attack << ' ' << U.Defense << ' ' << U.Spirit << ' ' << U.Speed << ' '
            << Basic << ' ' << Physical << ' ' << Special << ' ' << Strong << ' ' << MaxNeutral << '\n';
        for (int Size : {1,3,6}) for (uint32_t Seed : {7u,93217u})
        {
            auto Real = Build(S,Level);
            const int ActiveSize = Size == 1 ? 1 : 3;
            auto Battle = Core::Resolve(std::vector<Core::Unit>(Size,Real),std::vector<Core::Unit>(Size,Real),ActiveSize,Seed,200,true);
            Require(!Battle.Draw && Battle.Rounds > 2, "Equal-profile teams finish over multiple action opportunities");
            int LargestActor = 0;
            double PreviousClock = 0.0;
            for (const auto& E : Battle.Events)
            {
                Require(E.Clock >= PreviousClock && E.ActorSPAfter >= 0 && E.TargetHPAfter >= 0,
                    "Replay is chronological and resource-safe");
                PreviousClock=E.Clock; LargestActor=std::max(LargestActor,E.Actor);
            }
            Require(Size != 6 || LargestActor >= 3, "Six-partner teams actually promote and play reserves");
            std::cout << "BATTLE " << S.Id << ' ' << Level << ' ' << Size << ' ' << Seed << ' '
                << Battle.Rounds << ' ' << PreviousClock << ' ' << LargestActor << '\n';
        }
        U.SP=0;
        Require(Core::ChooseMove(U,Neutral)==-1, "Zero SP selects the free Attack");
        auto Exhausted=Core::Resolve({U},{U},1,117,200,true);
        Require(!Exhausted.Draw && !Exhausted.Events.empty(), "Zero-SP combat still finishes without a soft lock");
        for (const auto& E : Exhausted.Events)
            Require(E.MoveIndex==-1 && E.ActorSPAfter==0, "Every exhausted action remains a genuine zero-cost Attack");
    }
    // Mixed-stage, mixed-role squads exercise actual species affinities and their
    // own authored physical/special loadouts; these are not neutral mirror tests.
    for (int Index=0;Index<Count;++Index) for (int Level : Levels)
    {
        std::vector<Core::Unit> TeamA,TeamB;
        const int OffsetA[6]={0,1,17,83,141,199}, OffsetB[6]={7,31,57,109,163,241};
        for (int Slot=0;Slot<6;++Slot)
        {
            TeamA.push_back(Build(Roster[(Index+OffsetA[Slot])%Count],Level));
            TeamB.push_back(Build(Roster[(Index+OffsetB[Slot])%Count],Level));
        }
        auto Match=Core::Resolve(TeamA,TeamB,3,static_cast<uint32_t>(Index+7139),200,true);
        Require(!Match.Draw && Match.Rounds > 2, "Mixed teams finish without hitting the safety limit");
        double Clock=0.0; int LargestActor=0;
        for (const auto& E : Match.Events)
        {
            Require(E.Clock>=Clock && E.ActorSPAfter>=0 && E.TargetHPAfter>=0, "Mixed-team replay remains chronological and resource-safe");
            Clock=E.Clock; LargestActor=std::max(LargestActor,E.Actor);
        }
        Require(LargestActor>=3, "Mixed six-partner squads actually field reserves");
        std::cout << "MIXED " << Roster[Index].Id << ' ' << Level << ' ' << Match.Rounds << ' ' << Clock << '\n';
    }
    // Exhaustive cross-species level-gap sweep includes stronger evolution stages,
    // the best offensive class, a 3x matchup, and the highest legal damage roll.
    const int Gaps[][2]={{1,50},{5,50},{10,100},{30,100},{50,200}};
    for (const auto& Gap : Gaps)
    {
        double Worst=0.0, WorstTrained=0.0, WorstSameStage=0.0;
        std::string WorstA,WorstD,TrainedA,TrainedD;
        for (const auto& Source : Roster) for (const auto& Target : Roster)
        {
            const auto Low=Build(Source,Gap[0]), High=Build(Target,Gap[1]);
            const double Fraction=double(Strongest(Low,High,true))/High.MaxHP;
            const int TrainedHit=std::max(Strongest(Build(Source,Gap[0],200,1),High,true),
                Strongest(Build(Source,Gap[0],200,2),High,true));
            const double TrainedFraction=double(TrainedHit)/High.MaxHP;
            Require(Fraction < .35, "Large level deficits cannot produce an untrained near-one-shot, even at 3x effectiveness");
            Require(TrainedFraction < 1.0, "Even maximum legal offensive training cannot one-shot the much higher-level roster");
            if (Fraction > Worst) { Worst=Fraction; WorstA=Source.Id; WorstD=Target.Id; }
            if (TrainedFraction > WorstTrained) { WorstTrained=TrainedFraction; TrainedA=Source.Id; TrainedD=Target.Id; }
            if (Source.Rank == Target.Rank) WorstSameStage=std::max(WorstSameStage,Fraction);
        }
        std::cout << "GAP " << Gap[0] << ' ' << Gap[1] << ' ' << Worst << ' ' << WorstSameStage << ' '
            << WorstTrained << ' ' << WorstA << ' ' << WorstD << ' ' << TrainedA << ' ' << TrainedD << '\n';
    }
    Core::Unit Extreme;
    Extreme.Attack=Extreme.Spirit=std::numeric_limits<int>::max();
    D.Defense=D.Spirit=0;
    const int Hit=Core::CalculateDamage(Extreme,D,{std::numeric_limits<int>::max(),0,1,0},std::numeric_limits<float>::infinity());
    Require(Hit > 0 && Hit <= 100000000, "Corrupt extreme scalar inputs cannot overflow damage");
    const int HugeStat=Core::Stat(std::numeric_limits<int>::max(),200,6,200,std::numeric_limits<int>::max(),0);
    Require(HugeStat==100000000, "Corrupt training/base inputs remain bounded");
    std::cout << "CHECKS " << Checks << '\n';
}
