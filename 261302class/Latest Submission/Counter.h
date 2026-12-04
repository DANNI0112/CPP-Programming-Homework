#ifndef COUNTER_H
#define COUNTER_H

class Counter {
public:
    virtual ~Counter() = default;

    void enter(int count) {
        total += count;
    }

    int value() const {
        return total;
    }

    virtual void leave(int count) = 0;

protected:
    int total = 0;
};

#endif
