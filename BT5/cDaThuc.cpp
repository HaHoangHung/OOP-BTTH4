#include "cDaThuc.h"
#include <algorithm>
#include <cmath>
using namespace std;
static int name = 65;
//Constructor mặc định
cDaThuc::cDaThuc(int n) {bac = n; a.reserve(n + 1); ten = (char) name++;}
double cDaThuc::Tinh(double x) const{
    double res = 0;
    for(auto &i : a) res += i.first * pow(x, i.second);
    return res;
}
//Hàm rút gọn đa thức
void cDaThuc::RutGon(){
    a.erase(remove_if(a.begin(), a.end(), [](auto &t){return fabs(t.first) < 1e-9;}), a.end());
    sort(a.begin(), a.end(), [](auto &l, auto &r){return l.second > r.second;});
}
//Hàm trả về tên đa thức dưới dạng chuỗi ký tự
string cDaThuc::GoiTen(){
    return string(1, ten);
}
//Hàm overload toán tử +, trả về tổng hai đa thức dưới dạng đa thức
cDaThuc cDaThuc::operator + (const cDaThuc &p) const {
    cDaThuc res;
    res.a = a;
    for(auto &term : p.a){
        bool found = false;
        for(auto &rterm : res.a){
            if(rterm.second == term.second){
                rterm.first += term.first;
                found = true;
                break;
            }
        }
        if(!found) res.a.push_back(term);
    }
    res.RutGon();
    return res;    
}
//Hàm overload toán tử -, trả về hiệu hai đa thức dưới dạng đa thức
cDaThuc cDaThuc::operator - (const cDaThuc &p) const {
    cDaThuc res;
    res.a = a;
    for(auto &term : p.a){
        bool found = false;
        for(auto &rterm : res.a){
            if(rterm.second == term.second){
                rterm.first -= term.first;
                found = true;
                break;
            }
        }
        if(!found) res.a.push_back({-term.first, term.second});
    }
    res.RutGon();
    return res;    
}
//Hàm overload toán tử >>, cho phép nhập đa thức như kiểu dữ liệu cơ bản
istream& operator >> (istream &is, cDaThuc &x){
    cout << "Nhap bac cua da thuc " << x.GoiTen() << ": ";
    is >> x.bac;
    for(int i = 0; i <= x.bac; i++){
        double cs;
        cout << "Nhap he so x^" << i << ": ";
        is >> cs;
        x.a.push_back({cs, i});
    }
    return is;
}
//Hàm overload toán tử <<, cho phép nhập đa thức như kiểu dữ liệu cơ bản
ostream& operator << (ostream &os, const cDaThuc &x){
    bool first = true;
    for(auto &term : x.a){
        if(term.first == 0) continue;
        if(!first){
            os << (term.first > 0 ? " + " : " - ");
            os << fabs(term.first);
        }
        else{
            os << term.first;
            first = false;
        }
        if(term.second > 0){
            cout << "*x";
            if(term.second > 1)cout << "^" << term.second;
        }
    }
    if(first) os << "0";
    os << '\n';
    return os;
}