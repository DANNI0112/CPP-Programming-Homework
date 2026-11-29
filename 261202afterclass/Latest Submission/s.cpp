#include <iostream>
using namespace std;

class Point {
public:
    Point(int x, int y) : x_(x), y_(y) {}

    int x() const {
        return x_;
    }

    int y() const {
        return y_;
    }

private:
    int x_;
    int y_;
};

class Delivery {
public:
    Delivery(const Point& pickup, const Point& dropoff);
    int distance() const;

private:
    Point pickup_;
    Point dropoff_;
};

Delivery::Delivery(const Point& pickup, const Point& dropoff)
    :pickup_(pickup), dropoff_(dropoff) {}//成员初始化列表

int Delivery::distance()const{
    int dx=0;
    int dy=0;
    dx=pickup_.x()-dropoff_.x();
    dy=pickup_.y()-dropoff_.y();
    if(dx<0){
        dx=-dx;
    }
    if(dy<0){
        dy=-dy;
    }
    return dx+dy;
}