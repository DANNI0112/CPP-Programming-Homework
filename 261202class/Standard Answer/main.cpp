#include <iostream>

class Room {
public:
    Room(int number, int capacity) : number_(number), capacity_(capacity) {}

    int number() const {
        return number_;
    }

    int capacity() const {
        return capacity_;
    }

private:
    int number_;
    int capacity_;
};

const Room* chooseRoom(const Room* first, const Room* second, int people);

int main() {
    int firstCapacity, secondCapacity, people;
    if (!(std::cin >> firstCapacity >> secondCapacity >> people)) {
        return 0;
    }

    const Room first(1, firstCapacity);
    const Room second(2, secondCapacity);
    const Room* chosen = chooseRoom(&first, &second, people);
    if (chosen == nullptr) {
        std::cout << 0 << '\n';
    } else {
        std::cout << chosen->number() << '\n';
    }
    return 0;
}
