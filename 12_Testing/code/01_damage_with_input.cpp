#include <iostream>

void showDamage() {
    int attack = 0;
    int defense = 0;
    std::cout << "Attack and defense: ";
    std::cin >> attack >> defense;

    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }

    std::cout << "Damage: " << damage << '\n';
}

int main() {
    showDamage();
    return 0;
}
