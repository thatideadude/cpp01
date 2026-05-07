#include "violence.hpp"

HumanB::HumanB(std::string name) : name(name)
{
	std::cout << "Constructor called for HumanB" << std::endl;
	this->weapon = NULL;
};
HumanB::~HumanB(void)
{
	std::cout << "Destructor called for HumanB" << std::endl;
};

void	HumanB::attack(void)
{
	std::cout << this->name << " attacks with their " << this->weapon->getType() << std::endl;
}

void	HumanB::setWeapon(Weapon &weapon)
{
	this->weapon = &weapon;
}
