#include <iostream>

int calcDamage(int attack, int defense) {
    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }
    return damage;
}

void testNormalHit() {
    int actual = calcDamage(20, 5);

    if (actual == 15) {
        std::cout << "PASS normal hit\n";
    } else {
        std::cout << "FAIL normal hit: expected 15, got " << actual << '\n';
    }
}

int main() {
    testNormalHit();
    return 0;
}
