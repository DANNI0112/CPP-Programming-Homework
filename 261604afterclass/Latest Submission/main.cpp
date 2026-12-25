#include "grade_report.h"

#include <cstdio>
#include <fstream>
#include <iostream>
#include <string>

using namespace std;

int main() {
    int mode = 0;
    if (!(cin >> mode)) {
        return 0;
    }

    const string inPath = "scores_temp.txt";
    const string outPath = "report_temp.txt";
    remove(inPath.c_str());
    remove(outPath.c_str());

    if (mode == 1) {
        bool ok = saveScores("no_such_score_file_98765.txt", outPath);
        if (!ok) {
            cout << "OPEN_FAIL\n";
        } else {
            cout << "UNEXPECTED_TRUE\n";
        }
        return 0;
    }

    int n = 0;
    cin >> n;
    ofstream makeIn(inPath.c_str());
    for (int i = 0; i < n; ++i) {
        string name;
        double score = 0.0;
        cin >> name >> score;
        makeIn << name << ' ' << score << '\n';
    }
    makeIn.close();

    if (!saveScores(inPath, outPath)) {
        cout << "SAVE_FAIL\n";
        return 0;
    }

    int k = 0;
    cin >> k;
    for (int i = 0; i < k; ++i) {
        string name;
        double score = 0.0;
        cin >> name >> score;
        if (!appendScore(outPath, name, score)) {
            cout << "APPEND_FAIL\n";
            return 0;
        }
    }

    ifstream checkOut(outPath.c_str());
    char c;
    while (checkOut.get(c)) {
        cout << c;
    }
    checkOut.close();

    remove(inPath.c_str());
    remove(outPath.c_str());
    return 0;
}
