#ifndef __HUMANB__
# define __HUMANB__

# include "Weapon.hpp"
# include <iostream>

class HumanB
{
	private:
		std::string name;
		Weapon *weapon;

	public:
	HumanB(std::string name);
	void setWeapon(Weapon &weapon);
	void attack(void) const;
};

#endif