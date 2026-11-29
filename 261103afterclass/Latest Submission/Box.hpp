#include <iostream>
#include <iomanip>

using namespace std;

namespace sysu_cplus{//注意定义类时的写法和using这个namespace的位置
    class Box{
        public:
        bool setLength(double len);
        bool setWidth(double wid);
        bool scale(double k);
        double getLength() const;
        double getWidth() const;
        double getArea() const;
        double getPerimeter() const;

        private:
        double length;
        double width;
    };
}

using namespace sysu_cplus;

bool sysu_cplus::Box::setLength(double len){
    if(len>=0){
        length=len;
        return true;
    }
    else{
        return false;
    }
}

bool sysu_cplus::Box::setWidth(double wid){
    if(wid>=0){
        width=wid;
        return true;
    }
    else{
        return false;
    }
}

bool sysu_cplus::Box::scale(double k){
    if(k>0){
        length=length*k;
        width=width*k;
        return true;
    }
    else{
        return false;
    }
}

double sysu_cplus::Box::getLength() const{
    return length;
}

double sysu_cplus::Box::getWidth() const{
    return width;
}

double sysu_cplus::Box::getArea() const{
    return length*width;
}

double sysu_cplus::Box::getPerimeter() const{
    return 2*(length+width);
}