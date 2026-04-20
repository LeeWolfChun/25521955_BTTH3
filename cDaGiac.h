#ifndef CDAGIAC_H
#define CDAGIAC_H

#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

struct point {
    double x, y;
};

class cDaGiac
{
    private:
        int n;
        vector<point> DSDinh;
    public:
        cDaGiac();
        ~cDaGiac(){};

        void Nhap();
        void Xuat();
        bool Check();
        double ChuVi();
        double DienTich();
         void TinhTien(int x, int y);
        void Quay(double goc);
        void PhongTo_ThuNho(double k);
};
#endif