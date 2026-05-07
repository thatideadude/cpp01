#include "zombies.hpp"

int	main(void)
{
	Zombie *zombies = NULL;

	zombies = zombies->zombieHorde(10, "zombieeee");
	int i = -1;
	while (++i < 10)
		zombies[i].announce();
	i = -1;
	delete[] zombies;
	return (0);
}
