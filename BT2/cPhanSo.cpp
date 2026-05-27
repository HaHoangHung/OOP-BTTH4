#include "cPhanSo.h"
#include <cmath>
#include <sstream>
#include <string>
using namespace std;

//Hàm set gán trị cho tử và mẫu theo tham số
void cPhanSo::Set(int a, int b){tu = a; mau = b;}
//Constructor nhận giá trị nguyên: số nguyên là phân số có mẫu bằng 0
cPhanSo::cPhanSo(int x) {Set(x, 1);}
//Constructor mặc định
cPhanSo::cPhanSo(int a, int b) {Set(a, b);}
//Hàm rút gọn cho phân số tối giản
void cPhanSo::RutGon(){
    int a = abs(tu), b = abs(mau);
    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    tu/=a; mau/=a;
    if(tu < 0 && mau <0){
        tu = - tu;
        mau = -mau;
    }
}
//Hàm overload toán tử +, trả về tổng hai phân số dưới dạng một phân số
cPhanSo cPhanSo::operator + (const cPhanSo &ex) const{
    cPhanSo t (tu * ex.mau + mau * ex.tu, mau * ex.mau);
    t.RutGon();
    return t;
}
//Hàm overload toán tử -, trả về hiệu hai phân số dưới dạng một phân số
cPhanSo cPhanSo::operator - (const cPhanSo &ex) const{
    cPhanSo t (tu * ex.mau - mau * ex.tu, mau * ex.mau);
    t.RutGon();
    return t;
}
//Hàm overload toán tử *, trả về tích hai phân số dưới dạng một phân số
cPhanSo cPhanSo::operator * (const cPhanSo &ex) const{
    cPhanSo t (tu * ex.tu, mau * ex.mau);
    t.RutGon();
    return t;
}
//Hàm overload toán tử /, trả về thương hai phân số dưới dạng một phân số
cPhanSo cPhanSo::operator / (const cPhanSo &ex) const{
    if(ex.tu == 0){
        cout << "So chia bang 0 nen khong chia dc! Tra ve so chia: ";
        return ex;
    }
    cPhanSo t (tu * ex.mau, mau * ex.tu);
    t.RutGon();
    return t;
}
//Hàm overload toán tử ==, trả về true nếu hai phân số bằng nhau, false nếu ngược lại
bool cPhanSo::operator == (const cPhanSo &ex) const{
    return tu == ex.tu && mau == ex.mau;
}
//Hàm overload toán tử !=, trả về true nếu hai phân số không bằng nhau, false nếu ngược lại
bool cPhanSo::operator != (const cPhanSo &ex) const{
    return tu != ex.tu || mau != ex.mau;
}
//Hàm overload toán tử <, trả về true nếu phân số đầu bé hơn phân số sau, false nếu ngược lại
bool cPhanSo::operator < (const cPhanSo &ex) const{
    return tu * ex.mau < mau * ex.tu;
}
//Hàm overload toán tử ==, trả về true nếu phân số đầu lớn hơn phân số sau, false nếu ngược lại
bool cPhanSo::operator > (const cPhanSo &ex) const{
    return tu * ex.mau > mau * ex.tu;
}
//Hàm overload toán tử >>, cho phép nhập phân số như kiểu dữ liệu cơ bản
istream& operator >> (istream& is, cPhanSo &x){
    is >> x.tu >> x.mau;
    while (x.mau == 0){
        cout << "Mau so khong duoc bang 0! Nhap lai mau so: ";
        is >> x.mau;
    }
    return is;
}
//Hàm overload toán tử <<, cho phép xuất phân số như kiểu dữ liệu cơ bản
ostream& operator << (ostream& os, const cPhanSo &x){
    os << "(" << x.tu << " / " << x.mau << ")"; 
    return os;
}