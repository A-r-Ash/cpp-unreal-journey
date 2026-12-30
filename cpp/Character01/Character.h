#pragma once
#include <string>

class Character
{
	private:
		std::string name;
		int MaxHealth;
		int health = MaxHealth;

	public:
		Character(std::string name, int maxHealth);

		void TakeDamage(int amount);
		void Heal(int amount);

		bool IsDead() const;
		int GetHealth() const;
		void PrintStatus() const;


};
