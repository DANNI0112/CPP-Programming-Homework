#include "Inspection.h"

#include <iostream>
#include <string>
#include <vector>

int main() {
    int n, q;
    if (!(std::cin >> n >> q)) {
        return 0;
    }

    std::vector<Device*> devices;
    for (int i = 0; i < n; ++i) {
        std::string type;
        int value;
        std::cin >> type >> value;
        if (type == "SENSOR") {
            devices.push_back(new Sensor(value));
        } else if (type == "CONTROLLER") {
            devices.push_back(new Controller(value));
        } else {
            devices.push_back(new SmartStation(value));
        }
    }

    for (int i = 0; i < q; ++i) {
        std::string command;
        int id;
        std::cin >> command >> id;
        Device& device = *devices[id - 1];
        if (command == "TYPE") {
            showType(device);
        } else if (command == "READ") {
            showReading(device);
        } else if (command == "RESET") {
            resetDevice(device);
        } else if (command == "SERVICE") {
            serviceDevice(device);
        }
    }

    for (Device* device : devices) {
        delete device;
    }
}
