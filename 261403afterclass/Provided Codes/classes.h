#ifndef CLASSES_H
#define CLASSES_H

#include <vector>

class Array {
private:
    std::vector<long long> data;

public:
    explicit Array(int n);

    long long& operator[](int index);
    const long long& operator[](int index) const;

    long long operator()(int left, int right) const;

    friend class Auditor;
};

class Auditor {
public:
    static long long total(const Array& array);
};

#endif