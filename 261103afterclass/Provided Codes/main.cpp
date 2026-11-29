#include <iostream>
#include <iomanip>
#include "Box.hpp"

using namespace std;
using namespace sysu_cplus;

void show( const Box& box ) {
    cout << fixed << setprecision(2)
         << "length=" << box.getLength()
         << " width=" << box.getWidth()
         << " area=" << box.getArea()
         << " perimeter=" << box.getPerimeter() << endl;
}

int main( ) {
    Box box;
    box.setLength(1.0);
    box.setWidth(1.0);

    int q;
    cin >> q;
    while (q--) {
        char op;
        cin >> op;
        if (op == 'P') {
            show(box);
        } else {
            double x;
            cin >> x;
            bool ok = false;
            if (op == 'L')
                ok = box.setLength(x);
            else if (op == 'W')
                ok = box.setWidth(x);
            else if (op == 'S')
                ok = box.scale(x);
            if (!ok)
                cout << "Invalid argument" << endl;
        }
    }
    return 0;
}
