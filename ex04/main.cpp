#include <iostream>
#include <fstream>
#include <string>

int	check_errors(std::string s1, std::string s2, std::string filename, std::ifstream &search, std::ofstream &replace)
{
	int error = 0;
	if (filename.empty() || s1.empty() || s2.empty() || !search.good() || !replace.good())
		error = 1;
	if (filename.empty() || s1.empty() || s2.empty())
		std::cerr << "error: empty args" << std::endl;
	if (!search.good())
		std::cerr << "error: can't open " << filename << std::endl;
	if (!replace.good())
		std::cout << "error: can't open " << filename << ".replace" << std::endl;
	return (error);
}

std::string	search_and_replace(std::string &buffer, std::string &s1, std::string &s2)
{
	std::string result;
	size_t pos = 0, prev = 0;
	while ((pos = buffer.find(s1, pos)) != std::string::npos)
	{
		result += buffer.substr(prev, pos - prev);
		result += s2;
		pos += s1.length();
		prev = pos;
	}
	result += buffer.substr(prev);
	return (result);

	
}

int		main(int argc, char **argv)
{
	std::string filename, s1, s2, buffer;
	std::ifstream search;
	std::ofstream replace;

	if (argc != 4)
	{	
		std::cout << "error: wrong number of args" << std::endl;
		return (1);
	}
	filename = std::string(argv[1]);
	s1 = std::string(argv[2]);
	s2 = std::string(argv[3]);
	search.open(filename.c_str());
	replace.open(filename + ".replace");
	if (check_errors(s1, s2, filename, search, replace))
		return (1);
	while (search.good())
	{
		std::getline(search, buffer);
		replace << search_and_replace(buffer, s1, s2) << "\n";
	}
	return (0);
}
