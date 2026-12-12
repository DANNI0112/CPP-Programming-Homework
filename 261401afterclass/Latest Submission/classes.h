#ifndef CLASSES_H
#define CLASSES_H

#include <iosfwd>

class Integer {
private:
    long long value;

public:
    Integer(long long v = 0);

    Integer operator-() const;

    Integer& operator++();
    Integer operator++(int);

    friend Integer operator+(
        const Integer& lhs,
        const Integer& rhs
    );

    friend Integer operator-(
        const Integer& lhs,
        const Integer& rhs
    );

    friend std::istream& operator>>(
        std::istream& input,
        Integer& number
    );

    friend std::ostream& operator<<(
        std::ostream& output,
        const Integer& number
    );
};

#endif