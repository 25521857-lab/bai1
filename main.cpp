#include <iostream>
#include "thoigian.h"
using namespace std;

int main()
{
    ngaythangnam hn;
    hn.nhap();
    cout<<"thoi gian la ";
    hn.xuat();
    cout<<'\n'<<"Ngay thang nam tiep theo la ";
    ngaythangnam nm=hn.NgayThangNamTiepTheo();
    nm.xuat();
    return 0;
}
