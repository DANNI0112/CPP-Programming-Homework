#include "Modules.h"
#include "Terminal.h"

#include <iostream>

void checkTerminal(const PowerUnit& power, const NetworkUnit& network) {
    std::cout << "CHECK " << network.deviceId() << ' ' << power.voltage() << "V\n";
}

int main() {
    int t;
    if (!(std::cin >> t)) {
        return 0;
    }

    for (int i = 0; i < t; ++i) {
        int id, sheets;
        std::cin >> id >> sheets;
        Terminal terminal(id, sheets);
        checkTerminal(terminal, terminal);
    }
}
