#include <iostream>
#include <iosfwd>
#include "classes.h"
using namespace std;

RaceTime::RaceTime(int m,int s){
    minutes=m;
    seconds=s;
}

RaceTime& RaceTime::operator+=(const RaceTime& leg){
    seconds+=leg.seconds;
    if(seconds>=60){
        int temp=seconds/60;
        seconds=seconds-temp*60;
        minutes+=temp;
    }
    minutes+=leg.minutes;
    return (*this);
}

int RaceTime::getMinutes() const{
    return minutes;
}

int RaceTime::getSeconds() const{
    return seconds;
}

std::ostream& operator<<(std::ostream& out, const RaceTime& time){
    out<<time.getMinutes()<<" "<<time.getSeconds();
    return out;
}