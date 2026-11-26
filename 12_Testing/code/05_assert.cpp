#include <cassert>
#include <iostream>

int calcDamage(int attack, int defense) {
    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }
    return damage;
}

void testCalcDamage() {
    assert(calcDamage(20, 5) == 15);
    assert(calcDamage(6, 5) == 1);
    assert(calcDamage(5, 5) == 1);
    assert(calcDamage(2, 5) == 1);
}

int main() {
    testCalcDamage();
    std::cout << "All tests passed\n";
    return 0;
}
