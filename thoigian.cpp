#include "thoigian.h"
#include<iostream>
using namespace std;

int maxday(int thang ,int nam)
{
    if(thang==2)
        if((nam%4==0&&nam%100!=0)||nam%400==0)
           return 29;
        else return 28;
    else if( thang==4||thang==6||thang==9||thang==11)
        return 30;
        else return 31;
}
bool hople(int ngay,int thang,int nam)
{
    if(nam<=0)return false;
    if(thang>12||thang<1) return false;
    return ngay<=maxday(thang,nam);
}
void ngaythangnam::nhap()
{
    do{
        cout<<"Nhap ngay thang nam hop le: ";
        cin>>ngay>>thang>>nam;
    }while(!hople(ngay,thang,nam));
}

void ngaythangnam::xuat()
{
    cout<<ngay<<'/'<<thang<<'/'<<nam;
}
ngaythangnam ngaythangnam::NgayThangNamTiepTheo()
{
    ngaythangnam nm=*this;
    nm.ngay++;
    if(nm.ngay>maxday(nm.thang,nm.nam))
    {
        nm.ngay=1;
        nm.thang++;
        if(nm.thang>12)
        {
            nm.thang=1;
            nm.nam++;
        }
    }
    return nm;
}
