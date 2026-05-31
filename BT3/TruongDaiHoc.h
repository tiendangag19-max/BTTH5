#ifndef TRUONGDAIHOC_H
#define TRUONGDAIHOC_H
#include "SinhVien.h"

class cTruongDaiHoc {
private:
    int soLuong;
    cSinhVien** ds;

public:
    cTruongDaiHoc();
    ~cTruongDaiHoc();
    
    void setSoLuong(int n);
    int getSoLuong();
    
    void Nhap();
    void Xuat();
    void xuatDanhSachTotNghiep();
    void xuatDanhSachKhongTotNghiep();
    void svDaiHocDiemTBCaoNhat();
    void svCaoDangDiemTBCaoNhat();
    void thongKeKhongTotNghiep();
};
#endif