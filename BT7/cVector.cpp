#include "cVector.h"
#include <cmath>
#include <iostream>
using namespace std;
cVector::cVector(int n) : n(n), a(n, 0) {}
cVector::cVector(int n, double val) : n(n), a(n, val) {}

cVector cVector::operator + (const cVector &v) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] + v.a[i];
    return res;
}
cVector cVector::operator - (const cVector &v) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] - v.a[i];
    return res;
}
cVector cVector::operator * (double k) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] * k;
    return res;
}
cVector cVector::operator / (double k) const{
    if(fabs(k) < 1e-9){
        cout << "Khong the chia cho 0\n";
        return cVector(0);
    }
    return *this * (1.0 / k);
}
cVector cVector::operator - () const {
    cVector res(n);
    for (int i = 0; i < n; i++) res.a[i] = -a[i];
    return res;
}

bool cVector::operator == (const cVector& v) const {
    for (int i = 0; i < n; i++)
        if (fabs(a[i] - v.a[i]) > 1e-9) return false;
    return true;
}
bool cVector::operator != (const cVector& v) const {
    return !(*this == v);
}

istream& operator >> (istream& is, cVector& v) {
    cout << "Nhap so chieu: ";
    is >> v.n;
    v.a.assign(v.n, 0.0);
    cout << "Nhap lan luot toa do cac chieu: ";
    for (int i = 0; i < v.n; i++) is >> v.a[i];
    return is;
}
ostream& operator << (ostream& os, const cVector& v) {
    os << "(";
    for (int i = 0; i < v.n; i++) {
        os << v.a[i];
        if (i < v.n - 1) os << ", ";
    }
    os << ")";
    return os;
}