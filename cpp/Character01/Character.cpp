#include "Character.h"
#include<iostream>
#include<string>



	


Character::Character(std::string Xname, int maxHealth) : name(Xname), MaxHealth(maxHealth), health(maxHealth)
{
	if (MaxHealth < 1)
	{
		MaxHealth = 1;
		health = 1;
	}
}


	void Character::TakeDamage(int amount)
	{
		if (amount < 0)
		{
			std::cout << "Invalid damage \n";
			return;
		}
		if (IsDead())
		{
			std::cout << name << " is already dead \n";
			return;
		}

		health -= amount;

		if (health < 0)
		{
			health = 0;
		}
	}

	void Character::Heal(int amount)
	{
		if (amount < 0)
		{
			std::cout << "Invalid heal \n";
			return;
		}
		if (IsDead())
		{
			std::cout << "Target is dead, cannot be healed \n";
			return;
		}

		health += amount;

		if (health > MaxHealth)
		{
			health = MaxHealth;
		}
	}



	bool Character::IsDead() const
	{
		return health <= 0;
	}

	int Character::GetHealth() const
	{
		return health;
	}

	void Character::PrintStatus() const
	{
		std::cout << name << ": " << health << '/' << MaxHealth << '\n';
	}


