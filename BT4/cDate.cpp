#include "cDate.h"
#include <iomanip>
#include <iostream>
using namespace std;
int M[12]={31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
//Hàm trả về số ngày trong tháng của ngày gọi hàm
int cDate::NgayThang() const {
    if(thang == 2 && ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0))
        return 29;
    return M[thang-1];
}
//Hàm trả về số ngày tính từ ngày đầu tiên dến ngày gọi hàm
int cDate::DemNgay() const{
    int y = nam - 1;
    int days = y * 365 + y / 4 - y / 100 + y / 400;
    for(int i = 0; i < thang - 1; i++) days += M[i];
    if(thang > 2 && ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0)) days++;
    return days + ngay;
}
//Constructor mặc định 
cDate::cDate(int d, int m, int y) {Set(d, m, y);}
//Hàm set điều chỉnh các tham số hợp lý và gán vào các thành phần ngày, tháng, năm
void cDate::Set(int d, int m, int y){
    ngay = d; thang = m; nam = y;
    while(ngay > NgayThang()){
        ngay -= NgayThang();
        thang++;
        if(thang > 12){
            thang = 1;
            nam++;
        }
    }

    while(ngay < 1){
        thang--;
        if(thang < 1){
            thang = 12;
            nam--;
        }
        ngay += NgayThang();
    }
}
//Hàm overload toán tử =, gán ngày đầu bằng ngày sau
void cDate::operator = (const cDate &ex){
    Set(ex.ngay, ex.thang, ex.nam);
}
//Hàm overload toán tử +, trả về ngày nhận được khi tăng ngày ban đầu thêm x ngày
cDate cDate::operator + (int x){
    cDate t(ngay + x, thang, nam);
    return t;
}
//Hàm overload toán tử +, trả về ngày nhận được khi giảm ngày ban đầu đi x ngày
cDate cDate::operator - (int x){
    cDate t(ngay - x, thang, nam);
    return t;
}
//Hàm overload toán tử -, tính khoảng cách từ ngày trước đến ngày sau
int cDate::operator - (const cDate &ex){
    return abs(DemNgay() - ex.DemNgay());
}
//Hàm overload toán tử ++, tăng ngày ban đầu thêm 1 ngày
cDate& cDate::operator ++(){
    *this = *this + 1;
    return *this;
}
//Hàm overload toán tử --, giảm này ban đầu đi 1 ngày
cDate& cDate::operator --(){
    *this = *this - 1;
    return *this;
}
//Hàm overload toán tử >>, cho phép nhập ngày như kiểu dữ liệu cơ bản
istream& operator >> (istream &is, cDate &t){
    int d, m ,y;
    is >> d >> m >> y;
    t.Set(d, m, y);
    return is;
}
//Hàm overload toán tử <<, cho phép nhập ngày như kiểu dữ liệu cơ bản
ostream& operator << (ostream &os, const cDate &t){
    os << setfill('0') << setw(2) << t.ngay << "/"
       << setfill('0') << setw(2) << t.thang << "/"
       << setfill('0') << setw(2) << t.nam;
    return os;
}