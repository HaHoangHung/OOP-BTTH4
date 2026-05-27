#include "cDaThuc.h"
using namespace std;
int main()
{
    cDaThuc a, b;
    cin >> a;
    cin >> b;
    cout << a.GoiTen() << "(x) = " << a;
    cout << b.GoiTen() << "(x) = " << b;
    double x;
    cout << "Nhap gia tri thuc x: "; cin >> x;
    cout << a.GoiTen() << "(" << x << ") = " << a.Tinh(x) << '\n';
    cout << b.GoiTen() << "(" << x << ") = " << b.Tinh(x) << '\n';
    cout << a.GoiTen() <<" + " << b.GoiTen() << " = " << a + b;
    cout << a.GoiTen() <<" - " << b.GoiTen() << " = " << a - b;
    return 0;
}