#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default") {
    std::cout << "A Default FragTrap has been created!" << std::endl;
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
    std::cout << "Copy Constructor of FragTrap called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& copy) {
    std::cout << "Copy assignment operator of FragTrap called" << std::endl;
    if (this != &copy)
        ClapTrap::operator=(copy);
    return (*this);
}

FragTrap::~FragTrap() {
    std::cout << "FragTrap " << name << " just got destroyed!" << std::endl;
}

void    FragTrap::attack(const std::string& target) {
    if (hit_points == 0)
    {
        std::cout << "FragTrap " << name << " is dead and can't attack!" << std::endl;
        return;
    }
    if (energy_points == 0)
    {
        std::cout << "FragTrap " << name << " dont have enough energy to attack!" << std::endl;
        return;
    }
    energy_points--;
    std::cout << "FragTrap " << name << " attacked " << target << " and dealt " << attack_damage << " of damage!" << std::endl;
}

void    FragTrap::highFivesGuys() {
    std::cout << "FragTrap " << name << " is calling for a high five! 🙌" << std::endl;
}

