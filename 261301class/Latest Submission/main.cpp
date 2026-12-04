#include "Cat.h"

#include <iostream>
#include <string>
#include <type_traits>
#include <vector>

// 编译检查：公有继承，沿用基类的 feed()。
static_assert(std::is_convertible<Cat*, Animal*>::value,
              "Cat must publicly inherit Animal.");
static_assert(std::is_same<decltype(&Cat::feed), decltype(&Animal::feed)>::value,
              "Cat must use the inherited Animal::feed().");

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, q;
    if (!(std::cin >> n >> q)) {
        return 0;
    }

    std::vector<Cat> cats(n);
    for (int i = 0; i < q; ++i) {
        std::string command;
        int id;
        std::cin >> command >> id;

        Cat& selected = cats[id - 1];
        if (command == "FEED") {
            selected.feed();
        } else if (command == "CATCH") {
            const Cat& current = selected;
            std::cout << current.catchMice() << '\n';
        }
    }

    return 0;
}
