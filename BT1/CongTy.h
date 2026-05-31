#ifndef CONGTY_H
#define CONGTY_H
#include "NhanVien.h"
#include "NhanVienSX.h"
#include "NhanVienVP.h"

class CongTy {
private:
    cNhanVien** dsNhanVien; 
    int soLuongNV;
public:
    CongTy();
    ~CongTy();
    void Nhap();
    void Xuat();
    void tinhLuongNV();
    void tinhTongLuongCanTra();
    void timNhanVienSXCoLuongThapNhat();
    void timNhaVienVPCoTuoiCaoNhat();
};
#endif