#ifndef KIEMCHUNGVIEN_H
#define KIEMCHUNGVIEN_H
#include "NhanVien.h"

class cKiemChungVien : public cNhanVien {
private:
    int soLoi;

public:
    cKiemChungVien();
    ~cKiemChungVien();

    void setSoLoi(int loi);
    int getSoLoi();

    int getLoaiNhanVien() override;
    double tinhLuong() override;
    void Nhap() override;
    void Xuat() override;
};
#endif