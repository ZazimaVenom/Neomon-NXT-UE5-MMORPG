// Offline campaign route gate. Uses the same exact mask core as movement;
// independent breadth-first placement verifies every resulting interaction point.
#include "../Source/NeomonNXTRuntime/Public/NeomonNXTCollisionCore.h"
#include <iomanip>
#include <iostream>
#include <string>
#include <unordered_set>
#include <vector>

namespace Core = NeomonNXTCollisionCore;
struct Cell { int X, Y; };
static std::uint64_t Key(Cell C)
{
    return (static_cast<std::uint64_t>(static_cast<std::uint32_t>(C.X)) << 32u) |
        static_cast<std::uint32_t>(C.Y);
}
int main()
{
    Core::Grid Grid;
    double Radius = 0, Step = 0, SpawnU = 0, SpawnV = 0;
    int Count = 0;
    if (!(std::cin >> Grid.Width >> Grid.Height >> Grid.WorldWidth >> Grid.WorldHeight >>
        Radius >> Step >> SpawnU >> SpawnV >> Count) || Step <= 0 || Count < 2 || Count > 128) return 2;
    std::string Hex;
    std::cin >> Hex;
    if (Hex.size() % 2 != 0) return 2;
    std::vector<std::uint8_t> Bytes;
    for (std::size_t I = 0; I < Hex.size(); I += 2)
        Bytes.push_back(static_cast<std::uint8_t>(std::stoul(Hex.substr(I, 2), nullptr, 16)));
    Grid.Bits = Bytes.data(); Grid.ByteCount = Bytes.size();
    if (!Core::Valid(Grid)) return 2;
    std::vector<Core::Point> Targets;
    for (int I = 0; I < Count; ++I)
    {
        double U = 0, V = 0;
        if (!(std::cin >> U >> V) || U < 0 || U > 1 || V < 0 || V > 1) return 2;
        Targets.push_back({(.5 - U) * Grid.WorldWidth, (.5 - V) * Grid.WorldHeight});
    }
    const Core::Point Spawn{(.5 - SpawnU) * Grid.WorldWidth, (.5 - SpawnV) * Grid.WorldHeight};
    const auto Image = [&](Core::Point P) -> Core::Point
    { return {Grid.WorldWidth * .5 - P.X, Grid.WorldHeight * .5 - P.Y}; };
    const auto Position = [&](Cell C) -> Core::Point
    { return {Spawn.X + C.X * Step, Spawn.Y + C.Y * Step}; };
    if (!Core::IsWalkable(Grid, Image(Spawn), Radius))
    { std::cerr << "Registered map spawn clips the exact footprint\n"; return 3; }
    std::vector<Cell> Queue{{0, 0}};
    std::vector<int> Parents{-1};
    std::unordered_set<std::uint64_t> Discovered{Key({0, 0})};
    const Cell Neighbours[] = {{1,0},{-1,0},{0,1},{0,-1}};
    std::size_t TestedEdges = 0;
    for (std::size_t Head = 0; Head < Queue.size(); ++Head)
    {
        const Cell Current = Queue[Head];
        const Core::Point From = Position(Current);
        for (const Cell Offset : Neighbours)
        {
            const Cell Next{Current.X + Offset.X, Current.Y + Offset.Y};
            if (Discovered.count(Key(Next))) continue;
            const Core::Point To = Position(Next);
            if (std::abs(To.X) > Grid.WorldWidth * .5 || std::abs(To.Y) > Grid.WorldHeight * .5) continue;
            ++TestedEdges;
            if (!Core::IsSegmentWalkable(Grid, Image(From), Image(To), Radius)) continue;
            Discovered.insert(Key(Next));
            Queue.push_back(Next); Parents.push_back(static_cast<int>(Head));
        }
    }
    if (Queue.size() <= 100) { std::cerr << "Spawn component is too small for this campaign\n"; return 4; }
    std::vector<std::size_t> Selected;
    for (const Core::Point Target : Targets)
    {
        double Best = std::numeric_limits<double>::max();
        std::size_t Winner = 0;
        for (std::size_t Index = 0; Index < Queue.size(); ++Index)
        {
            const Core::Point P = Position(Queue[Index]);
            double Score = (P.X - Target.X) * (P.X - Target.X) + (P.Y - Target.Y) * (P.Y - Target.Y);
            for (const std::size_t Prior : Selected)
            {
                const Core::Point Q = Position(Queue[Prior]);
                const double Distance = std::hypot(P.X - Q.X, P.Y - Q.Y);
                if (Distance < 400) Score += (400 - Distance) * (400 - Distance) * 1000;
            }
            if (Score < Best) { Best = Score; Winner = Index; }
        }
        Selected.push_back(Winner);
    }
    double Minimum = std::numeric_limits<double>::max();
    for (std::size_t I = 0; I < Selected.size(); ++I)
        for (std::size_t J = I + 1; J < Selected.size(); ++J)
        {
            const Core::Point A = Position(Queue[Selected[I]]), B = Position(Queue[Selected[J]]);
            Minimum = std::min(Minimum, std::hypot(A.X - B.X, A.Y - B.Y));
        }
    std::cout << std::setprecision(12) << "{\"placement_candidates\":" << Queue.size()
        << ",\"tested_swept_edges\":" << TestedEdges << ",\"minimum_separation\":" << Minimum << ",\"anchors\":[";
    for (std::size_t I = 0; I < Selected.size(); ++I)
    {
        const Core::Point P = Position(Queue[Selected[I]]);
        int RouteEdges = 0;
        // Recheck each committed route, in the reverse traversal direction, through
        // the exact core. This rejects stale/incorrect ancestry and one-way errors.
        for (int Current = static_cast<int>(Selected[I]); Parents[Current] >= 0; Current = Parents[Current])
        {
            if (!Core::IsSegmentWalkable(Grid, Image(Position(Queue[Current])),
                Image(Position(Queue[Parents[Current]])), Radius)) return 5;
            ++RouteEdges;
        }
        if (I) std::cout << ',';
        std::cout << "{\"x\":" << P.X << ",\"y\":" << P.Y << ",\"u\":" << Image(P).X / Grid.WorldWidth
            << ",\"v\":" << Image(P).Y / Grid.WorldHeight << ",\"route_edges\":" << RouteEdges << '}';
    }
    std::cout << "]}\n";
}
