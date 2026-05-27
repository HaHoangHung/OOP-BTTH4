#ifndef CDATE_H
#define CDATE_H
#include <iostream>
class cDate{
    private:
        int ngay, thang, nam;
    public:
        cDate(int d = 0, int m = 0, int y = 0);
        void Set(int d, int m, int y);
        int DemNgay() const;
        int NgayThang() const;
        void operator = (const cDate &ex);
        cDate operator +  (int x);
        cDate operator -  (int x);
        int operator - (const cDate &ex);
        cDate& operator ++  ();
        cDate& operator --  ();
        friend std::istream& operator >> (std::istream &is, cDate &t);
        friend std::ostream& operator << (std::ostream &os, const cDate &t);
};
#endif