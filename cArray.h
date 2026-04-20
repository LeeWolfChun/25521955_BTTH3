#ifndef CARRAY_H
#define CARRAY_H

#include <iostream>

#include <vector>
#include <cstdlib>
#include <ctime>
#include <algorithm>
using namespace std;

class cArray
{
    private:
        int n;
        vector<int> a;
    public:
        cArray();
        cArray(int size);
        ~cArray(){};
        void TaoNgauNhien(int size);
        void Nhap();
        void Xuat();
        int DemX(int x);
        bool CheckTangDan();
        int LeMin();
        int NguyenToMax();
        void Sort( bool TangDan=true);
};
#endif