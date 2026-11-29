#include "Date.hpp"

namespace {
    const int DAYS_IN_MONTH[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    bool leap(int y) {
        return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    }

    int daysInMonth(int y, int m) {
        if (m == 2 && leap(y)) return 29;
        return DAYS_IN_MONTH[m];
    }

    // 从 1900-01-01 起的天数（1900-01-01 为 0）
    int toSerial(int y, int m, int d) {
        int serial = 0;
        for (int i = 1900; i < y; ++i)
            serial += leap(i) ? 366 : 365;
        for (int i = 1; i < m; ++i)
            serial += daysInMonth(y, i);
        serial += d - 1;
        return serial;
    }

    void fromSerial(int serial, int& y, int& m, int& d) {
        y = 1900;
        while (true) {
            int yd = leap(y) ? 366 : 365;
            if (serial < yd) break;
            serial -= yd;
            ++y;
        }
        m = 1;
        while (true) {
            int md = daysInMonth(y, m);
            if (serial < md) break;
            serial -= md;
            ++m;
        }
        d = serial + 1;
    }
}

bool Date::Set(int y, int m, int d) {
    if (y < 1900 || y > 2100) return false;
    if (m < 1 || m > 12) return false;
    if (d < 1 || d > daysInMonth(y, m)) return false;
    year = y; month = m; day = d;
    return true;
}

int Date::getYear() const { return year; }
int Date::getMonth() const { return month; }
int Date::getDay() const { return day; }

bool Date::isLeapYear() const { return leap(year); }

int Date::dayOfYear() const {
    int r = day;
    for (int i = 1; i < month; ++i) r += daysInMonth(year, i);
    return r;
}

int Date::dayOfWeek() const {
    return (toSerial(year, month, day) + 1) % 7;
}

void Date::Increment() { *this = addDays(1); }
void Date::Decrement() { *this = addDays(-1); }

Date Date::addDays(int n) const {
    int s = toSerial(year, month, day) + n;
    Date r;
    int y, m, d;
    fromSerial(s, y, m, d);
    r.Set(y, m, d);
    return r;
}

int Date::diffDays(const Date& other) const {
    return toSerial(year, month, day) - toSerial(other.year, other.month, other.day);
}

std::string Date::toString() const {
    std::string s;
    s += std::to_string(year);
    s += '-';
    if (month < 10) s += '0';
    s += std::to_string(month);
    s += '-';
    if (day < 10) s += '0';
    s += std::to_string(day);
    return s;
}