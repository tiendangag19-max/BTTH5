#include"NhanVienVP.h"
#include"NhanVienSX.h"
#include"CongTy.h"
#include<iostream>
using namespace std;
int main(){
CongTy T;
T.Nhap();
T.tinhLuongNV();
T.Xuat();
T.tinhTongLuongCanTra();
T.timNhanVienSXCoLuongThapNhat();
T.timNhaVienVPCoTuoiCaoNhat();
return 0;
}