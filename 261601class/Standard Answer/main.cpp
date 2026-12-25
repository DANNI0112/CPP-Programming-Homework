#include <algorithm>
#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

int main() {
    int n, T;
    if (!(cin >> n >> T)) {
        return 0;
    }

    vector<int> vec(n);
    for (int i = 0; i < n; ++i) {
        cin >> vec[i];
    }

    int greaterCount = static_cast<int>(
        count_if(vec.begin(), vec.end(), [T](int x) { return x > T; })
    );
    int totalSum = accumulate(vec.begin(), vec.end(), 0);

    sort(vec.begin(), vec.end(), [](int a, int b) { return a > b; });

    cout << greaterCount << ' ' << totalSum << '\n';

    for (vector<int>::iterator it = vec.begin(); it != vec.end(); ++it) {
        if (it != vec.begin()) {
            cout << ' ';
        }
        cout << *it;
    }
    cout << '\n';

    for (vector<int>::reverse_iterator rit = vec.rbegin(); rit != vec.rend(); ++rit) {
        if (rit != vec.rbegin()) {
            cout << ' ';
        }
        cout << *rit;
    }
    cout << '\n';

    return 0;
}
