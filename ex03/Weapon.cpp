#include "violence.hpp"

Weapon::Weapon(std::string type)
{
    std::cout << "Constructor called" << std::endl;
    this->name = type;
}

Weapon::~Weapon()
{
    std::cout << "Destructor called" << std::endl;
}

void Weapon::setType(std::string name)
{
    this->name = name;
}

std::string Weapon::getType(void)
{
    return (this->name);
}
