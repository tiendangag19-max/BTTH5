#ifndef SINHVIENCAODANG_H
#define SINHVIENCAODANG_H
#include "SinhVien.h"

class cSinhVienCaoDang : public cSinhVien {
private:
    double diemThiTotNghiep;

public:
    cSinhVienCaoDang();
    ~cSinhVienCaoDang();
    
    void setDiemThiTotNghiep(double diemThi);
    double getDiemThiTotNghiep();
    
    int getLoaiSinhVien() override;
    bool xetTotNghiep() override;
    void Nhap() override;
    void Xuat() override;
};
#endif