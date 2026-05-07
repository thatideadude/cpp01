#include "zombies.hpp"

int main(void)
{
	Zombie *zombie = NULL;
	zombie = zombie->newZombie("zombie1");
	zombie->randomChump("zombie2");
	delete zombie;
	return (0);
}
