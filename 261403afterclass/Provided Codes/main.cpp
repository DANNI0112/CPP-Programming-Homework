#include <iostream>
#include <string>
#include "classes.h"

int main() {
    int n, q;
    std::cin >> n >> q;

    Array a(n);

    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    const Array& view = a;

    while (q--) {
        std::string operation;
        std::cin >> operation;

        if (operation == "SET") {
            int index;
            long long value;
            std::cin >> index >> value;

            a[index] = value;
        } else if (operation == "GET") {
            int index;
            std::cin >> index;

            std::cout << view[index] << '\n';
        } else {
            int left, right;
            std::cin >> left >> right;

            std::cout << a(left, right) << '\n';
        }
    }

    std::cout << "AUDIT " << Auditor::total(a) << '\n';
    return 0;
}