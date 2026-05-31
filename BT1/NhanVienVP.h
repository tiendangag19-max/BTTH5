#ifndef NHANVIENVP_H
#define NHANVIENVP_H
#include"NhanVien.h"
#include<string>
class cNhanVienVP: public cNhanVien{
private:
int soNgayLamViec;
public:
cNhanVienVP();
void setSoNgayLamViec(int soNgay);
int getSoNgayLamViec();
void setLuong(int l);
int getLuong();
int getTuoi();
int getLoai() override;
void Nhap();
void Xuat();
void tinhLuong();
};
#endif 