#pragma once
#include <iostream>
#include <string>
#include <unordered_map>
#include "Enemy.h"
#include <memory>

struct Weapon
{
	int damage;

	Weapon(int _damage) : damage(_damage) {}
};

class Player
{
	std::unique_ptr<Weapon> weapon;
	std::unordered_map<std::string, int> loot;

public:
	void Equip(std::unique_ptr<Weapon> weap);
	void Attack(Enemy* e);
	void AddLoot(std::string name, int amount);
	int CountLoot(std::string name) const;
	
};
