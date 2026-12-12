#include "classes.h"
#include <iostream>

int main() {
    int n;
    std::cin >> n;
    ScoreCard card;
    for (int i = 0; i < n; ++i) {
        std::cin >> card;
        card.print();
    }
}
