#include <iostream>
#include <string>
#include "Player.h"

void Player::Equip(std::unique_ptr<Weapon> weap)
{
	if (weap)
	{
		weapon = std::move(weap);
	}
}

void Player::Attack(Enemy* e)
{
	if (!e)
	{
		return;
	}
	
	if (weapon)
	{
		e->TakeHit(weapon->damage);
	}
	else
	{	
		std::cout << "No weapon" << '\n';
		return;
	}
}

void Player::AddLoot(std::string name, int count)
{
	if (count > 0)
	{
		loot[name] += count;
	}
}

int Player::CountLoot(std::string name) const
{	
	auto it = loot.find(name);

	if (it != loot.end())
	{
		return it->second;  //True
	}

	return 0; //False
}