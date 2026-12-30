#include <iostream>
#include <string>
#include "Enemy.h"

std::string Enemy::GetName() const
{
	return "Enemy";
}

int Enemy::GetHealth() const
{
	return health;
}

void Enemy::TakeHit(int damage)
{	
	if (damage > 0)
	{
		health -= damage;
	}
}

void Boss::Roar() const
{
	std::cout << "ROAR!" << '\n';
}

std::string Boss::GetName() const
{
	return "Boss";
}
