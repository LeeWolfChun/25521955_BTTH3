
#ifndef CTAMGIAC_H
#define CTAMGIAC_H

#include <iostream>
#include <cmath>
using namespace std;


struct point {
    int x, y;
};

class cTamGiac {
private:    
    point A, B, C;

public:
    cTamGiac();
    ~cTamGiac(){};

    void Nhap();
    void Xuat();
    bool CheckTamGiac();
    void LoaiTamGiac();
    double ChuVi();
    double DienTich();
    void TinhTien(int x, int y);
    void Quay(double goc);
    void PhongTo_ThuNho(double k);
};
#endif