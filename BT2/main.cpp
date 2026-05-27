#include "cPhanSo.h"
#include <iostream>
using namespace std;
int main()
{
    int x;
    cout << "Nhap vao mot so nguyen a: "; cin >> x;
    cPhanSo a = x;
    cPhanSo b;
    cout << "Nhap vao mot phan so b: "; cin >> b;
    
    if(a == b) cout << "a = b\n";
    if(a < b) cout << "a < b\n";
    if(a > b) cout << "a > b\n";

    cout << "a + b = " << a << " + " << b << " = " << a + b << '\n';
    cout << "a - b = " << a << " - " << b << " = " << a - b << '\n';
    cout << "a * b = " << a << " * " << b << " = " << a * b << '\n'; 
    if(b == (cPhanSo) 0) cout << a / b << '\n';
    else cout << "a / b = " << a << " / " << b << " = " << a / b << '\n';
    return 0;
}