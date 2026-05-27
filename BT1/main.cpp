#include "ComNum.h"
#include <iostream>
using namespace std;
int main()
{
    double input;
    cout << "Nhap vao mot so thuc a: "; cin >> input;
    ComNum a = input;
    ComNum b;
    cout << "Nhap vao mot so phuc b: "; cin >> b;
    if(a != b) cout << "a != b\n";
    else cout << "a = b\n";
    cout << "a + b = " << a << " + " << b << " = " << a + b << '\n';
    cout << "a - b = " << a << " - " << b << " = " << a - b << '\n';
    cout << "a * b = " << a << " * " << b << " = " << a * b << '\n'; 
    if(b == (ComNum) 0) cout << a / b << '\n';
    else cout << "a / b = " << a << " / " << b << " = " << a / b << '\n';
    return 0;
}