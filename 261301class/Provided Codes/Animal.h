#ifndef ANIMAL_H
#define ANIMAL_H

class Animal {
public:
    void feed() {
        isFed = true;
    }

protected:
    Animal() = default;
    bool isFed = false;
};

#endif
