#pragma once

class Clock {
    public:
        bool Set( int h, int m, int s );
        int getHour() const;
        int getMinute() const;
        int getSecond() const;
        void Tick();
        void Print() const;
    private:
        int hour;
        int minute;
        int second;
};
