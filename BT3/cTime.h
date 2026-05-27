#ifndef CTIME_H
#define CTIME_H
#include <iostream>
class cTime{
    private:
        long gio, phut, giay;
    public:
        cTime(long h = 0, long m = 0, long s = 0);
        void Set(long h, long m, long s);
        void operator = (const cTime &ex);
        cTime operator +  (long x);
        cTime operator -  (long x);
        cTime& operator ++  ();
        cTime& operator --  ();
        friend std::istream& operator >> (std::istream &is, cTime &t);
        friend std::ostream& operator << (std::ostream &os, const cTime &t);
};
#endif