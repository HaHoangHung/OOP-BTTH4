#include "cTime.h"
#include <iostream>
using namespace std;
int main()
{
    cTime clock;
    cout << "Nhap thoi gian cua dong ho: "; cin >> clock;
    long up, down;
    cout << "Nhap so giay tang: "; cin >> up;
    cout << "Nhap so giay giam: "; cin >> down;
    cout << "Ban dau: " << clock << '\n';
    cout << "Tang " << up << " giay: "; clock = clock + up; cout << clock << '\n';
    cout << "Tang them mot giay: " << ++clock << '\n';
    cout << "Giam " << down << " giay: "; clock = clock - down; cout << clock << '\n';
    cout << "Giam bot mot giay: " << --clock << '\n';
    return 0;
}