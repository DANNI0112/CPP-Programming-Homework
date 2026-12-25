#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

bool saveScores(const string& inPath, const string& outPath){
    ifstream in(inPath);
    if(!in.is_open()){
        return false;
    }
    ofstream out(outPath);
    if(!out.is_open()){
        out.close();
        return false;
    }
    string name;
    double score;
    while(in>>name>>score){
        out<<name<<":"<<fixed<<setprecision(2)<<setw(8)<<score<< '\n';
    }
    out.close();
    in.close();
    return true;
}

bool appendScore(const string& outPath, const string& name, double score){
    ofstream out(outPath, ios::out | ios::app);
    if(!out.is_open()){
        out.close();
        return false;
    }
    out<<name<<":"<<fixed<<setprecision(2)<<setw(8)<<score<<'\n';
    out.close();
    return true;
}