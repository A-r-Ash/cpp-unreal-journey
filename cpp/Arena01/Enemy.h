#pragma once
#include <iostream>
#include <string>

class Enemy 
{	
	int health{ 30 };

public:
	virtual ~Enemy() = default;

	virtual std::string GetName() const;
	int GetHealth() const;
	void TakeHit(int damage);
};

class Boss : public Enemy
{
public:
	void Roar() const;
	std::string GetName() const override;

};
