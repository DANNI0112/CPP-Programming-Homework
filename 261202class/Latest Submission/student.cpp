#include <iostream>
using namespace std;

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

const Room* chooseRoom(const Room* first, const Room* second, int people){
    int num1=first->capacity();
    int num2=second->capacity();
    if(people>num1&&people>num2){
        return nullptr;
    }
    else{
        if(people<=num1&&people>num2){
            return first;
        }
        else if(people<=num2&&people>num1){
            return second;
        }
        else{
            if(num1<=num2){
                return first;
            }
            else{
                return second;
            }
        }
    }
}