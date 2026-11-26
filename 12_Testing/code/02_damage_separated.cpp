#include <iostream>

int calcDamage(int attack, int defense) {
    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }
    return damage;
}

int main() {
    int attack = 0;
    int defense = 0;
    std::cout << "Attack and defense: ";
    std::cin >> attack >> defense;

    std::cout << "Damage: " << calcDamage(attack, defense) << '\n';
    return 0;
}
