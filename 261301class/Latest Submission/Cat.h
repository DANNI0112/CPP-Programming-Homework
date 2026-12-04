#include <iostream>
using namespace std;

class Animal {
public:
    void feed() {
        isFed = true;
    }

protected:
    Animal() = default;
    bool isFed = false;
};

class Cat:public Animal{
    public:
        std::string catchMice()const;
};

std::string Cat::catchMice()const{
    if(isFed==true){
        return "CAUGHT";
    }
    else{
        return "MEOW";
    }
}