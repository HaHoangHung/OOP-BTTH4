#include "cVector.h"
#include <cmath>
#include <iostream>
using namespace std;

//Constructor: tham số n là số chiều, các tọa độ mặc định là 0
cVector::cVector(int n) : n(n), a(n, 0) {}
//Constructor: tham số n là số chiều, các tọa độ mặc định là giá trị tham số val
cVector::cVector(int n, double val) : n(n), a(n, val) {}
//Hàm kiểm tra hai vector có cùng số chiều hay không, trả về true nếu đúng, false nếu sai
bool cVector::ktrCungChieu(const cVector &v) const{
    if(n != v.n){
        cout << "Hai vector khong cung chieu!\n";
        return false;
    }
    return true;
}
//Hàm overload toán tử +, trả về tổng hai vector dưới dạng một vector
cVector cVector::operator + (const cVector &v) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] + v.a[i];
    return res;
}
//Hàm overload toán tử -, trả về hiệu hai vector dưới dạng một vector
cVector cVector::operator - (const cVector &v) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] - v.a[i];
    return res;
}
//Hàm overload toán tử *, trả về tích một vector với một số thực k dưới dạng một vector
cVector cVector::operator * (double k) const{
    cVector res(n);
    for(int i = 0; i < n; ++i) res.a[i] = a[i] * k;
    return res;
}
//Hàm overload toán tử /, trả về thương một vector với một số thực k dưới dạng một vector
cVector cVector::operator / (double k) const{
    if(fabs(k) < 1e-9){
        cout << "Khong the chia cho 0\n";
        return cVector(0);
    }
    return *this * (1.0 / k);
}
//Hàm overload toán tử -, trả về vector nghịch đảo
cVector cVector::operator - () const {
    cVector res(n);
    for (int i = 0; i < n; i++) res.a[i] = -a[i];
    return res;
}
//Hàm trả vể khoảng cách giữa hai vector
double cVector::KhoangCach(const cVector &v) const {
    double s = 0;
    for (int i = 0; i < n; i++) s += (a[i] - v.a[i]) * (a[i] - v.a[i]);
    return sqrt(s);
}
//Hàm trả về góc tạo bởi hai vector với đơn vị độ
double cVector::GocGiua(const cVector& v) const {
    double dot = 0, ma = 0, mb = 0;
    for (int i = 0; i < n; i++) {
        dot += a[i] * v.a[i];
        ma  += a[i] * a[i];
        mb  += v.a[i] * v.a[i];
    }
    double denom = sqrt(ma) * sqrt(mb);
    if (denom < 1e-9) {
        cout << "Khong xac dinh goc khi vector bang 0\n";
        return -1;
    }
    return acos(max(-1.0, min(1.0, dot / denom)));
}
//Hàm overload toán tử == kiểm tra hai vector có bằng nhau hay không, trả về true nếu đúng, false nếu sai
bool cVector::operator == (const cVector& v) const {
    for (int i = 0; i < n; i++)
        if (fabs(a[i] - v.a[i]) > 1e-9) return false;
    return true;
}
//Hàm overload toán tử != kiểm tra hai vector có khác nhau hay không, trả về true nếu đúng, false nếu sai
bool cVector::operator != (const cVector& v) const {
    return !(*this == v);
}
//Hàm overload toán tử >>, cho phép nhập vector như kiểu dữ liệu cơ bản
istream& operator >> (istream& is, cVector& v) {
    cout << "Nhap so chieu: ";
    is >> v.n;
    v.a.assign(v.n, 0.0);
    cout << "Nhap lan luot toa do cac chieu: ";
    for (int i = 0; i < v.n; i++) is >> v.a[i];
    return is;
}
//Hàm overload toán tử <<, cho phép xuất vector như kiểu dữ liệu cơ bản
ostream& operator << (ostream& os, const cVector& v) {
    os << "(";
    for (int i = 0; i < v.n; i++) {
        os << v.a[i];
        if (i < v.n - 1) os << ", ";
    }
    os << ")";
    return os;
}