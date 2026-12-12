#include <iostream>
#include <string>
#include "classes.h"
using namespace std;

Shape::~Shape(){}

Rectangle::Rectangle(long long x, long long y):a(x),b(y){}

std::string Rectangle::name() const{
    return "RECT";
}

long long Rectangle::area2() const{
    return 2*a*b;
}

Triangle::Triangle(long long x, long long y):a(x),b(y){}

std::string Triangle::name() const{
    return "TRI";
}

long long Triangle::area2() const{
    return a*b;
}