#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default") {
    std::cout << "An Default FragTrap has been created!" << std::endl;
    hit_points = 100;
    energy_points = 100;
    attack_damage = 30;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
    std::cout << "FragTrap " << name << " has been created!" << std::endl;
    hit_points = 100;
    energy_points = 100;
    attack_damage = 30;
}

FragTrap::FragTrap(const FragTrap& copy) : ClapTrap(copy) {
    
}