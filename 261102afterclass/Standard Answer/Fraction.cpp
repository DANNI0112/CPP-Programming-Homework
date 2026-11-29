#include "Fraction.hpp"

using namespace std;

static int gcd( int a, int b ) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

Fraction reduce( Fraction f ) {
    int g = gcd(f.num, f.den);
    f.num /= g;
    f.den /= g;
    if (f.den < 0) {
        f.num = -f.num;
        f.den = -f.den;
    }
    return f;
}

Fraction add( const Fraction& a, const Fraction& b ) {
    return reduce(Fraction{a.num * b.den + b.num * a.den, a.den * b.den});
}

Fraction sub( const Fraction& a, const Fraction& b ) {
    return reduce(Fraction{a.num * b.den - b.num * a.den, a.den * b.den});
}

Fraction mul( const Fraction& a, const Fraction& b ) {
    return reduce(Fraction{a.num * b.num, a.den * b.den});
}

Fraction divide( const Fraction& a, const Fraction& b ) {
    return reduce(Fraction{a.num * b.den, a.den * b.num});
}

ostream& operator<<( ostream& os, const Fraction& f ) {
    Fraction r = reduce(f);
    os << r.num;
    if (r.den != 1)
        os << '/' << r.den;
    return os;
}
