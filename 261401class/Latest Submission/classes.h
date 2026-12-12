#ifndef CLASSES_H
#define CLASSES_H

#include <string>

class Shape {
public:
    virtual std::string name() const = 0;
    virtual long long area2() const = 0;
    virtual ~Shape();
};

class Rectangle : public Shape {
private:
    long long a;
    long long b;

public:
    Rectangle(long long x, long long y);

    std::string name() const override;
    long long area2() const override;
};

class Triangle : public Shape {
private:
    long long a;
    long long b;

public:
    Triangle(long long x, long long y);

    std::string name() const override;
    long long area2() const override;
};

#endif