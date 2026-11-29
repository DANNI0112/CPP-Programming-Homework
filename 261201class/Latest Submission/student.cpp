#include <iostream>
using namespace std;

class ParkingRate {
public:
    ParkingRate(int hourlyRate = 5);
    int fee(int minutes) const;

private:
    int hourlyRate_;
};

ParkingRate::ParkingRate(int hourlyRate){
    hourlyRate_=hourlyRate;
}

int ParkingRate::fee(int minutes) const{
    int money=0;
    int hour=0;
    if(minutes==0){
        return 0;
    }
    if(minutes%60==0){
        hour=minutes/60;
    }
    else{
        hour=minutes/60+1;
    }
    money=hour*hourlyRate_;
    return money;
}