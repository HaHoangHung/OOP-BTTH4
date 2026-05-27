#ifndef CPHANSO_H
#define CPHANSO_H
#include <iostream>
class cPhanSo{
    private:
        int tu;
        int mau;
        void RutGon();
    public:
        cPhanSo(int x = 0);
        cPhanSo(int a, int b);
        void Set(int a, int b);
        cPhanSo operator + (const cPhanSo &ex) const;
        cPhanSo operator - (const cPhanSo &ex) const;
        cPhanSo operator * (const cPhanSo &ex) const;
        cPhanSo operator / (const cPhanSo &ex) const;
        bool operator == (const cPhanSo &ex) const;
        bool operator != (const cPhanSo &ex) const;
        bool operator > (const cPhanSo &ex) const;
        bool operator < (const cPhanSo &ex) const;
        friend std::istream& operator >> (std::istream& is, cPhanSo &x);
        friend std::ostream& operator << (std::ostream& os, const cPhanSo &x);
};
#endif