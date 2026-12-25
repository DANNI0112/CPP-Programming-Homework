#include "file_copy.h"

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

    const string srcPath = "src_temp.txt";
    const string dstPath = "dst_temp.txt";
    remove(srcPath.c_str());
    remove(dstPath.c_str());

    if (mode == 1) {
        int totalChars = -1;
        int nonSpaceChars = -1;
        bool ok = copyAndCount("non_existent_source_file_12345.txt", dstPath,
                               totalChars, nonSpaceChars);
        if (!ok) {
            cout << "OPEN_FAIL\n";
        } else {
            cout << "UNEXPECTED_TRUE\n";
        }
        return 0;
    }

    int lines = 0;
    cin >> lines;
    string dummy;
    getline(cin, dummy);

    ofstream makeSrc(srcPath.c_str());
    for (int i = 0; i < lines; ++i) {
        string line;
        getline(cin, line);
        makeSrc << line << '\n';
    }
    makeSrc.close();

    int totalChars = -1;
    int nonSpaceChars = -1;
    bool ok = copyAndCount(srcPath, dstPath, totalChars, nonSpaceChars);
    if (!ok) {
        cout << "COPY_FAIL\n";
        return 0;
    }

    cout << "OK " << totalChars << ' ' << nonSpaceChars << '\n';
    cout << "---CONTENT---\n";
    ifstream checkDst(dstPath.c_str());
    char c;
    while (checkDst.get(c)) {
        cout << c;
    }
    checkDst.close();
    cout << "---END---\n";

    remove(srcPath.c_str());
    remove(dstPath.c_str());
    return 0;
}
