#include "Gun.h"
#include <iostream>

int main()
{
	Gun gun(2);

	gun.Shoot();
	std::cout << gun.GetAmmo();
	gun.Shoot();
	std::cout << gun.GetAmmo();
	gun.Shoot();
	std::cout << gun.GetAmmo();

	std::cout << gun.GetAmmo();

	gun.Reload();
	std::cout << gun.GetAmmo();

	


}