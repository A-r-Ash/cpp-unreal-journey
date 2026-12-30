#include "Player.h"
#include "Enemy.h"
#include <iostream>
#include <string>
#include <vector>

void PrintEnemy(Enemy* e)
{
	std::cout << e->GetName() << ": ";
	std::cout << e->GetHealth() << '\n';
}

void TryRoar(Enemy* e)
{
	

	if (Boss* boss = dynamic_cast<Boss*>(e))
	{
		boss->Roar();
	}
	else
	{
		std::cout << "No roar" << '\n';
	}
}

int main()
{
	Enemy enemy;
	Boss boss;
	Player player;

	player.Attack(&enemy);

	player.Equip(std::make_unique<Weapon>(10));
	player.Attack(&enemy);
	player.Attack(&boss);
	player.Attack(&boss);

	PrintEnemy(&enemy);
	PrintEnemy(&boss);


	TryRoar(&enemy);
	TryRoar(&boss);

	player.AddLoot("gold", 3);
	player.AddLoot("gold", 2);
	player.AddLoot("gold", -4);

	std::vector<std::string> items{ "gold", "gem" };

	for (const std::string& item : items)
	{
		std::cout << item << " count is: " << player.CountLoot(item) << '\n';
	}

	

}
