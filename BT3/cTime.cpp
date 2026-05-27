#include "cTime.h"
#include <iomanip>
#include <iostream>
using namespace std;

//Constructor mặc định có tham số
cTime::cTime(long h, long m, long s) {Set(h, m, s);}
//Hàm set điều chỉnh tham số hợp lý và gán vào các thành phần giờ, phút, giây
void cTime::Set(long h, long m, long s){
    gio = h; phut = m; giay = s;
    if(giay >= 60){
        phut += giay / 60;
        giay %= 60;
    }
    if(phut >= 60){
        gio += phut / 60;
        phut %= 60;
    }
    if(gio >= 24) gio = gio % 24;

    if(giay < 0){
        phut -= (1 + (-giay / 60));
        giay = 60 + (giay % 60);
    }
    if(phut < 0){
        gio -= (1 + (-phut / 60));
        phut = 60 + (phut % 60);
    }
    if(gio < 0) gio = (24 + (gio % 24)) % 24;
}
//Hàm overload toán tử =, gán mốc thời gian trước bằng mốc thời gian sau
void cTime::operator = (const cTime &ex){
    Set(ex.gio, ex.phut, ex.giay);
}
//Hàm overload toán tử +, trả về mốc thời gian nhận được sau khi tăng mốc thời gian ban đầu x giây
cTime cTime::operator + (long x){
    cTime t(gio, phut, giay + x);
    return t;
}
//Hàm overload toán tử -, trả về mốc thời gian nhận được sau khi giảm mốc thời gian ban đầu x giây
cTime cTime::operator - (long x){
    cTime t(gio, phut, giay - x);
    return t;
}
//Hàm overload toán tử ++, tăng mốc thời gian ban đầu thêm 1 giây
cTime& cTime::operator ++(){
    *this = *this + 1;
    return *this;
}
//Hàm overload toán tử --, giảm mốc thời gian ban đầu đi 1 giây
cTime& cTime::operator --(){
    *this = *this - 1;
    return *this;
}
//Hàm overload toán tử >>, cho phép nhập mốc thời gian như kiểu dữ liệu cơ bản
istream& operator >> (istream &is, cTime &t){
    long h, m, s;
    is >> h >> m >> s;
    t.Set(h, m, s);
    return is;
}
//Hàm overload toán tử <<, cho phép xuất mốc thời gian như kiểu dữ liệu cơ bản
ostream& operator << (ostream &os, const cTime &t){
    os << setfill('0') << setw(2) << t.gio << ":"
       << setfill('0') << setw(2) << t.phut << ":"
       << setfill('0') << setw(2) << t.giay;
    return os;
}