#include <iostream>
#include <string>

int calcDamage(int attack, int defense) {
    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }
    return damage;
}

int check(int actual, int expected, std::string name) {
    if (actual == expected) {
        std::cout << "PASS " << name << '\n';
        return 0;
    }

    std::cout << "FAIL " << name << ": expected " << expected << ", got " << actual << '\n';
    return 1;
}

int testCalcDamage() {
    int failed = 0;

    failed += check(calcDamage(20, 5), 15, "normal hit");
    failed += check(calcDamage(6, 5), 1, "attack one more than defense");
    failed += check(calcDamage(5, 5), 1, "attack equals defense");
    failed += check(calcDamage(2, 5), 1, "attack less than defense");

    return failed;
}

int main() {
    int failed = testCalcDamage();
    std::cout << "Failed: " << failed << '\n';
    return 0;
}
