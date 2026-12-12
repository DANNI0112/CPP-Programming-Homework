#include <iostream>
#include <iosfwd>
#include "classes.h"
using namespace std;

Integer::Integer(long long v):value(v){}

Integer Integer::operator-() const{
    Integer temp(0);
    temp.value=-value;
    return temp;
}

Integer& Integer::operator++(){
    value++;
    return (*this);
}

Integer Integer::operator++(int){
    Integer temp=(*this);
    value++;
    return temp;
}

Integer operator+(const Integer& lhs,const Integer& rhs){
    return lhs.value+rhs.value;
}

Integer operator-(const Integer& lhs,const Integer& rhs){
    return lhs.value-rhs.value;
}

std::istream& operator>>(std::istream& input,Integer& number){
    input>>number.value;
    return input;
}

std::ostream& operator<<(std::ostream& output,const Integer& number){
    output<<number.value;
    return output;
}