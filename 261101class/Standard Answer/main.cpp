#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    string longest;
    for (int i = 1; i <= n; ++i) {
        string line;
        getline(cin, line);

        int letters = 0, digits = 0, spaces = 0, others = 0;
        for (auto ch : line) {
            if (isalpha((unsigned char)ch))
                ++letters;
            else if (isdigit((unsigned char)ch))
                ++digits;
            else if (ch == ' ')
                ++spaces;
            else
                ++others;
        }
        cout << "Line " << i << ": letters=" << letters
             << " digits=" << digits
             << " spaces=" << spaces
             << " others=" << others << '\n';

        if (line.size() > longest.size())
            longest = line;
    }
    cout << "Longest: " << longest << '\n';
    return 0;
}
