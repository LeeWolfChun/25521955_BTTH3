#include <iostream>
#include "cArray.h"
using namespace std;

cArray::cArray()
{
    n=0;
    a.clear();
}   
void cArray::TaoNgauNhien(int size)
{
    n=size;
    a.resize(n);
    for(int i=0;i<n;i++)
    {
        //ngẫu nhiên từ 1 đến 100
        a[i]=rand()%101+1;
    }
}
void cArray::Nhap()
{
    cout<<"Nhap n de nhap vao Array: ";cin>>n;
    a.resize(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
}
void cArray::Xuat()
{
    cout<<"Mang A gom cac phan tu theo thu tu: ";
    for(int i=0;i<n;i++)
    {
        if(i==n-1)
        {   
            cout<<a[i]<<"."<<endl;
            break;
        }
        cout<<a[i]<<"; ";
    }
}
int cArray::DemX(int x)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        if(a[i]==x)
            sum++;
    }
    return sum;
}
bool cArray::CheckTangDan()
{
    for(int i=0;i<n-1;i++)
    {
        if(a[i]>a[i+1])
            return false;
    }
    return true;
}
int cArray::LeMin()
{
    //mãng ngẫu nhiên từ 1 đến 100 nên set min=101
    int min=101;
    for(int i=0;i<n-1;i++)
    {
        if(a[i]%2!=0&&a[i]<min)
        {
            min=a[i];
        }
    }
    if(min==101)
    {
        return -1;
    }
    else return min;
}

//Hàm phụ Check  nguyên tố
bool isNguyenTo(int x)
{
    if(x<2)return false;
    if(x==2||x==3) return true;
    if(x%2==0||x%3==0)return false;

    for(int i=5;i*i<=x;i+=6)
    {
        if(x%i==0||x%(i+2)==0)
            return false;
    }
    return true;

}
int cArray::NguyenToMax()
{
    int MaxTn=2;
    for(int i=0;i<n;i++)
    {
        if(isNguyenTo(a[i]))
        {
            if(a[i]>MaxTn)
                MaxTn=a[i];
        }
    }return MaxTn;
}
void cArray::Sort( bool TangDan)
{
    for(int i=0;i<n;i++)
    {
        int target=i;
        for(int j=i+1;j<n;j++)
        {  
            //kiem tra tang giam
            bool condition= TangDan ? (a[target]>a[j]) : (a[target]<a[j]);
            if(condition)
            {
                target=j;
            }
        }
        if(target!=i)
            swap(a[target],a[i]);
    }
}