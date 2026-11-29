#include "calc.hpp"

int calc::add( int a, int b ) { return a + b; }
int calc::sub( int a, int b ) { return a - b; }
int calc::mul( int a, int b ) { return a * b; }
int calc::divide( int a, int b ) { return a / b; }
int calc::mod( int a, int b ) { return a % b; }

calc::Func calc::getOp( char op ) {
    switch (op) {
        case '+': return add;
        case '-': return sub;
        case '*': return mul;
        case '/': return divide;
        case '%': return mod;
    }
    return nullptr;
}

int calc::fold( Func f, const int arr[], int n ) {
    int result = arr[0];
    for (int i = 1; i < n; ++i)
        result = f(result, arr[i]);
    return result;
}
