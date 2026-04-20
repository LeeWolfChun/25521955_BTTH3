#ifndef CDATHUC_H
#define CDATHUC_H

#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>
using namespace std;

class cDaThuc
{
    private:
        int Bac;
        vector<double> hsa;
    public:
        cDaThuc();
        cDaThuc(int Bac);
        ~cDaThuc(){};

        void Nhap();
        void Xuat();
        double GiaTri(double x);
        
        double TinhGiaTri(double x);

        cDaThuc CongDaThuc(cDaThuc dt2);
        cDaThuc TruDaThuc(cDaThuc dt2);
        
};
#endif