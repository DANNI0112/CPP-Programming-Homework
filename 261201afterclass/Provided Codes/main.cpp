#include <iostream>
using namespace std;

class Date {
public:
    Date(int y = 2000, int m = 1, int d = 1);
    ~Date();

    void set(int y, int m, int d);
    int year() const;
    int month() const;
    int day() const;
    static int count();

private:
    int y_;
    int m_;
    int d_;
    static int alive;
};

int main() {
    int n;
    cin >> n;

    cout << "start " << Date::count() << '\n';

    Date a;
    cout << "a " << a.year() << '-' << a.month() << '-' << a.day()
         << ' ' << Date::count() << '\n';

    int y, m, d;
    cin >> y >> m >> d;
    a.set(y, m, d);
    cout << "set " << a.year() << '-' << a.month() << '-' << a.day()
         << ' ' << Date::count() << '\n';

    const Date b(2026, 11, 26);
    cout << "b " << b.year() << '-' << b.month() << '-' << b.day()
         << ' ' << Date::count() << '\n';

    for (int i = 0; i < n; i++) {
        int yy, mm, dd;
        cin >> yy >> mm >> dd;
        Date c(yy, mm, dd);
        cout << "c " << Date::count() << '\n';
    }

    Date* p = new Date(1999, 1, 1);
    cout << "p " << Date::count() << '\n';
    delete p;
    cout << "end " << Date::count() << '\n';

    return 0;
}
