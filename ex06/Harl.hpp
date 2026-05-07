#pragma once
#include <iostream>

enum level
{
	DEBUG,
	INFO,
	WARNING,
	ERROR,
	INVALID
};

class Harl
{
	public:
		Harl(void);
		~Harl(void);
		void		complain(std::string level);
		level		getHash(std::string level);
		std::string	getLevelString(int i);
	private:
		void		debug(void);
		void		info(void);
		void		warning(void);
		void		error(void);
};

