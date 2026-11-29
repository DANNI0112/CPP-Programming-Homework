#pragma once

namespace calc {
    using Func = int (*)(int, int);

    int add( int a, int b );
    int sub( int a, int b );
    int mul( int a, int b );
    int divide( int a, int b );
    int mod( int a, int b );

    Func getOp( char op );

    int fold( Func f, const int arr[], int n );
}
