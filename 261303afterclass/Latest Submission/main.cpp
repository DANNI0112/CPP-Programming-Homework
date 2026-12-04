#include "Orders.h"

#include <iostream>
#include <string>
#include <vector>

Parcel* readParcel() {
    std::string type;
    int count;
    std::cin >> type >> count;

    std::vector<int> weights(count);
    for (int& weight : weights) {
        std::cin >> weight;
    }

    if (type == "COLD") {
        return new ColdParcel(count, weights.data());
    }
    return new NormalParcel(count, weights.data());
}

int main() {
    int n;
    if (!(std::cin >> n)) {
        return 0;
    }

    long long total = 0;
    for (int i = 0; i < n; ++i) {
        Parcel* parcel = readParcel();
        const long long fee = parcel->fee();
        std::cout << "FEE " << fee << '\n';
        total += fee;
        delete parcel;
    }

    std::cout << "TOTAL " << total << '\n';
}
