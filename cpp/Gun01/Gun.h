#pragma once

class Gun
{
	int maxAmmo;
	int currentAmmo;

	

public:
	Gun(int _maxAmmo);

	bool Shoot();
	void Reload();
	int GetAmmo() const;
};
