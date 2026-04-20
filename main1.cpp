#include<iostream>
#include "cTamGiac.h"
using namespace std;
int main()
{
    cTamGiac tg;
    tg.Nhap();
    tg.Xuat();
    bool ltg=tg.CheckTamGiac();
    if(ltg==false)
    {   
        cout<<"Day ko phai tam giac!!!";
        return 0;
    }
    else 
    {
        tg.LoaiTamGiac();
    }
    cout<<"Chu vi: "<<tg.ChuVi()<<endl;
    cout<<"Dien tich: "<<tg.DienTich()<<endl;

    //TỊNH TIẾN
    cout<<"Nhap vector (x y) de tinh tien tam giac: ";
    int x,y;cin>>x>>y;
    cout << "\nTinh tien tam giac sang phai "<<x<<"don vi, len tren "<<y<<" don vi: " << endl;
    tg.TinhTien(x,y);
    tg.Xuat();

    //PHÓNG TO VÀ THU NHỎ
    cout<<"Nhap he so k de phong to hoac thu nho tam giac: ";double k;cin>>k;
    cout << "\nPhong to tam giac gap "<<k<<" lan: " << endl;
    tg.PhongTo_ThuNho(k);
    tg.Xuat();

    //QUAY
    cout<<"Nhap goc de quay tam giac: ";double goc;cin>>goc;
    cout << "\nQuay tam giac "<<goc<<" do quanh goc toa do: " << endl;
    tg.Quay(goc); 
    tg.Xuat();
    return 0;
}
