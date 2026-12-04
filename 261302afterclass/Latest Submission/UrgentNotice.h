#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class UrgentNotice:public Notice{
    public:
        UrgentNotice(const std::string& title);
        std::string label() const;
        std::string render() const;
        
};

UrgentNotice::UrgentNotice(const std::string& title):Notice(title){}

std::string UrgentNotice::label()const{
    return "URGENT";
}

std::string UrgentNotice::render() const{
    string s1=Notice::render();
    string s2="[URGENT] ";
    return s2+s1;
}