#include "ClapTrap.hpp"

int main() {
    ClapTrap ct("Bob");

    ct.attack("Johnny");
    ct.takeDamage(5);
    ct.beRepaired(3);
}