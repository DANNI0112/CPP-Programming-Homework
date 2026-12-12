#include <iostream>
#include "classes.h"

int main() {
    int q;
    std::cin >> q;

    while (q--) {
        Integer a, b;
        std::cin >> a >> b;

        Integer c = a;

        Integer old = c++;
        Integer now = ++c;

        std::cout << a + b << ' '
                  << 4 + a << ' '
                  << a - b << ' '
                  << -a << ' '
                  << old << ' '
                  << now << ' '
                  << c << '\n';
    }

    return 0;
}