#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main() {
    FragTrap f1("ChiaraBot"), f2("HenriqueBot");
    ScavTrap s1("BiaBot"); 

    f1.attack("enemy 1");
    f1.highFivesGuys();
    f2.highFivesGuys();
    f2.attack("enemy 2");
    s1.attack("ChiaraBot");
    f1.takeDamage(20);
    f1.beRepaired(40);
    s1.guardGate();
    f1.highFivesGuys();

    return 0;
}