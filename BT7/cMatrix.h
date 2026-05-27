#ifndef CMATRIX_H
#define CMATRIX_H
#include <iostream>
#include <vector>
#include "cVector.h"
class cMatrix{
    private:
        int rows, cols;
        std::vector<std::vector<double>> a;
    public:
        bool ktrCungCo(const cMatrix &m) const;
        bool ktrNhanDuoc(const cMatrix &m) const;
        cMatrix(int r = 0, int c = 0);
        cMatrix(int r, int c, double val);
        std::vector<double>& operator[](int i);
        const std::vector<double>& operator[](int i) const;
        cMatrix operator + (const cMatrix &m) const;
        cMatrix operator - (const cMatrix &m) const;
        cMatrix operator * (double k) const;
        cMatrix operator * (const cMatrix &m) const;
        cVector operator * (const cVector &v) const;
        cMatrix ChuyenVi() const;
        bool operator == (const cMatrix &m) const;
        friend std::istream& operator >> (std::istream& is, cMatrix &m);
        friend std::ostream& operator << (std::ostream& os, const cMatrix &m);
};
#endif