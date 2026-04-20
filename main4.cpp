#include <iostream>
#include "cArray.h"

using namespace std;
int main()
{
    srand(time(0));
    cArray arr;
    int size;
    cout<<"Hay nhap size de tap ngau nhien: "; cin>>size;
    if(size<=0)
    {
        cout<<"Khong tao mang!!!"<<endl;
        return 0;
    }
    arr.TaoNgauNhien(size);

    arr.Xuat();

    cout<<"Nhap x de dem so luong x trong mang A: ";
    int x; cin >>x;
    cout<<"So luong xuat hien cua phan tu "<<x<<" trong mang A la: "<<arr.DemX(x)<<endl;;

    if(arr.CheckTangDan())
    {
        cout<<"Mang Tang Dan!!!"<<endl;
    }
    else
    {
        cout<<"Mang khong tang dan!!!"<<endl;
    }
    cout<<"Phan le nho nhat trong mang la: "<<arr.LeMin()<<endl;

    cout<<"So nguyen to lon nhat trong mang la: "<<arr.NguyenToMax()<<endl;

    cout<<"Ban muon sap xep mang tang hay giam?? hay nhap 1(Tang) 0(giam): ";
    int s;cin>>s;
    bool TangDan= (s==1) ? true :false;
    arr.Sort(TangDan);
    arr.Xuat();
}