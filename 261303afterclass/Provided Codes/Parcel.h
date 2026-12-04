#ifndef PARCEL_H
#define PARCEL_H

class Parcel {
public:
    virtual long long fee() const = 0;
    virtual ~Parcel() = default;

protected:
    static long long baseFee(long long weight) {
        return 600 + 200LL * (weight - 1);
    }
};

class ItemWeights {
protected:
    ItemWeights(int count, const int* source) : count(count), weights(new int[count]) {
        for (int i = 0; i < count; ++i) {
            weights[i] = source[i];
        }
    }

    ~ItemWeights();

    const int count;
    int* const weights;

private:
    ItemWeights(const ItemWeights&) = delete;
    ItemWeights& operator=(const ItemWeights&) = delete;
};

#endif
