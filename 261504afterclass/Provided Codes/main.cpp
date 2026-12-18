#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
#include "maxtracker.hpp"

using namespace std;

int main() {
    string type;
    int n;
    if (!(cin >> type >> n)) {
        return 0;
    }
    if (n < 1 || n > 1000) {
        cout << "Invalid input\n";
        return 0;
    }

    cout << fixed << setprecision(2);

    if (type == "int") {
        MaxTracker<int> tracker;
        for (int i = 0; i < n; ++i) {
            int x;
            if (!(cin >> x)) {
                cout << "Invalid input\n";
                return 0;
            }
            tracker.update(x);
        }
        cout << tracker.best() << "\n";
    } else if (type == "cstr") {
        static char words[1000][128];
        for (int i = 0; i < n; ++i) {
            if (!(cin >> words[i])) {
                cout << "Invalid input\n";
                return 0;
            }
        }
        MaxTracker<const char*> tracker;
        for (int i = 0; i < n; ++i) {
            tracker.update(words[i]);
        }
        cout << tracker.best() << "\n";
    } else if (type == "ptr") {
        vector<int> nums(n);
        for (int i = 0; i < n; ++i) {
            if (!(cin >> nums[i])) {
                cout << "Invalid input\n";
                return 0;
            }
        }
        MaxTracker<int*> tracker;
        for (int i = 0; i < n; ++i) {
            tracker.update(&nums[i]);
        }
        cout << *tracker.best() << "\n";
    } else if (type == "dptr") {
        vector<double> nums(n);
        for (int i = 0; i < n; ++i) {
            if (!(cin >> nums[i])) {
                cout << "Invalid input\n";
                return 0;
            }
        }
        MaxTracker<double*> tracker;
        for (int i = 0; i < n; ++i) {
            tracker.update(&nums[i]);
        }
        cout << *tracker.best() << "\n";
    } else {
        cout << "Invalid input\n";
    }
    return 0;
}
