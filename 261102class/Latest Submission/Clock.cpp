#include <iostream>
#include <string>
#include "Clock.hpp"
using namespace std;

bool Clock::Set(int h,int m,int s){
    if(h>=0&&h<=23&&m>=0&&m<=59&&s>=0&&s<=59){
        hour=h;
        minute=m;
        second=s;
        return true;
    }
    else{
        return false;
    }
}

int Clock::getHour(void)const{
    return hour;
}

int Clock::getMinute(void)const{
    return minute;
}

int Clock::getSecond(void)const{
    return second;
}

void Clock::Tick(void){
    if(second==59){
        if(minute==59){
            if(hour==23){
                hour=0;
            }
            else{
                hour++;
            }
            minute=0;
        }
        else{
            minute++;
        }
        second=0;
    }
    else{
        second++;
    }
}

void Clock::Print(void)const{
    if(hour<10){
        if(minute<10){
            if(second<10){
                cout<<0<<hour<<":"<<0<<minute<<":"<<0<<second<<endl;
            }
            else{
                cout<<0<<hour<<":"<<0<<minute<<":"<<second<<endl;
            }
        }
        else{
            if(second<10){
                cout<<0<<hour<<":"<<minute<<":"<<0<<second<<endl;
            }
            else{
                cout<<0<<hour<<":"<<minute<<":"<<second<<endl;
            }
        }
    }
    else{
        if(minute<10){
            if(second<10){
                cout<<hour<<":"<<0<<minute<<":"<<0<<second<<endl;
            }
            else{
                cout<<hour<<":"<<0<<minute<<":"<<second<<endl;
            }
        }
        else{
            if(second<10){
                cout<<hour<<":"<<minute<<":"<<0<<second<<endl;
            }
            else{
                cout<<hour<<":"<<minute<<":"<<second<<endl;
            }
        }
    }
}