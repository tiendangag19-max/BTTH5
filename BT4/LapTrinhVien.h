#ifndef LAPTRINHVIEN_H
#define LAPTRINHVIEN_H
#include "NhanVien.h"

class cLapTrinhVien : public cNhanVien {
private:
    double soGioOvertime;

public:
    cLapTrinhVien();
    ~cLapTrinhVien();

    void setSoGioOvertime(double gio);
    double getSoGioOvertime();

    int getLoaiNhanVien() override;
    double tinhLuong() override;
    void Nhap() override;
    void Xuat() override;
};
#endif