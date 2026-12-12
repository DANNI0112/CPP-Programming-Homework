#pragma once
#include <iosfwd>

class HighJump {
    int highest;
public:
    HighJump();
    void record(int cm);
    int best() const;
};

class LongJump {
    int longest;
public:
    LongJump();
    void record(int cm);
    int best() const;
};

class ScoreCard : public HighJump, public LongJump {
public:
    void enter(char event, int cm);
    void print() const;
};

std::istream& operator>>(std::istream& in, ScoreCard& card);
