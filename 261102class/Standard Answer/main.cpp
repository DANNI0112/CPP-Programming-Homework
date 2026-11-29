#include <iostream>
#include <string>
#include "Clock.hpp"

using namespace std;

int main()
{
    Clock clk;
    clk.Set( 0, 0, 0 );

    int q;
    cin >> q;
    while (q--)
    {
        string op;
        cin >> op;
        if (op == "set")
        {
            int h, m, s;
            cin >> h >> m >> s;
            if (!clk.Set( h, m, s ))
                cout << "Invalid time" << endl;
        }
        else if (op == "tick")
        {
            int k;
            cin >> k;
            for (int i = 0; i < k; ++i)
                clk.Tick();
        }
        else if (op == "print")
        {
            clk.Print();
        }
        else if (op == "get")
        {
            cout << clk.getHour() << ' ' << clk.getMinute() << ' '
                 << clk.getSecond() << endl;
        }
    }
    return 0;
}
