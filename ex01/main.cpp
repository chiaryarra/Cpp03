#include "ScavTrap.hpp"

int main() {
    ScavTrap def;
    ScavTrap scav("Cobe");

    def.attack("Cobe");
    scav.takeDamage(20);
    scav.beRepaired(10);
    scav.attack("Default");
    def.guardGate();
    scav.guardGate();
}