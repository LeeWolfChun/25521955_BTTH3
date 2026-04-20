#include <iostream>
#include "cNhanVienSX.h"
using namespace std;

cNhanVienSX::cNhanVienSX()
{
    n=0;
    dsnv.clear();
}

void cNhanVienSX::tinhLuong(NhanVien &nv)
{
    nv.luong=nv.DonGia*nv.soSP;
}

void cNhanVienSX::Nhap()
{
    cout<<"Nhap so luong nhan vien can lap sanh sach: ";
    cin>>n;cin.ignore();
    dsnv.resize(n);
    for(int i=0;i<n;i++)
    {
        cout<<"- Nhap ma Nhan Vien "<<i+1<<": ";
            getline(cin,dsnv[i].MaNV);
        cout<<"- Nhap ho ten Nhan Vien "<<i+1<<": ";
            getline(cin,dsnv[i].name);
        cout<<"- Nhap ngay sinh Nhan Vien "<<i+1<<" theo dinh dang dd/mm/yyyy : ";
            getline(cin,dsnv[i].date);
        cout<<"- Nhap so sp da gia cong cua Nhan Vien "<<i+1<<": ";
            cin>>dsnv[i].soSP;
        cout<<"- Nhap don gia 1 sp Nhan Vien "<<i+1<<": ";
            cin>>dsnv[i].DonGia;
        tinhLuong(dsnv[i]);
        cin.ignore();
    }
}

void cNhanVienSX::Xuat()
{
    cout<<"\n"<<string(90,'=')<<endl; 

    cout<< left << setw(5)  << "STT" 
        << setw(10) << "Ma NV" 
        << setw(25) << "Ho va Ten" 
        << setw(15) << "Ngay Sinh" 
        << setw(10) << "So SP" 
        << setw(10) << "Don Gia" 
        << setw(15) << "Luong" << endl;
    cout<< string(90, '-') << endl;
    for(int i=0;i<n;i++)
    {
        cout<< left << setw(5)  << i+1
        << setw(10) << dsnv[i].MaNV 
        << setw(25) << dsnv[i].name 
        << setw(15) << dsnv[i].date 
        << setw(10) << dsnv[i].soSP 
        << setw(10) << fixed <<setprecision(0)<< dsnv[i].DonGia 
        << setw(15) << fixed <<setprecision(0)<< dsnv[i].luong << endl;
    }
    cout<<"\n"<<string(90,'=')<<endl; 
}

int cNhanVienSX::getdate(string date)
{
    return stoi(date.substr(6,4));
}

void cNhanVienSX::LuongMin()
{
    int min=0;
    for(int i=1;i<n;i++)
    {
        if(dsnv[i].luong<dsnv[min].luong)
            min=i;
    }
    cout<<"Nhan Vien co luong thap nhat la: "<<dsnv[min].name<<endl;
}

void cNhanVienSX::SumLuong()
{
    double sum=0;
    for(const auto &nv:dsnv)
    {
        sum+=nv.luong;
    }
    cout<<"Tong luong ma cong ty phai tra cho nhan vien la: "<<sum<<endl;
}

void cNhanVienSX::Oldest()
{
    int old_max=0;
    for(int i=1;i<n;i++)
    {
        if(getdate(dsnv[i].date)<getdate(dsnv[old_max].date))
        old_max=i;
    }
    cout<<"Nhan Vien co tuoi cao nhat la: "<<dsnv[old_max].name<<endl;
}

void cNhanVienSX::LuongSort()
{
    for(int i=0;i<n;i++)
    {
        int target=i;
        for(int j=i+1;j<n;j++)
        {
            if(dsnv[j].luong<dsnv[target].luong)
            {
                target=j;
            }
        }
        if(i!=target)
            swap(dsnv[i],dsnv[target]);
    }
}