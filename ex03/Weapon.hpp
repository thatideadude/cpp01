#ifndef WEAPON_HPP
# define WEAPON_HPP
# include <string>

class Weapon
{
    private:
        std::string name;
    public:
        Weapon(std::string type);
        ~Weapon();
        void        setType(std::string name);
        std::string getType(void);
};

#endif
