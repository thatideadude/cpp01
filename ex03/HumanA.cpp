#include "violence.hpp"

HumanA::HumanA(std::string name, Weapon& weapon) : name(name), weapon(weapon)
{
	std::cout << "Constructor called for HumanA with " << weapon.getType() << std::endl;
};

HumanA::~HumanA(void)
{
	std::cout << "Destructor called for HumanA with " << this->weapon.getType() << std::endl;
};

void HumanA::attack(void)
{
	std::cout << this->name << " attacks with their " << this->weapon.getType() << std::endl;
}
