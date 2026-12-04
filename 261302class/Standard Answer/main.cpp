#include "RoomCounter.h"

#include <iostream>
#include <string>

void runCommands(Counter& counter, int q) {
    for (int i = 0; i < q; ++i) {
        std::string command;
        std::cin >> command;
        if (command == "ENTER") {
            int count;
            std::cin >> count;
            counter.enter(count);
        } else if (command == "LEAVE") {
            int count;
            std::cin >> count;
            counter.leave(count);
        } else if (command == "SHOW") {
            std::cout << counter.value() << '\n';
        }
    }
}

int main() {
    int q;
    if (!(std::cin >> q)) {
        return 0;
    }

    RoomCounter room;
    runCommands(room, q);
}
