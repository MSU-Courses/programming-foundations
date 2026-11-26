#include <iostream>
#include <string>

struct Item {
    std::string name = "Empty";
    int price = 0;
    int count = 0;
};

const int CAPACITY = 6;

int addItem(Item bag[], int count, Item item) {
    if (count < CAPACITY - 1) {
        bag[count] = item;
        count++;
    }
    return count;
}

int check(int actual, int expected, std::string name) {
    if (actual == expected) {
        std::cout << "PASS " << name << '\n';
        return 0;
    }

    std::cout << "FAIL " << name << ": expected " << expected << ", got " << actual << '\n';
    return 1;
}

int testAddToEmptyBag() {
    Item bag[CAPACITY];
    int count = 0;
    Item potion = {"Potion", 25, 3};

    count = addItem(bag, count, potion);

    return check(count, 1, "add to empty bag");
}

int testAddToLastSlot() {
    Item bag[CAPACITY];
    int count = 0;
    Item arrow = {"Arrow", 2, 10};
    Item shield = {"Shield", 80, 1};
    for (int i = 0; i < 5; i++) {
        count = addItem(bag, count, arrow);
    }

    count = addItem(bag, count, shield);

    return check(count, 6, "add to last slot");
}

int testAddToFullBag() {
    Item bag[CAPACITY];
    int count = 0;
    Item arrow = {"Arrow", 2, 10};
    Item sword = {"Sword", 120, 1};
    for (int i = 0; i < CAPACITY; i++) {
        count = addItem(bag, count, arrow);
    }

    count = addItem(bag, count, sword);

    return check(count, 6, "add to full bag");
}

int main() {
    int failed = 0;

    failed += testAddToEmptyBag();
    failed += testAddToLastSlot();
    failed += testAddToFullBag();

    std::cout << "Failed: " << failed << '\n';
    return 0;
}
