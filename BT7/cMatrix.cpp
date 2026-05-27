#include "cMatrix.h"
#include <cmath>
#include <iomanip>
using namespace std;

//Constructor mặc định: gán số hàng là r, số cột là c, các phần tử mặc định là 0
cMatrix::cMatrix(int r, int c) : rows(r), cols(c), a(r, vector<double>(c, 0.0)) {}
//Constructor: gán số hàng là r, số cột là c, các phần tử mang giá trị tham số val
cMatrix::cMatrix(int r, int c, double val) : rows(r), cols(c), a(r, vector<double>(c, val)) {}
//Hàm kiểm tra hai ma trận có cùng kích thước không, trả về true nếu đúng, false nếu sai
bool cMatrix::ktrCungCo(const cMatrix& m) const {
    if (rows != m.rows || cols != m.cols) {
        cout << "\nHai ma tran khong cung kich thuoc ("
             << rows << "x" << cols << " vs "
             << m.rows << "x" << m.cols << ")\n";
        return false;
    }
    return true;
}
//Hàm overload toán tử [], hỗ trợ truy cập phần tử ma trận theo cột
vector<double>& cMatrix::operator[](int i) {return a[i];}
//Hàm overload toán tử [], hỗ trợ truy cập phần tử ma trận theo hàng
const vector<double>& cMatrix::operator[](int i) const {return a[i];}
//Hàm kiểm tra hai ma trận có nhân được hay không, trả về true nếu được, false nếu không
bool cMatrix::ktrNhanDuoc(const cMatrix& m) const {
    if (cols != m.rows) {
        cout << "\nKhong the nhan: so cot cua A (" << cols
             << ") khac so hang cua B (" << m.rows << ")\n";
        return false;
    }
    return true;
}
//Hàm overload toán tử +, trả về tổng hai ma trận dưới dạng ma trận
cMatrix cMatrix::operator + (const cMatrix &m) const {
    cMatrix res(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i][j] = a[i][j] + m.a[i][j];
    return res;
}
//Hàm overload toán tử -, trả về hiệu hai ma trận dưới dạng ma trận
cMatrix cMatrix::operator - (const cMatrix& m) const {
    cMatrix res(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i][j] = a[i][j] - m.a[i][j];
    return res;
}
//Hàm overload toán tử *, trả về tích của một ma trận với số thực k dưới dạng ma trận
cMatrix cMatrix::operator * (double k) const {
    cMatrix res(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[i][j] = a[i][j] * k;
    return res;
}
//Hàm overload toán tử *, trả về tích của hai ma trận (nếu được) dưới dạng ma trận
cMatrix cMatrix::operator * (const cMatrix &m) const {
    cMatrix res(rows, m.cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < m.cols; j++)
            for (int k = 0; k < cols; k++)
                res[i][j] += a[i][k] * m.a[k][j];
    return res;
}
//Hàm overload toán tử *, trả về tích của một ma trận và một vector dưới dạng một vector
cVector cMatrix::operator * (const cVector &v) const {
    if (cols != v.n) {
        cout << "Khong the nhan: so cot cua A (" << cols
             << ") khac so chieu cua v (" << v.n << ")\n";
        return cVector(0);
    }
    cVector res(rows);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res.a[i] += a[i][j] * v.a[j];
    return res;
}
//Hàm trả về ma trận chuyển vị của ma trận gọi hàm
cMatrix cMatrix::ChuyenVi() const {
    cMatrix res(cols, rows);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res[j][i] = a[i][j];
    return res;
}
//Hàm overload toán tử ==, kiểm tra hai ma trận có bằng nhau không, trả về true nếu có, false nếu không
bool cMatrix::operator == (const cMatrix& m) const {
    if(rows != m.rows || cols != m.cols) return false;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (fabs(a[i][j] - m.a[i][j]) > 1e-9) return false;
    return true;
}
//Hàm overload toán tử >>, cho phép nhập ma trận như kiểu dữ liệu cơ bản
istream& operator >> (istream &is, cMatrix &m) {
    cout << "Nhap so hang va so cot: ";
    is >> m.rows >> m.cols;
    m.a.assign(m.rows, vector<double>(m.cols, 0.0));
    cout << "Nhap lan luot cac phan tu:\n";
    for (int i = 0; i < m.rows; i++)
        for (int j = 0; j < m.cols; j++) {
            cout << "  a[" << i << "][" << j << "] = ";
            is >> m.a[i][j];
        }
    return is;
}
//Hàm overload toán tử <<, cho phép xuất ma trận như kiểu dữ liệu cơ bản
ostream& operator << (ostream &os, const cMatrix &m) {
    for (int i = 0; i < m.rows; i++) {
        os << "[ ";
        for (int j = 0; j < m.cols; j++)
            os << setw(8) << setprecision(3) << fixed << m.a[i][j] << " ";
        os << "]\n";
    }
    return os;
}