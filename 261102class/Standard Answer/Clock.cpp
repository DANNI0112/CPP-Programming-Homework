#include <iostream>
#include "Clock.hpp"

using namespace std;

bool Clock::Set( int h, int m, int s )
{
    if (h < 0 || h > 23 || m < 0 || m > 59 || s < 0 || s > 59)
        return false;
    hour = h;
    minute = m;
    second = s;
    return true;
}

int Clock::getHour() const
{
    return hour;
}

int Clock::getMinute() const
{
    return minute;
}

int Clock::getSecond() const
{
    return second;
}

void Clock::Tick()
{
    second++;
    if (second == 60)
    {
        second = 0;
        minute++;
        if (minute == 60)
        {
            minute = 0;
            hour++;
            if (hour == 24)
                hour = 0;
        }
    }
}

void Clock::Print() const
{
    if (hour < 10) cout << '0';
    cout << hour << ':';
    if (minute < 10) cout << '0';
    cout << minute << ':';
    if (second < 10) cout << '0';
    cout << second << endl;
}
