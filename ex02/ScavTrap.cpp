#include "ScavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap("Default") {
    std::cout << "A Default ScavTrap has been created!" << std::endl;
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
    std::cout << "ScavTrap " << name << " has been created!" << std::endl;
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
}

ScavTrap::ScavTrap(const ScavTrap& copy) : ClapTrap(copy) {
    std::cout << "Copy constructor of ScavTrap called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& copy) {
    std::cout << "Copy assignment operator of ScavTrap called" << std::endl;
    if (this != &copy)
        ClapTrap::operator=(copy);
    return (*this);
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << name << " just got destroyed!" << std::endl;
}

void ScavTrap::attack(const std::string& target) {
    if (energy_points == 0)
    {
        std::cout << "ScavTrap " << name << " dont have enough energy to attack!" << std::endl;
        return;
    }
    if (hit_points == 0)
    {
        std::cout << "ScavTrap " << name << " is dead and cant complete the attack!" << std::endl;
        return;
    }
    energy_points--;
    std::cout << "ScavTrap " << name << " attacked " << target << " and caused " << attack_damage << " damage!" << std::endl;
}

void ScavTrap::guardGate() { 
    std::cout << "ScavTrap " << name << " is now on Gate Keeper mode!" << std::endl;
}