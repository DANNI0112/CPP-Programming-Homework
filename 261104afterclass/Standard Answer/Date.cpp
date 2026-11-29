#include <string>
#include "Date.hpp"

using namespace std;

static bool isLeap( int yr )
{
    return (yr % 4 == 0 && yr % 100 != 0) || yr % 400 == 0;
}

static int DaysInMonth( int mo, int yr )
{
    switch (mo)
    {
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return isLeap(yr) ? 29 : 28;
        default:
            return 31;
    }
}

static int toSerial( int y, int m, int d )
{
    int n = 0;
    for (int i = 1900; i < y; ++i)
        n += isLeap(i) ? 366 : 365;
    for (int i = 1; i < m; ++i)
        n += DaysInMonth(i, y);
    return n + d - 1;
}

bool Date::Set( int y, int m, int d )
{
    if (y < 1900 || y > 2100 || m < 1 || m > 12)
        return false;
    if (d < 1 || d > DaysInMonth(m, y))
        return false;
    year = y;
    month = m;
    day = d;
    return true;
}

int Date::getYear() const { return year; }
int Date::getMonth() const { return month; }
int Date::getDay() const { return day; }

bool Date::isLeapYear() const
{
    return isLeap(year);
}

int Date::dayOfYear() const
{
    int n = day;
    for (int i = 1; i < month; ++i)
        n += DaysInMonth(i, year);
    return n;
}

int Date::dayOfWeek() const
{
    return (toSerial(year, month, day) + 1) % 7;
}

void Date::Increment()
{
    day++;
    if (day > DaysInMonth(month, year))
    {
        day = 1;
        month++;
        if (month > 12)
        {
            month = 1;
            year++;
        }
    }
}

void Date::Decrement()
{
    day--;
    if (day == 0)
    {
        if (month == 1)
        {
            day = 31;
            month = 12;
            year--;
        }
        else
        {
            month--;
            day = DaysInMonth(month, year);
        }
    }
}

Date Date::addDays( int n ) const
{
    Date r = *this;
    for (; n > 0; --n)
        r.Increment();
    for (; n < 0; ++n)
        r.Decrement();
    return r;
}

int Date::diffDays( const Date& other ) const
{
    return toSerial(year, month, day)
         - toSerial(other.year, other.month, other.day);
}

string Date::toString() const
{
    string s = to_string(year) + "-";
    if (month < 10) s += "0";
    s += to_string(month) + "-";
    if (day < 10) s += "0";
    s += to_string(day);
    return s;
}
