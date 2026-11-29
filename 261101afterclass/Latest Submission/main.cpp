#include <iostream>
#include <string>
#include "calc.hpp"

using std::cin;
using std::cout;
using std::endl;
using std::string;

constexpr int MAXN = 100;

int main() {
    int q;
    cin >> q;
    while (q--) {
        string cmd;
        cin >> cmd;
        if (cmd == "calc") {
            int a, b;
            char op;
            cin >> a >> op >> b;
            calc::Func f = calc::getOp(op);
            if (f == nullptr)
                cout << "Unknown operator" << endl;
            else if ((op == '/' || op == '%') && b == 0)
                cout << "Divide by zero" << endl;
            else
                cout << f(a, b) << endl;
        } else if (cmd == "fold") {
            char op;
            int n;
            int arr[MAXN];
            cin >> op >> n;
            for (int i = 0; i < n; ++i)
                cin >> arr[i];
            auto f = calc::getOp(op);
            if (f == nullptr)
                cout << "Unknown operator" << endl;
            else
                cout << calc::fold(f, arr, n) << endl;
        }
    }
    return 0;
}
