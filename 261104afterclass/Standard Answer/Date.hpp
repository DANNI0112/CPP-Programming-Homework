#pragma once
#include <string>

class Date {
    public:
        bool Set( int y, int m, int d );

        int getYear() const;
        int getMonth() const;
        int getDay() const;

        bool isLeapYear() const;
        int dayOfYear() const;
        int dayOfWeek() const;

        void Increment();
        void Decrement();

        Date addDays( int n ) const;
        int diffDays( const Date& other ) const;

        std::string toString() const;
    private:
        int year;
        int month;
        int day;
};
