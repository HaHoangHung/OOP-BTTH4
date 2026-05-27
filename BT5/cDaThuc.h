#ifndef CDATHUC_H
#define CDATHUC_H
#include <iostream>
#include <vector>
class cDaThuc{
    private:
        char ten;
        std::vector<std::pair<double, double>> a;
        int bac;
        void RutGon();
    public:
        cDaThuc(int n = 0);
        std::string GoiTen();
        double Tinh(double x) const;
        cDaThuc operator + (const cDaThuc &p) const;
        cDaThuc operator - (const cDaThuc &p) const;
        friend std::istream& operator >> (std::istream &is, cDaThuc &d);
        friend std::ostream& operator << (std::ostream &os, const cDaThuc &d);
};
#endif