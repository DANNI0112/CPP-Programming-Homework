#include <iostream>
#include <string>
#include "topkeeper.hpp"

using namespace std;

template <typename T, int N>
static void runKeeper(int k) {
    TopKeeper<T, N> keeper;
    for (int i = 0; i < k; ++i) {
        T x;
        if (!(cin >> x)) {
            return;
        }
        keeper.add(x);
    }
    cout << "count=" << keeper.count() << "\n";
    for (int i = 0; i < keeper.count(); ++i) {
        if (i) {
            cout << ' ';
        }
        cout << keeper.get(i);
    }
    cout << "\n";
}

template <typename T>
static void pickN(int n, int k) {
    switch (n) {
        case 1: runKeeper<T, 1>(k); break;
        case 2: runKeeper<T, 2>(k); break;
        case 3: runKeeper<T, 3>(k); break;
        case 4: runKeeper<T, 4>(k); break;
        case 5: runKeeper<T, 5>(k); break;
    }
}

int main() {
    string type;
    int n, k;
    if (!(cin >> type >> n >> k)) {
        return 0;
    }
    if (n < 1 || n > 5 || k < 1 || k > 1000) {
        cout << "Invalid input\n";
        return 0;
    }
    if (type == "int") {
        pickN<int>(n, k);
    } else if (type == "string") {
        pickN<string>(n, k);
    } else {
        cout << "Invalid input\n";
    }
    return 0;
}
