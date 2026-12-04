#include <iostream>
using namespace std;


class Terminal:public PowerUnit,public NetworkUnit{
    public:
        Terminal(int id, int sheets);
        ~Terminal();
    private:
        Scanner scanner;
        Printer printer;
};

Terminal::Terminal(int id, int sheets):NetworkUnit(id),printer(sheets){
    cout<<"ON TERMINAL "<<id<<endl;
}

Terminal::~Terminal(){
    int temp=deviceId();
    cout<<"OFF TERMINAL "<<temp<<endl;
}
