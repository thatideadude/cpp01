#ifndef HUMANB_HPP
# define HUMANB_HPP

#include "violence.hpp"

class	HumanB
{
	public:
	HumanB(std::string name);
	~HumanB(void);
	void	attack(void);
	void	setWeapon(Weapon &weapon);
	private:
	std::string	name;
	Weapon*		weapon;
};

#endif
