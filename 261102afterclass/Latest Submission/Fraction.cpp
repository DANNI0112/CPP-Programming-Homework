#include <iostream>
#include "Fraction.hpp"
using namespace std;

Fraction reduce( Fraction f ){
    if(f.num==0){
        f.den=1;
    }
    else{
        if(f.den<0){
            f.den=-f.den;
            f.num=-f.num;
        }
        for(int i=2;i<=f.den;i++){
            if(f.num%i==0&&f.den%i==0){
                f.num=f.num/i;
                f.den=f.den/i;
                i--;
            }
        }
    }
    return f;
}

Fraction add( const Fraction& a, const Fraction& b ){
    Fraction tar;
    tar.den=a.den*b.den;
    tar.num=a.num*b.den+a.den*b.num;
    return reduce(tar);
}

Fraction sub( const Fraction& a, const Fraction& b ){
    Fraction tar;
    tar.den=a.den*b.den;
    tar.num=a.num*b.den-a.den*b.num;
    return reduce(tar);
}

Fraction mul( const Fraction& a, const Fraction& b ){
    Fraction tar;
    tar.den=a.den*b.den;
    tar.num=a.num*b.num;
    return reduce(tar);
}

Fraction divide( const Fraction& a, const Fraction& b ){
    Fraction tar;
    tar.den=a.den*b.num;
    tar.num=a.num*b.den;
    return reduce(tar);
}

std::ostream& operator<<( std::ostream& os, const Fraction& f ){
    Fraction r=reduce(f);
    if (r.den==1) {
        os<<r.num;   
    } else {
        os<<r.num<<'/'<< r.den;
    }
    return os;
}