#include <iostream>
#include <string>
#include "Date.hpp"

using namespace std;

int main()
{
    const char* WEEK[] = {"Sunday", "Monday", "Tuesday", "Wednesday",
                          "Thursday", "Friday", "Saturday"};
    Date cur;
    cur.Set( 2000, 1, 1 );

    int q;
    cin >> q;
    while (q--)
    {
        string op;
        cin >> op;
        if (op == "set")
        {
            int y, m, d;
            cin >> y >> m >> d;
            cout << (cur.Set( y, m, d ) ? "OK" : "Invalid date") << endl;
        }
        else if (op == "print")
        {
            cout << cur.toString() << endl;
        }
        else if (op == "get")
        {
            cout << cur.getYear() << ' ' << cur.getMonth() << ' '
                 << cur.getDay() << endl;
        }
        else if (op == "info")
        {
            cout << cur.toString() << ' ' << WEEK[cur.dayOfWeek()]
                 << " day=" << cur.dayOfYear()
                 << " leap=" << (cur.isLeapYear() ? "yes" : "no") << endl;
        }
        else if (op == "inc")
        {
            cur.Increment();
        }
        else if (op == "dec")
        {
            cur.Decrement();
        }
        else if (op == "add")
        {
            int n;
            cin >> n;
            cur = cur.addDays( n );
        }
        else if (op == "peek")
        {
            int n;
            cin >> n;
            cout << cur.addDays( n ).toString() << endl;
        }
        else if (op == "diff")
        {
            int y, m, d;
            Date other;
            cin >> y >> m >> d;
            if (other.Set( y, m, d ))
                cout << cur.diffDays( other ) << endl;
            else
                cout << "Invalid date" << endl;
        }
    }
    return 0;
}
