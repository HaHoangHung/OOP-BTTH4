#include "cMatrix.h"
#include "cVector.h"
#include <iostream>
using namespace std;
int main()
{
    cMatrix A, B;
    cVector v;

    cout << "=== Nhap ma tran A ===\n"; cin >> A;
    cout << "=== Nhap ma tran B ===\n"; cin >> B;
    cout << "=== Nhap vector v ===\n";  cin >> v;
    cout << "\nA =\n" << A;
    cout << "\nB =\n" << B;
    cout << "\nv = " << v << "\n";
    
    if(A.ktrCungCo(B)){
        cout << "\nA + B =\n" << (A + B);
        cout << "\nA - B =\n" << (A - B);
    }
    cout << "\nA * 2 =\n" << (A * 2);
    if(A.ktrNhanDuoc(B)){
        cout << "\nA * B =\n" << (A * B);
    }
    cout << "\nA * v = " << (A * v) << "\n";
    cout << "\nA^T =\n"     << A.ChuyenVi();
    cout << "\nA == B ? "   << (A == B ? "Dung" : "Sai") << "\n";
    return 0;
}