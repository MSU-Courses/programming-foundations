#include <iostream>
#include <string>

struct Player {
    std::string name;
    int health;
    int defense;
};

int calcDamage(int attack, int defense) {
    int damage = attack - defense;
    if (damage < 1) {
        damage = 1;
    }
    return damage;
}

Player takeHit(Player player, int attack) {
    player.health -= calcDamage(attack, player.defense);
    if (player.health < 0) {
        player.health = 0;
    }
    return player;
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

    failed += check(calcDamage(20, 5), 15, "damage: normal hit");
    failed += check(calcDamage(6, 5), 1, "damage: attack one more than defense");
    failed += check(calcDamage(5, 5), 1, "damage: attack equals defense");
    failed += check(calcDamage(2, 5), 1, "damage: attack less than defense");

    return failed;
}

int testTakeHit() {
    int failed = 0;
    Player hero = {"Hero", 100, 5};
    Player weakHero = {"Hero", 10, 0};

    Player afterNormal = takeHit(hero, 20);
    Player afterWeak = takeHit(hero, 2);
    Player afterFatal = takeHit(weakHero, 30);

    failed += check(afterNormal.health, 85, "hit: normal hit");
    failed += check(afterWeak.health, 99, "hit: attack less than defense");
    failed += check(afterFatal.health, 0, "hit: fatal hit");

    return failed;
}

int main() {
    int failed = 0;

    failed += testCalcDamage();
    failed += testTakeHit();

    std::cout << "Failed: " << failed << '\n';
    return 0;
}
