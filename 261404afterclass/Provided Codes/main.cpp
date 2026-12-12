#include "classes.h"
#include <iostream>

int main() {
    int n;
    PackingList list;
    std::cin >> n;
    for (int i = 1; i <= n; ++i) {
        char type;
        int weight;
        std::cin >> type >> weight;
        if (type == 'C') {
            ColdParcel parcel(weight);
            list.add(parcel);
        } else {
            Parcel parcel(weight);
            list.add(parcel);
        }
    }
    std::cout << "TOTAL " << list.total() << '\n';
}
