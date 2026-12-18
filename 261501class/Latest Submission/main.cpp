#include <iomanip>
#include <iostream>
#include <string>
#include "tools.hpp"

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    if (!(cin >> q)) {
        return 0;
    }
    if (q < 1 || q > 200) {
        cout << "Invalid input\n";
        return 0;
    }

    cout << fixed << setprecision(2);
    const int MAXN = 1000;

    for (int qi = 0; qi < q; ++qi) {
        char tag;
        if (!(cin >> tag)) {
            cout << "Invalid input\n";
            return 0;
        }
        if (tag == 'P') {
            string type;
            if (!(cin >> type)) {
                cout << "Invalid input\n";
                return 0;
            }
            if (type == "int") {
                int a, b;
                if (!(cin >> a >> b)) {
                    cout << "Invalid input\n";
                    return 0;
                }
                cout << maxValue<int>(a, b) << "\n";
            } else if (type == "double") {
                double a, b;
                if (!(cin >> a >> b)) {
                    cout << "Invalid input\n";
                    return 0;
                }
                cout << maxValue(a, b) << "\n";
            } else if (type == "cstr") {
                char a[128], b[128];
                if (!(cin >> a >> b)) {
                    cout << "Invalid input\n";
                    return 0;
                }
                cout << maxValue<const char*>(a, b) << "\n";
            } else {
                cout << "Invalid input\n";
                return 0;
            }
        } else if (tag == 'A') {
            string type;
            int n;
            if (!(cin >> type >> n)) {
                cout << "Invalid input\n";
                return 0;
            }
            if (n < 1 || n > MAXN) {
                cout << "Invalid input\n";
                return 0;
            }
            if (type == "int") {
                int arr[MAXN];
                for (int i = 0; i < n; ++i) {
                    if (!(cin >> arr[i])) {
                        cout << "Invalid input\n";
                        return 0;
                    }
                }
                cout << "max=" << maxValue(arr, n) << "\n";
                cout << "min=" << minValue(arr, n) << "\n";
                cout << "sum=" << sumValue(arr, n) << "\n";
            } else if (type == "double") {
                double arr[MAXN];
                for (int i = 0; i < n; ++i) {
                    if (!(cin >> arr[i])) {
                        cout << "Invalid input\n";
                        return 0;
                    }
                }
                cout << "max=" << maxValue(arr, n) << "\n";
                cout << "min=" << minValue(arr, n) << "\n";
                cout << "sum=" << sumValue(arr, n) << "\n";
            } else {
                cout << "Invalid input\n";
                return 0;
            }
        } else {
            cout << "Invalid input\n";
            return 0;
        }
    }
    return 0;
}
