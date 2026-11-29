#include <iostream>
using namespace std;

class Vec {
public:
    Vec(int x, int y, int z);   // 没有默认构造函数

    int X() const;
    int Y() const;
    int Z() const;
    Vec operator+(const Vec& rhs) const;

private:
    int x_, y_, z_;
};

class Ray {
public:
    Ray(int id, const Vec& o, const Vec& d, const std::string& tag);

    int id() const;
    std::string tag() const;
    Vec pointAt(int t) const;

private:
    const int id_;
    Vec origin_;
    Vec direction_;
    const std::string tag_;
};

Vec::Vec(int x, int y, int z){
    x_=x;
    y_=y;
    z_=z;
}

int Vec::X() const{
    return x_;
}
    
int Vec::Y() const{
    return y_;
}

int Vec::Z() const{
    return z_;
}

Vec Vec::operator+(const Vec& rhs) const{
    Vec temp(0,0,0);
    temp.x_=x_+rhs.x_;
    temp.y_=y_+rhs.y_;
    temp.z_=z_+rhs.z_;
    return temp;
}	

Ray::Ray(int id, const Vec& o, const Vec& d, const std::string& tag)
:id_(id),origin_(o),direction_(d),tag_(tag){}

int Ray::id() const{
    return id_;
}  

std::string Ray::tag() const{
    return tag_;
}

Vec Ray::pointAt(int t) const {
    Vec temp(0, 0, 0);

    if (t < 0) {
        Vec negDir(-direction_.X(), -direction_.Y(), -direction_.Z());  // -direction_
        for (int i = 0; i < -t; ++i) {
            temp = negDir + temp;      // 累加 -direction_
        }
    } else {
        for (int i = 0; i < t; ++i) {
            temp = direction_ + temp;  // 累加 +direction_
        }
    }

    return origin_ + temp;
}