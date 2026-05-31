#ifndef NHANVIENSX_H
#define NHANVIENSX_H
#include"NhanVien.h"
class cNhanVienSX : public cNhanVien{
private:
int luongCoBan, soSanPham;
public:
cNhanVienSX();
void setLuongCoBan(int lcb);
void setSoSanPham(int n);
void setLuong(int l);
int getLuongCoBan();
int getSoSanPham();
int getLuong();
int getLoai();
void Nhap();
void Xuat();
void tinhLuong();
};
#endif