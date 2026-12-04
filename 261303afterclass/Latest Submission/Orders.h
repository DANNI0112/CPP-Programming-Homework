#ifndef ORDERS_H
#define ORDERS_H

#include "Parcel.h"

class NormalParcel : public Parcel, private ItemWeights {
public:
    NormalParcel(int count, const int* source);
    long long fee() const override;
};

class ColdParcel : public Parcel, private ItemWeights {
public:
    ColdParcel(int count, const int* source);
    long long fee() const override;
};

#endif
