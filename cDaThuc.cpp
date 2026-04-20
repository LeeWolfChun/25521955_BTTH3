#include <iostream>
#include "cDaThuc.h"

using namespace std;

cDaThuc::cDaThuc()
{
    Bac=0;
    hsa.assign(1,0);
}
cDaThuc::cDaThuc(int x)
{
    Bac=x;
    hsa.assign(Bac+1, 0);
}

void cDaThuc::Nhap()
{
    cout << "Nhap bac cua da thuc: ";
    cin>>Bac;
    hsa.resize(Bac+1);
    for (int i = Bac; i >= 0; i--) {
        cout << "Nhap he so bac " << i << ": ";
        cin >> hsa[i];
    }
}

void cDaThuc::Xuat()
{
    bool first=true;
    for(int i=Bac;i>=0;i--)
    {   
        if(hsa[i]==0) continue;
        if(!first&&hsa[i]>0) 
            cout<<" + ";
        if(hsa[i]<0)
            cout<<" ";
            
        cout<<hsa[i];
        if(i>0)
        {
            cout<<"x";
            if(i>1)
                cout<<"^"<<i;
        }
        first=false;
    }
    if(first) cout<<0;
    cout<<endl;
}

cDaThuc cDaThuc::CongDaThuc(cDaThuc dt2)
{
    int bac_max=max(this->Bac,dt2.Bac);
    cDaThuc result(bac_max);
    for(int i=0;i<=bac_max;i++)
    {
        double hs1=(i<=this->Bac)? this->hsa[i]:0;
        double hs2=(i<=dt2.Bac)? dt2.hsa[i]:0;
        result.hsa[i]=hs1+hs2;
    }
    return result;
}

cDaThuc cDaThuc::TruDaThuc(cDaThuc dt2)
{
    int bac_max=max(this->Bac,dt2.Bac);
    cDaThuc result(bac_max);
    for(int i=0;i<=bac_max;i++)
    {
        double hs1=(i<=this->Bac)? this->hsa[i]:0;
        double hs2=(i<=dt2.Bac)? dt2.hsa[i]:0;
        result.hsa[i]=hs1-hs2;
    }
    return result;
}
double cDaThuc::GiaTri(double x)
{
    double value=0;
    for(int i=Bac;i>=0;i--)
    {
        value= value+hsa[i]*pow(x,i);
    }
    return value;
}