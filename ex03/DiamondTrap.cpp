#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(): ClapTrap("Default_clap_name") {
    this->name = "Default";
    this->hit_points = FragTrap::hit_points;
    this->energy_points = ScavTrap::energy_points;
    this->attack_damage = FragTrap::attack_damage;
    std::cout << "A Default DiamondTrap has been created!" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name): ClapTrap(name + "_clap_name") {
    this->name = name;
    this->hit_points = FragTrap::hit_points;
    this->energy_points = ScavTrap::energy_points;
    this->attack_damage = FragTrap::attack_damage;
    std::cout << "DiamondTrap " << name << " has been created!" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& copy): ClapTrap(copy) {
    std::cout << "Copy constructor of DiamondTrap called" << std::endl;
    this->name = copy.name;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& copy) {
    std::cout << "Copy Assignement operator of DiamondTrap called" << std::endl;
    if (this != &copy)
    {
        ClapTrap::operator=(copy);
        this->name = copy.name;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap() {
    std::cout << "Diamond Trap " << name << " just got destroyed!" << std::endl;
}

void    DiamondTrap::attack(const std::string &target) {
    ScavTrap::attack(target);
}

void    DiamondTrap::whoAmI() {
    std::cout << "My name is " << name << " and my ClapTrap name is " << ClapTrap::name << std::endl;
}