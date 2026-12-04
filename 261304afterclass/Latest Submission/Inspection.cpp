#include <iostream>
#include <string>
#include <vector>
#include <typeinfo>// must be included before typeid is used
#include "Device.h"
#include "Inspection.h"
using namespace std;

void showType(const Device& device){
    if(typeid(device)==typeid(Sensor)){
        cout<<"TYPE SENSOR"<<endl;
    }
    else if(typeid(device)==typeid(Controller)){
        cout<<"TYPE CONTROLLER"<<endl;
    }
    else if(typeid(device)==typeid(SmartStation)){
        cout<<"TYPE STATION"<<endl;
    }
}

void showReading(const Device& device){
    const Readable *r=dynamic_cast<const Readable*>(&device);
    if(r!=NULL){
        cout<<"VALUE "<<(*r).read()<<endl;
    }
    else{
        cout<<"UNSUPPORTED" <<endl;
    }
}


void resetDevice(Device& device){
    try{
        Resettable& r = dynamic_cast<Resettable&>(device);
        r.reset(); 
        cout<<"OK"<<endl;
    }
    catch(const std::bad_cast&){
        cout << "UNSUPPORTED" <<endl;
    }
}

void serviceDevice(Device& device){
    Readable* r1=dynamic_cast<Readable*>(&device);
    if(r1==NULL){
        std::cout << "UNSUPPORTED" << std::endl;
        return;
    }
    int temp = r1->read();
    try{
        Resettable& r2=dynamic_cast<Resettable&>(*r1);
        cout<<"SERVICED "<<temp<<endl;
        (r2).reset(); 
    }
    catch(const std::bad_cast&){
        std::cout << "UNSUPPORTED" << std::endl;
    }
}