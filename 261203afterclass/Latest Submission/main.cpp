#include <iostream>
using namespace std;

class Text {
public:
    Text();
    Text(const char* s);
    Text(const Text& other);
    ~Text();

    Text& operator=(const Text& other);
    void set(const char* s);
    const char* c_str() const;
    int length() const;
    static int alive();

private:
    char* data_;
    static int count_;
};

void show(Text t) {
    cout << "show " << t.c_str() << ' ' << t.length()
         << ' ' << Text::alive() << '\n';
}

int main() {
    char s0[64], s1[64], s2[64];
    cin >> s0 >> s1 >> s2;

    Text a(s0);
    cout << "a " << a.c_str() << ' ' << a.length()
         << ' ' << Text::alive() << '\n';

    Text b(a);
    cout << "b " << b.c_str() << ' ' << b.length()
         << ' ' << Text::alive() << '\n';

    Text c;
    c = a;
    cout << "c " << c.c_str() << ' ' << c.length()
         << ' ' << Text::alive() << '\n';

    c = c;
    cout << "self " << c.c_str() << ' ' << c.length()
         << ' ' << Text::alive() << '\n';

    a.set(s1);
    cout << "mod " << a.c_str() << ' ' << b.c_str() << ' ' << c.c_str() << '\n';

    show(b);
    cout << "after " << Text::alive() << '\n';

    Text* p = new Text(s2);
    cout << "p " << p->c_str() << ' ' << Text::alive() << '\n';
    delete p;
    cout << "end " << Text::alive() << '\n';

    return 0;
}
