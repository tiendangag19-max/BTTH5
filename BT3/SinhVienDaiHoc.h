#ifndef SINHVIENDAIHOC_H
#define SINHVIENDAIHOC_H
#include "SinhVien.h"
#include <string>

class cSinhVienDaiHoc : public cSinhVien {
private:
    std::string tenLuanVan;
    double diemLuanVan;

public:
    cSinhVienDaiHoc();
    ~cSinhVienDaiHoc();
    
    void setTenLuanVan(std::string tenLV);
    void setDiemLuanVan(double diemLV);
    
    std::string getTenLuanVan();
    double getDiemLuanVan();
    
    int getLoaiSinhVien() override;
    bool xetTotNghiep() override;
    void Nhap() override;
    void Xuat() override;
};
#endif