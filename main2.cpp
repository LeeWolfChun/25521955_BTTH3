#include <iostream>
#include "cDaGiac.h"
using namespace std;

int main()
{
    cDaGiac dg;
    dg.Nhap();
    dg.Xuat();
    if(dg.Check())
    {
        cout<<"Day la 1 da giac hop le!!!"<<endl;
    }
    else
    {
        cout<<"Day khong phai la 1 da giac!!!"<<endl;
        return 0;
    }
    cout<<"Chu vi: "<<dg.ChuVi()<<endl;
    cout<<"Dien tich: "<<dg.DienTich()<<endl;

    //TỊNH TIẾN
    cout<<"Nhap vector (x y) de tinh tien da giac: ";
    int x,y;cin>>x>>y;
    cout << "\nTinh tien da giac sang phai "<<x<<"don vi, len tren "<<y<<" don vi: " << endl;
    dg.TinhTien(x,y);
    dg.Xuat();

    //PHÓNG TO VÀ THU NHỎ
    cout<<"Nhap he so k de phong to hoac thu nho da giac: ";double k;cin>>k;
    cout << "\nPhong to da giac gap "<<k<<" lan: " << endl;
    dg.PhongTo_ThuNho(k);
    dg.Xuat();

    //QUAY
    cout<<"Nhap goc de quay da giac: ";double goc;cin>>goc;
    cout << "\nQuay da giac "<<goc<<" do quanh goc toa do: " << endl;
    dg.Quay(goc); 
    dg.Xuat();
    return 0;
}