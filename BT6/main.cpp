#include "cVector.h"
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cVector u, v;
    cout << "Nhap thong so vector u: \n"; cin >> u;
    cout << "Nhap thong so vector v: \n"; cin >> v;
    if(!u.ktrCungChieu(v)) return 0;
    
    cout << "u = " << u << "\n";
    cout << "v = " << v << "\n";
    cout << "u + v = "      << (u + v)  << "\n";
    cout << "u - v = "      << (u - v)  << "\n";
    cout << "u * 2 = "      << (u * 2)  << "\n";
    cout << "u / 2 = "      << (u / 2)  << "\n";
    cout << "-u = "         << (-u)     << "\n";

    cout << "d(u,v) = "     << u.KhoangCach(v) << "\n";
    cout << "goc(u,v) = "   << u.GocGiua(v) * 180.0 / M_PI << " do\n";
    cout << "u == v ? "     << (u == v ? "Dung" : "Sai") << "\n";
    cout << "u != v ? "     << (u != v ? "Dung" : "Sai") << "\n";

    return 0;
}