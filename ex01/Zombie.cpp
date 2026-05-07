#include "zombies.hpp"
#include "Zombie.hpp"
#include <string>

void	Zombie::announce(void)
{
	std::cout << this->name << ": BraiiiiiiinnnzzzZ..." << std::endl;
};

void	Zombie::set_name(std::string name)
{
	this->name = name;
};

Zombie	*Zombie::newZombie(std::string name)
{
	Zombie *zombie = new Zombie;
	zombie->set_name(name);
	return (zombie);
};

void	Zombie::randomChump(std::string name)
{
	Zombie zombie;
	zombie.set_name(name);
	zombie.announce();
}

Zombie::Zombie()
{
	std::cout << "Constructor called" << std::endl;
};

Zombie::~Zombie()
{
	std::cout << "Destructor called for " << this->name << std::endl;
};

Zombie* Zombie::zombieHorde(int N, std::string name)
{
	int i = -1;
	Zombie *zombies = new Zombie[N];
	while (++i < N)
		zombies[i].set_name(name);
	return (zombies);
}
