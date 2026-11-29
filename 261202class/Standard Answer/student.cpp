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

const Room* chooseRoom(const Room* first, const Room* second, int people) {
    int firstCapacity = first->capacity();
    int secondCapacity = second->capacity();

    if (firstCapacity >= people &&
        (secondCapacity < people || firstCapacity <= secondCapacity)) {
        return first;
    }
    if (secondCapacity >= people) {
        return second;
    }
    return nullptr;
}
