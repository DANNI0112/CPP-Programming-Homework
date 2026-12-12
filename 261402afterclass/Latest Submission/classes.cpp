#include <iostream>
#include "classes.h"
using namespace std;

HighJump::HighJump():highest(0){}

void HighJump::record(int cm){
    if(cm>=highest){
        highest=cm;
    }
}

int HighJump::best() const{
    return highest;
}

LongJump::LongJump():longest(0){}

void LongJump::record(int cm){
    if(cm>=longest){
        longest=cm;
    }
}

int LongJump::best() const{
    return longest;
}

void ScoreCard::enter(char event, int cm){
    if(event=='H'){
        HighJump::record(cm);
    }
    else{
        LongJump::record(cm);
    }
}

void ScoreCard::print() const{
    cout<<HighJump::best()<<" "<<LongJump::best()<<endl;
}

std::istream& operator>>(std::istream& in, ScoreCard& card){
    int cm;
    char event;
    in>>event>>cm;
    card.enter(event,cm);
    return in;
}