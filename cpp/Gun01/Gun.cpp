#include <iostream>
#include "Gun.h"

Gun::Gun(int _maxAmmo) : maxAmmo(_maxAmmo), currentAmmo(_maxAmmo) {}

bool Gun::Shoot()
{
	if (currentAmmo != 0)
	{
		currentAmmo--;
		return true;
	}
	else return false;
}

void Gun::Reload()
{
	currentAmmo = maxAmmo;
}

int Gun::GetAmmo() const
{
	return currentAmmo;
}