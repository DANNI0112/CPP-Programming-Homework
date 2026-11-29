#include <iostream>
#include "Fraction.hpp"

using namespace std;

int main() {
    int q;
    cin >> q;
    while (q--) {
        Fraction a, b;
        char slash, op;
        cin >> a.num >> slash >> a.den >> op >> b.num >> slash >> b.den;

        Fraction r{0, 1};
        switch (op) {
            case '+': r = add(a, b); break;
            case '-': r = sub(a, b); break;
            case '*': r = mul(a, b); break;
            case '/': r = divide(a, b); break;
        }
        cout << a << ' ' << op << ' ' << b << " = " << r << '\n';
    }
    return 0;
}
