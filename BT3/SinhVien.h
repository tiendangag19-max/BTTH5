#ifndef SINHVIEN_H
#define SINHVIEN_H
#include <string>

class cSinhVien {
protected:
    std::string maSV;
    std::string hoTen;
    std::string diaChi;
    int tongTinChi;
    double diemTB;

public:
    cSinhVien();
    virtual ~cSinhVien();
    
    void setMaSV(std::string ma);
    void setHoTen(std::string ten);
    void setDiaChi(std::string dc);
    void setTongTinChi(int tc);
    void setDiemTB(double dtb);

    std::string getMaSV();
    std::string getHoTen();
    std::string getDiaChi();
    int getTongTinChi();
    double getDiemTB();

    virtual int getLoaiSinhVien() = 0; // 1: Cao Dang, 2: Dai Hoc
    virtual bool xetTotNghiep() = 0; // true: tot nghiep, false: chua tot nghiep
    virtual void Nhap();
    virtual void Xuat();
};
#endif