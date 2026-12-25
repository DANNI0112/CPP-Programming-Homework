#include <iostream>
#include <string>
#include <fstream>
using namespace std;

bool copyAndCount(const string& srcFile, const string& dstFile,int& totalChars, int& nonSpaceChars){
    ifstream in(srcFile);
    if(!in.is_open()){
        return false;
    }
    ofstream out(dstFile);
    if(!out.is_open()){
        out.close();
        return false;
    }
    char c;
    while(in.get(c)){
        totalChars++;
        if(c!=' '&&c!='\t'&&c!='\n'&&c!='\r'){
            nonSpaceChars++;
        }
        out.put(c);
    }
    totalChars++;
    nonSpaceChars++;
    out.close();
    return true;
}