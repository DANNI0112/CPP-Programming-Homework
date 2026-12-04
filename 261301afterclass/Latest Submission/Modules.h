#ifndef MODULES_H
#define MODULES_H

#include <iostream>

class PowerUnit {
public:
    PowerUnit() {
        std::cout << "ON POWER\n";
    }

    ~PowerUnit() {
        std::cout << "OFF POWER\n";
    }

    int voltage() const {
        return 5;
    }
};

class NetworkUnit {
public:
    explicit NetworkUnit(int id) : id(id) {
        std::cout << "ON NETWORK " << id << '\n';
    }

    ~NetworkUnit() {
        std::cout << "OFF NETWORK " << id << '\n';
    }

    int deviceId() const {
        return id;
    }

private:
    int id;
};

class Scanner {
public:
    Scanner() {
        std::cout << "ON SCANNER\n";
    }

    ~Scanner() {
        std::cout << "OFF SCANNER\n";
    }
};

class Printer {
public:
    explicit Printer(int sheets) {
        std::cout << "ON PRINTER " << sheets << '\n';
    }

    ~Printer() {
        std::cout << "OFF PRINTER\n";
    }
};

#endif
