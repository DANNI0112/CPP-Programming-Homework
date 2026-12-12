#pragma once
#include <iosfwd>

class RaceTime {
    int minutes;
    int seconds;
public:
    RaceTime(int m = 0, int s = 0);
    RaceTime& operator+=(const RaceTime& leg);
    int getMinutes() const;
    int getSeconds() const;
};

std::ostream& operator<<(std::ostream& out, const RaceTime& time);
