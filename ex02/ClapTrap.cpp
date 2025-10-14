#include "ClapTrap.hpp"

ClapTrap::ClapTrap():name("Default"), hit_points(10), energy_points(10), attack_damage(0) { 
    std::cout << "A Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name): name(name), hit_points(10), energy_points(10), attack_damage(0) {
    std::cout << "ClapTrap " << name << " created!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& copy) {
    std::cout << "Copy constructor of ClapTrap called" << std::endl;
    this->name = copy.name;
    this->hit_points = copy.hit_points;
    this->energy_points = copy.energy_points;
    this->attack_damage = copy.attack_damage;
}

ClapTrap& ClapTrap::operator=(const ClapTrap &copy) {
    std::cout << "Copy assignment operator of ClapTrap called" << std::endl;
    if (this != &copy) {
        this->name = copy.name;
        this->hit_points = copy.hit_points;
        this->energy_points = copy.energy_points;
        this->attack_damage = copy.attack_damage;
    }
    return (*this);
}

ClapTrap::~ClapTrap() {
    std::cout << "ClapTrap " << name << " just got destroyed!" << std::endl;
}

void ClapTrap::attack(const std::string& target) {
    if (energy_points == 0) {
        std::cout << "ClapTrap " << name << " dont have enough energy to attack." << std::endl;
        return ;
    }
    if (hit_points == 0) {
        std::cout << "ClapTrap " << name << " is dead and cant attack." << std::endl;
        return ;
    }
    energy_points--;
    std::cout << "ClapTrap " << name << " attacks " << target << ", causing " << attack_damage << " points of damage!" << std::endl; 
}

void ClapTrap::takeDamage(unsigned int amount) {
    if (hit_points <= amount)
        hit_points = 0;
    else
        hit_points -= amount;
    std::cout << "ClapTrap " << name << " took " << amount << " points of damage and has " << hit_points << " HP left!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
    if (energy_points == 0) {
        std::cout << "ClapTrap " << name << " dont have enough energy to repair itself." << std::endl;
        return ;
    }
    if (hit_points == 0) {
        std::cout << "ClapTrap " << name << " is dead and cant repair itself." << std::endl;
        return ;
    }
    hit_points += amount;
    energy_points--;
    std::cout << "ClapTrap " << name << " repaired " << amount << " points of damage from itself!" << std::endl;
}