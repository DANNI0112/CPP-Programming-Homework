#include <iostream>
#include <memory>
#include <vector>
#include "classes.h"

int main() {
    int n;
    std::cin >> n;

    std::vector<std::unique_ptr<Shape>> shapes;

    for (int i = 0; i < n; ++i) {
        char type;
        long long a, b;
        std::cin >> type >> a >> b;

        if (type == 'R') {
            shapes.push_back(std::make_unique<Rectangle>(a, b));
        } else {
            shapes.push_back(std::make_unique<Triangle>(a, b));
        }
    }

    long long total = 0;

    for (const auto& shape : shapes) {
        long long value = shape->area2();
        total += value;

        std::cout << shape->name() << ' ' << value << '\n';
    }

    std::cout << "TOTAL " << total << '\n';
    return 0;
}