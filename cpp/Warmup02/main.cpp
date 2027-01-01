#include <iostream>
#include <string>
#include <unordered_map>

class ScoreBoard
{
    // TODO 1: a map called points, from a name to a number
    std::unordered_map<std::string, int> points;

    

public:
    // TODO 2: AddPoints
    void AddPoints(std::string name, int point)
    {
        points[name] += point;
    }

    // TODO 3: GetPoints
    int GetPoints(std::string name) const
    {
        auto it = points.find(name);

        if (it == points.end())
        {
            return 0;
        }
        else
        {
            return it->second;
        }
    }
    


    int CountPlayers() const
    {
        return static_cast<int>(points.size());
    }
};

int main()
{
    ScoreBoard board;

    board.AddPoints("Arash", 5);
    board.AddPoints("Arash", 10);

    std::cout << board.GetPoints("Arash") << '\n';
    std::cout << board.GetPoints("Goblin") << '\n';
    std::cout << board.CountPlayers() << '\n';
}
