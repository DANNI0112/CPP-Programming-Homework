#pragma once
#include <iostream>

struct Fraction {
    int num;
    int den;
};

Fraction reduce( Fraction f );

Fraction add( const Fraction& a, const Fraction& b );
Fraction sub( const Fraction& a, const Fraction& b );
Fraction mul( const Fraction& a, const Fraction& b );
Fraction divide( const Fraction& a, const Fraction& b );

std::ostream& operator<<( std::ostream& os, const Fraction& f );
