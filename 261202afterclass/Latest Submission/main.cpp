#include <iostream>

class Point {
public:
    Point(int x, int y) : x_(x), y_(y) {}

    int x() const {
        return x_;
    }

    int y() const {
        return y_;
    }

private:
    int x_;
    int y_;
};

class Delivery {
public:
    Delivery(const Point& pickup, const Point& dropoff);
    int distance() const;

private:
    Point pickup_;
    Point dropoff_;
};

int main() {
    int x1, y1, x2, y2;
    if (!(std::cin >> x1 >> y1 >> x2 >> y2)) {
        return 0;
    }

    const Point pickup(x1, y1);
    const Point dropoff(x2, y2);
    const Delivery delivery(pickup, dropoff);
    std::cout << delivery.distance() << '\n';
    return 0;
}
