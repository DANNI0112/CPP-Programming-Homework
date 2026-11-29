#include <iostream>
#include <string>
using namespace std;

class Vec {
public:
    Vec(int x, int y, int z);   // 没有默认构造函数

    int X() const;
    int Y() const;
    int Z() const;
    Vec operator+(const Vec& rhs) const;

private:
    int x_, y_, z_;
};

class Ray {
public:
    Ray(int id, const Vec& o, const Vec& d, const std::string& tag);

    int id() const;
    std::string tag() const;
    Vec pointAt(int t) const;

private:
    const int id_;
    Vec origin_;
    Vec direction_;
    const std::string tag_;
};

static void printVec(const char* label, const Vec& v) {
    cout << label << ' ' << v.X() << ' ' << v.Y() << ' ' << v.Z() << '\n';
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int id, ox, oy, oz, dx, dy, dz, t;
        string tag;
        cin >> id >> ox >> oy >> oz >> dx >> dy >> dz >> t >> tag;

        Vec o(ox, oy, oz), d(dx, dy, dz);
        Ray r(id, o, d, tag);

        cout << "Ray " << r.id() << ' ' << r.tag() << '\n';
        printVec("O", o);
        printVec("D", d);
        printVec("P", r.pointAt(t));
        printVec("S", o + d);

        const Ray& cr = r;
        cout << "C " << cr.id() << ' ' << cr.tag() << '\n';
    }
    return 0;
}
