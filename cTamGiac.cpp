#include <iostream>
#include "cTamGiac.h"
using namespace std;

const double PI = 3.14;
cTamGiac::cTamGiac()
{
    A = {0, 0}; B = {0, 0}; C = {0, 0};
}
void cTamGiac::Nhap()
{
    cout<<"Tọa độ điểm A (x y): " ; cin>>A.x>>A.y;
    cout<<"\nTọa độ điểm B (x y): " ; cin>>B.x>>B.y;
    cout<<"\nTọa độ điểm C (x y): " ; cin>>C.x>>C.y;
}
void cTamGiac::Xuat()
{
    cout << "Tam giac: A(" << A.x << "," << A.y << "), ";
    cout << "B(" << B.x << "," << B.y << "), ";
    cout << "C(" << C.x << "," << C.y << ")" << endl;
}

//HÀM PHỤ TÍNH KHỎAG CÁCH
double TinhKhoangCach(point p1, point p2) {
    return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
}

double cTamGiac::ChuVi() {
    return TinhKhoangCach(A, B) + TinhKhoangCach(B, C) + TinhKhoangCach(C, A);
}

//Công thức Herong
double cTamGiac::DienTich() {
    double a = TinhKhoangCach(B, C);
    double b = TinhKhoangCach(C, A);
    double c = TinhKhoangCach(A, B);
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

void cTamGiac::TinhTien(int x, int y) {
    A.x += x; A.y += y;
    B.x += x; B.y += y;
    C.x += x; C.y += y;
}

// Phóng to dựa vào tâm O
void cTamGiac::PhongTo_ThuNho(double k) {
    A.x *= k; A.y *= k;
    B.x *= k; B.y *= k;
    C.x *= k; C.y *= k;
}

void cTamGiac::Quay(double goc) {
    double rad= goc*PI/180;
    double oldX=A.x;
    double oldY=A.y;
        A.x = oldX * cos(rad) - oldY * sin(rad);
        A.y = oldX * sin(rad) + oldY * cos(rad);
    oldX=B.x;
    oldY=B.y;
        B.x = oldX * cos(rad) - oldY * sin(rad);
        B.y = oldX * sin(rad) + oldY * cos(rad);
    oldX=C.x;
    oldY=C.y;
        C.x = oldX * cos(rad) - oldY * sin(rad);
        C.y = oldX * sin(rad) + oldY * cos(rad);
}
bool cTamGiac::CheckTamGiac() {
    double a = TinhKhoangCach(B, C);
    double b = TinhKhoangCach(C, A);
    double c = TinhKhoangCach(A, B);

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Day khong phai la tam giac!" << endl;
        return false;
    }
    else return true;
}
void cTamGiac::LoaiTamGiac(){
    
    //TÍNH CÁC CẠNH
    double a = TinhKhoangCach(B, C);
    double b = TinhKhoangCach(C, A);
    double c = TinhKhoangCach(A, B);

    if (a == b && b == c) cout << "Tam giac Deu" << endl;

    else if (abs(a - b) < 0.001 || abs(b - c) < 0.001 || abs(c -a) < 0.001) {

        if (abs(a*a + b*b - c*c) < 0.001 || abs(a*a + c*c - b*b) < 0.001 || abs(b*b + c*c - a*a) < 0.001)
            cout << "Tam giac Vuong Can" << endl;

        else cout << "Tam giac Can" << endl;
    }
    else if (abs(a*a + b*b - c*c) < 0.001 || abs(a*a + c*c - b*b) < 0.001 || abs(b*b + c*c - a*a) < 0.001)
        cout << "Tam giac Vuong" << endl;
        
    else cout << "Tam giac Thuong" << endl;
}
