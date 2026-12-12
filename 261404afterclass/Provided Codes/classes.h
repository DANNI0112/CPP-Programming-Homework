#pragma once

class Parcel {
    int weight;
public:
    explicit Parcel(int kg);
    virtual ~Parcel() = default;
    int kilograms() const;
};

class ColdParcel : public Parcel {
public:
    explicit ColdParcel(int kg);
    int icePacks() const;
};

class PackingList {
    int number = 0;
    int packs = 0;
public:
    void add(const Parcel& parcel);
    int total() const;
};
