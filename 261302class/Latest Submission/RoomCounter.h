#include <iostream>
using namespace std;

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

class RoomCounter:public Counter{
    public:
        void leave(int count);
};

void RoomCounter::leave(int count){
    int temp=total-count;
    if(temp<0){
        total=0;
    }
    else{
        total=temp;
    }
}