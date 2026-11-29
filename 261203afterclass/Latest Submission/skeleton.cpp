#include <iostream>
#include <string>
#include <cstring>
using namespace std;

class Text {
public:
    Text();
    Text(const char* s);
    Text(const Text& other);
    ~Text();

    Text& operator=(const Text& other);
    void set(const char* s);
    const char* c_str() const;
    int length() const;
    static int alive();

private:
    char* data_;
    static int count_;
};

int Text::count_=0;

Text::Text():data_(new char[1]) {
    data_[0] = '\0';
    count_++;
}

Text::Text(const char* s){
    int len=strlen(s);
    data_=new char[len+1];
    strcpy(data_,s);
    count_++;
}

Text::Text(const Text& other){
    int len=strlen(other.data_);
    data_=new char[len+1];
    strcpy(data_,other.data_);
    count_++;
}

Text::~Text(){
    delete[] data_;
    count_--;
}

Text& Text::operator=(const Text& other){
    if(this==&other){
        return *this;
    }
    else{
        int len=strlen(other.data_);
        char* newdata_=new char[len+1];
        strcpy(newdata_,other.data_);
        delete[] data_;
        data_=newdata_;
        return *this;
    }
}

void Text::set(const char* s){
    int len=strlen(s);
    char* newdata_=new char[len+1];
    strcpy(newdata_,s);
    delete[] data_;
    data_=newdata_;
}

const char* Text::c_str() const{
    return data_;
}

int Text::length() const{
    return strlen(data_);
}

int Text::alive(){
    return count_;
}