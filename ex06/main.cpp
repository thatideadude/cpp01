#include "Harl.hpp"
# include <string>

int	main(int argc, char *argv[])
{
	Harl harl;

	if (argc < 2)
	{
		std::cout << "Expecting log level argument" << std::endl;
		return (1);
	}
	int	i = INVALID;
	switch (harl.getHash(argv[1]))
	{
		case DEBUG: i = DEBUG; break;
		case INFO: i = INFO; break;
		case WARNING: i = WARNING; break;
		case ERROR:	i = ERROR; break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}
	while (i != INVALID && i < INVALID)
			harl.complain(harl.getLevelString(i++));
	return (0);
}
