#include <iostream>
#include <string>
#include <vector>
#include "sortkit.hpp"

using namespace std;

int main() {
    string type;
    int n, dir;
    if (!(cin >> type >> n >> dir)) {
        return 0;
    }
    if (n < 1 || n > 1000 || (dir != 0 && dir != 1)) {
        cout << "Invalid input\n";
        return 0;
    }

    if (type == "int") {
        vector<int> v(n);
        for (int i = 0; i < n; ++i) {
            if (!(cin >> v[i])) {
                cout << "Invalid input\n";
                return 0;
            }
        }
        if (dir == 0) {
            sortValues(v);
        } else {
            sortValues(v, true);
        }
        for (int i = 0; i < n; ++i) {
            if (i) {
                cout << ' ';
            }
            cout << v[i];
        }
        cout << "\n";
    } else if (type == "string") {
        vector<string> words(n);
        for (int i = 0; i < n; ++i) {
            if (!(cin >> words[i])) {
                cout << "Invalid input\n";
                return 0;
            }
        }
        if (dir == 0) {
            sortValues(words);
        } else {
            sortValues(words, true);
        }
        for (int i = 0; i < n; ++i) {
            if (i) {
                cout << ' ';
            }
            cout << words[i];
        }
        cout << "\n";
    } else {
        cout << "Invalid input\n";
    }
    return 0;
}
