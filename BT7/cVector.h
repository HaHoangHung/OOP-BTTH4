#ifndef CVECTOR_H
#define CVECTOR_H
#include <iostream>
#include <vector>
class cVector{
    private:
        int n;
        std::vector<double> a;
    public:
        cVector(int n = 0);
        cVector(int n, double val);
        cVector operator + (const cVector &v) const;
        cVector operator - (const cVector &v) const;
        cVector operator * (double k) const;
        cVector operator / (double k) const;
        cVector operator - () const;
        bool operator == (const cVector &v) const;
        bool operator != (const cVector &v) const;
        friend std::istream& operator >> (std::istream &is, cVector &v);
        friend std::ostream& operator << (std::ostream &os, const cVector &v);
        friend class cMatrix;
};
#endif