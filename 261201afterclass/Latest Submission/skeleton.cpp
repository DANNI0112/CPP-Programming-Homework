#include <iostream>
using namespace std;

class Date {
public:
    Date(int y = 2000, int m = 1, int d = 1);
    ~Date();

    void set(int y, int m, int d);
    int year() const;
    int month() const;
    int day() const;
    static int count();

private:
    int y_;
    int m_;
    int d_;
    static int alive;
};

int Date::alive = 0; //static类型形参需要定义

Date::Date(int y, int m, int d){//默认参数只能在声明里出现一次,定义里不能再写
    y_=y;
    m_=m;
    d_=d;
    alive++;
    cout<<"+ "<<y_<<"-"<<m_<<"-"<<d_<<endl;
}

Date::~Date(){
    alive--;
    cout<<"- "<<y_<<"-"<<m_<<"-"<<d_<<endl;
}

void Date::set(int y, int m, int d){
    this->y_ = y;
    this->m_ = m;
    this->d_ = d;
}

int Date::year() const{
    return y_;
}

int Date::month() const{
    return m_;
}

int Date::day() const{
    return d_;
}

int Date::count(){
    return alive;
}
