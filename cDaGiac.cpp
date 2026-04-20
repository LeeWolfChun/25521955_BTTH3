#include <iostream>
#include "cDaGiac.h"
using namespace std;

const double PI = 3.14;
cDaGiac::cDaGiac()
{
    n=0;
    DSDinh.clear();
}

void cDaGiac::Nhap()
{
    cout<<"Nhap So luong dinh: ";cin>>n;
    DSDinh.resize(n);
    for(int i=1;i<=n;i++)
    {
        cout<<"Nhap dinh "<<i<<"(x y): ";
        cin>>DSDinh[i-1].x;
        cin>>DSDinh[i-1].y;
    }
}

void cDaGiac::Xuat()
{
    for(int i=1;i<=n;i++)
    {
        cout<<"Toa do dinh "<<i<<" la:("<<DSDinh[i-1].x<<","<<DSDinh[i-1].y<<")"<<endl;
    }
}

//HÀM PHỤ TÍNH KHỎAG CÁCH
double TinhKhoangCach(point p1, point p2) {
    return sqrt(pow(p2.x - p1.x, 2) + pow(p2.y - p1.y, 2));
}

double cDaGiac::ChuVi()
{
    double sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=TinhKhoangCach(DSDinh[i%n],DSDinh[(i+1)%n]);
    }
    return sum;
}   

//Công thức thắt dây giày
double cDaGiac::DienTich()
{
    double sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=DSDinh[i%n].x*DSDinh[(i+1)%n].y-DSDinh[(i+1)%n].x*DSDinh[i%n].y;
    }
    return 0.5*abs(sum);
}

void cDaGiac::TinhTien(int x, int y)
{
    for(int i=0;i<n;i++)
    {
        DSDinh[i].x+=x;
        DSDinh[i].y+=y;
    }
}

// Phóng to dựa vào tâm O
void cDaGiac::PhongTo_ThuNho(double k)
{
    for(int i=0;i<n;i++)
    {
        DSDinh[i].x*=k;
        DSDinh[i].y*=k;
    }
}

void cDaGiac::Quay(double goc) {
    double rad= goc*PI/180;
    
    for(int i=0;i<n;i++)
    {
        double oldX=DSDinh[i].x;
        double oldY=DSDinh[i].y;
        DSDinh[i].x = oldX * cos(rad) - oldY * sin(rad);
        DSDinh[i].y = oldX * sin(rad) + oldY * cos(rad);
    }
}

bool cDaGiac::Check()
{
    //ĐA GIÁC CÓ 3 ĐỈNH TRỞ LÊN
    if (n < 2) return false;

    //KIÊM TRA 3 ĐINH THẲNG HÀNG
    for (int i = 0; i < n; i++) {
        point p1 = DSDinh[i];
        point p2 =DSDinh[(i + 1) % n];
        point p3 = DSDinh[(i + 2) % n];
        
        // SỬ DỤNG CÔNG THỨC THẮC DÂY GIÀY TRONG ĐA GIÁC ÁP DỤNG VÀO 3 ĐIỂM ĐỂ CHỨNG MINH S=0 => THẲNG HÀNG
        double area = 0.5 * abs(p1.x * (p2.y - p3.y) + p2.x * (p3.y - p1.y) + p3.x * (p1.y - p2.y));
        if (area == 0) return false; 
    }

    return true;
}