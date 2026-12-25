#include "file_copy.h"

#include <fstream>
#include <string>

using namespace std;

bool copyAndCount(const string& srcFile, const string& dstFile,
                  int& totalChars, int& nonSpaceChars) {
    ifstream inFile;
    inFile.open(srcFile.c_str());
    if (!inFile.is_open()) {
        return false;
    }

    ofstream outFile;
    outFile.open(dstFile.c_str());
    if (!outFile.is_open()) {
        inFile.close();
        return false;
    }

    totalChars = 0;
    nonSpaceChars = 0;

    char c;
    while (inFile.get(c)) {
        outFile << c;
        ++totalChars;
        if (c != ' ' && c != '\t' && c != '\n' && c != '\r') {
            ++nonSpaceChars;
        }
    }

    inFile.close();
    outFile.close();
    return true;
}
