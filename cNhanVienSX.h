#ifndef CNHANVIENSX_H
#define CNHANVIENSX_H

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
using namespace std;

struct NhanVien
{
    string MaNV,name,date;
    double soSP,DonGia;
    double luong;
};
class cNhanVienSX
{
    private:
        int n;
        vector <NhanVien> dsnv;

        //hàm phụ hỗ trợ tính lương và lấy năm sinh  từ date;
        void tinhLuong(NhanVien &nv);
        int getdate(string date);

    public:
        cNhanVienSX();
        ~cNhanVienSX(){};

        void Nhap();
        void Xuat();
        void LuongMin();
        void SumLuong();
        void Oldest();
        void LuongSort();
};
#endif