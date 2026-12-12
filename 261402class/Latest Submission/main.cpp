#include "classes.h"
#include <iostream>

int main() {
    RaceTime total;
    for (int i = 0; i < 4; ++i) {
        int minutes, seconds;
        std::cin >> minutes >> seconds;
        RaceTime leg(minutes, seconds);
        const RaceTime& current = (total += leg);
        std::cout << current << '\n';
    }
}
