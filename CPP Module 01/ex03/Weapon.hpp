#ifndef __WEAPON__
# define __WEAPON__

#include <string>

class Weapon
{
	private:
		std::string type;
	public:
	Weapon(std::string type);
	const std::string &getType(void) const;
	void setType(std::string type);
};

#endif