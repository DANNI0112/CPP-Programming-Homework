#include <iostream>
#include "calc.hpp"
using namespace std;

int calc::add( int a, int b ){
    return a+b;
}

int calc::sub( int a, int b ){
    return a-b;
}

int calc::mul( int a, int b ){
    return a*b;
}

int calc::divide( int a, int b ){
    return a/b;
}

int calc::mod( int a, int b ){
    return a%b;
}

calc::Func calc::getOp( char op ){//注意这里的写法
    if(op=='+'){
        return *calc::add;//add不需要加括号
    }
    else if(op=='-'){
        return *calc::sub;
    }
    else if(op=='*'){
        return *calc::mul;
    }
    else if(op=='/'){
        return *calc::divide;
    }
    else if(op=='%'){
        return *calc::mod;
    }
    else{
        return NULL;
    }
}

int calc::fold( Func f, const int arr[], int n ){
    if(n==1){
        return arr[0];
    }
    else{
        return f(fold(f,arr,n-1),arr[n-1]);
    }
}
