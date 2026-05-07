#include "Harl.hpp"

Harl::Harl(void)
{
}

Harl::~Harl(void)
{
}

void	Harl::complain(std::string level)
{
	std::string	levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void		(Harl::*f[4])() = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	int			i;

	i = -1;
	while (++i < 4)
		if (level == levels[i])
			(this->*f[i])();
}

void	Harl::debug(void)
{
	std::cout	<< "[ DEBUG ]\n"
				<< "I love having extra bacon for my "
				<< "7XL-double-cheese-triple-pickle-special-ketchup burger.\n"
				<< "I really do!" << std::endl;
}

void	Harl::info(void)
{
	std::cout	<< "[ INFO ]\n"
				<< "I cannot believe adding extra bacon costs more money.\n"
				<< "You didn’t put enough bacon in my burger!\n"
				<< "If you did, I wouldn’t be asking for more!" << std::endl;

}

void	Harl::warning(void)
{
	std::cout	<< "[ WARNING ]\n"
				<< "I think I deserve to have some extra bacon for free.\n"
				<< "I’ve been coming for years whereas you started working "
				<< "here since last month." << std::endl;
}

void	Harl::error(void)
{
	std::cout	<< "[ ERROR ]\n"
				<< "This is unacceptable! I want to speak to the manager now."
				<< std::endl;
}

level	Harl::getHash(std::string level)
{
	if (level == "DEBUG") return DEBUG;
	if (level == "INFO") return INFO;
	if (level == "WARNING") return WARNING;
	if (level == "ERROR") return ERROR;
	return (INVALID);
}

std::string	Harl::getLevelString(int currentLevel)
{
	if (currentLevel == DEBUG)
		return ("DEBUG");
	if (currentLevel == INFO)
		return ("INFO");
	if (currentLevel == WARNING)
		return ("WARNING");
	if (currentLevel == ERROR)
		return ("ERROR");
	return ("INVALID");
}
