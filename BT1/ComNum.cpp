#include "ComNum.h"
#include "string"
using namespace std;

//Ham set gán giá trị cho phần thực và ảo theo tham số
void ComNum::Set(double a, double b) {real = a; imag = b;}
//Constructor có tham số, mặc định số thực là số phức có phần ảo bằng 0
ComNum::ComNum(double x) {Set(x, 0);}
//Hàm overload toán tử +, trả vể tổng hai số phức dưới dạng một số phức
ComNum ComNum::operator + (const ComNum &ex) const{
    ComNum temp;
    temp.Set(real + ex.real, imag + ex.imag);
    return temp;
}
//Hàm overload toán tử -, trả vể hiệu hai số phức dưới dạng một số phức
ComNum ComNum::operator - (const ComNum &ex) const{
    ComNum temp;
    temp.Set(real - ex.real, imag - ex.imag);
    return temp;
}
//Hàm overload toán tử *, trả về tích hai số phức dưới dạng một số phức
ComNum ComNum::operator * (const ComNum &ex) const{
    ComNum temp;
    temp.Set(real * ex.real - ex.imag * imag, real * ex.imag + ex.real * imag);
    return temp;
}
//Hàm overload toán tử /, trả về thương hai số phức dưới dạng một số phức
ComNum ComNum::operator / (const ComNum &ex) const{
    ComNum temp;
    if(ex.real == 0 && ex.imag == 0){
        cout << "So chia bang 0 nen khong chia dc! Tra ve so chia: ";
        return temp;
    }
    temp.Set((real * ex.real + imag * ex.imag) / (ex.real * ex.real + ex.imag * ex.imag),
            (ex.real * imag - ex.imag * real) / (ex.real * ex.real + ex.imag * ex.imag));
    return temp;
}
//Hàm overload toán tử ==, trả về true nếu hai số phức bằng nhau, false nếu ngược lại
bool ComNum::operator == (const ComNum &ex) const{
    return ex.real == real && ex.imag == imag;
}
//Hàm overload toán tử !=, trả về true nếu hai số phức không bằng nhau, false nếu ngược lại
bool ComNum::operator != (const ComNum &ex) const{
    return ex.real != real || ex.imag != imag;
}
//Hàm overload toán tử >>, cho phép nhập số phức như kiểu dữ liệu cơ bản
istream& operator >> (istream& is, ComNum& x){
    is >> x.real >> x.imag;
    return is;
}
//Hàm overload toán tử <<, cho phép xuất số phức như kiểu dữ liệu cơ bản
ostream& operator << (ostream& os, const ComNum& x){
    os << x.real << (x.imag < 0 ? "" : "+") << x.imag << "i";
    return os;
}   