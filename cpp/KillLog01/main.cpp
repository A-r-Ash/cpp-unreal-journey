#include <iostream>
#include <string>
#include <unordered_map>

struct Enemy
{
	virtual std::string GetName() const
	{
		return "Enemy";
	}

	virtual int GetGold() const
	{
		return 1;
	}
};

struct Goblin :Enemy
{
	std::string GetName() const override
	{
		return "Goblin";
	}

	int GetGold() const override
	{
		return 5;
	}
};

struct Boss :Enemy
{
	std::string GetName() const override
	{
		return "Boss";
	}

	int GetGold() const override
	{
		return 50;
	}
};

class KillLog
{
	std::unordered_map<std::string, int> enemiesKilled;
	int totalGold{ 0 };

public:

	void AddKill(const Enemy& e)
	{
		enemiesKilled[e.GetName()] += 1;

		totalGold += e.GetGold();
	}

	int CountKills(std::string name) const
	{
		auto it = enemiesKilled.find(name);

		if (it == enemiesKilled.end())
		{
			return 0;
		}
		else
		{
			return it->second;
		}

	}

	int GetTotalGold() const
	{
		return totalGold;
	}
};


int main()
{
	Goblin goblin;
	Boss boss;

	KillLog log;

	log.AddKill(goblin);
	log.AddKill(goblin);
	log.AddKill(boss);

	std::cout << log.CountKills("Goblin") << '\n';
	std::cout << log.CountKills("Boss") << '\n';
	std::cout << log.CountKills("Dragon") << '\n';

	std::cout << log.GetTotalGold() << '\n';
}




