#include <iostream>
#include "classes.h"
using namespace std;

Parcel::Parcel(int kg):weight(kg){}

int Parcel::kilograms() const{
    return weight;
}

ColdParcel::ColdParcel(int kg):Parcel(kg){}

int ColdParcel::icePacks() const{
    int temp=kilograms()/2;
    if(kilograms()%2==0){
        return temp;
    }
    else{
        return temp+1;
    }
}

void PackingList::add(const Parcel& parcel){
    number++;
    const ColdParcel* cold = dynamic_cast<const ColdParcel*>(&parcel);
    if(cold!=nullptr){
        cout<<number<<" "<<cold->icePacks()<<endl;
        packs+=cold->icePacks();
    }
}

int PackingList::total() const{
    return packs;
}