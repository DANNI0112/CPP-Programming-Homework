#include <iostream>
#include "Parcel.h"
#include "Orders.h"
using namespace std;

NormalParcel::NormalParcel(int count, const int* source):ItemWeights(count,source){}

ColdParcel::ColdParcel(int count, const int* source):ItemWeights(count,source){}

long long NormalParcel::fee()const{
    long long totalweights=0;
    for(int i=0;i<count;i++){
        totalweights+=weights[i];
    }
    return baseFee(totalweights);
}

long long ColdParcel::fee()const{
    long long totalprice=0;
    for(int i=0;i<count;i++){
        totalprice+=baseFee(weights[i]);
        if(weights[i]>2){
            totalprice+=500;
        }
        else{
            totalprice+=300;
        }
    }
    return totalprice;
}

ItemWeights::~ItemWeights(){
    delete[] weights;
}