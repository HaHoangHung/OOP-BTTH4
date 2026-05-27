#ifndef COMNUM_H
#define COMNUM_H
#include <iostream>
class ComNum{
    private:
        double real;
        double imag;
    public:
        ComNum(double x = 0);
        void Set(double a, double b);
        ComNum operator + (const ComNum &ex) const;
        ComNum operator - (const ComNum &ex) const;
        ComNum operator * (const ComNum &ex) const;
        ComNum operator / (const ComNum &ex) const;
        bool operator == (const ComNum &ex) const;
        bool operator != (const ComNum &ex) const;
        friend std::istream& operator >> (std::istream& is, ComNum& x);
        friend std::ostream& operator << (std::ostream& os, const ComNum& x);
};
#endif