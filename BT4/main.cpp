#include "cDate.h"
#include <iostream>
using namespace std;
int main()
{
    cDate today;
    cDate date;
    cout << "Nhap ngay thang nam hom nay: "; cin >> today;
    int future, past;
    cout << "Nhap so ngay sau: "; cin >> future;
    cout << "Nhap so ngay truoc: "; cin >> past;
    cout << "Nhap ngay thang nam bat ki: "; cin >> date;
    cout << "Hom nay: " << today << '\n';
    cout << future << " ngay sau: " << today + future << '\n';
    cout << "Ngay hom sau " << ++today << '\n'; --today;
    cout << past << " ngay truoc: " << today - past << '\n';
    cout << "Ngay hom truoc: " << --today << '\n'; ++today;
    cout << "Khoang cach giua hom nay va ngay bat ki: " << today - date << " ngay\n";
    return 0;
}