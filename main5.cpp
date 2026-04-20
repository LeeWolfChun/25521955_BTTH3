#include <iostream>
#include "cDaThuc.h"
using namespace std;

int main()
{
    cDaThuc dt1, dt2, dtTong, dtHieu;

    cout << "NHAP DA THUC 1" << endl;
    dt1.Nhap();
    cout << "Da thuc 1: ";
    dt1.Xuat();

    cout << "\n--- NHAP DA THUC 2 ---" << endl;
    dt2.Nhap();
    cout << "Da thuc 2: ";
    dt2.Xuat();

    double x;
    cout << "\nNhap gia tri x de tinh P1(x): ";
    cin >> x;
    cout << "Gia tri cua da thuc 1 tai x = " << x << " la: " << dt1.GiaTri(x) << endl;

    cout << "\nPHEP CONG" << endl;
    dtTong = dt1.CongDaThuc(dt2);
    cout << "Ket qua (DT1 + DT2): ";
    dtTong.Xuat();

    cout << "\nPHEP TRU" << endl;
    dtHieu = dt1.TruDaThuc(dt2);
    cout << "Ket qua (DT1 - DT2): ";
    dtHieu.Xuat();

    return 0;

}