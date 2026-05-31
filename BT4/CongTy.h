#ifndef CONGTY_H
#define CONGTY_H
#include "NhanVien.h"

class cCongTy {
private:
    int soLuong;
    cNhanVien** ds;

public:
    cCongTy();
    ~cCongTy();

    void setSoLuong(int n);
    int getSoLuong();

    void Nhap();
    void Xuat();
    void xuatLuongThapHonTrungBinh();
    void xuatNhanVienLuongCaoNhat();
    void xuatNhanVienLuongThapNhat();
    void xuatLapTrinhVienLuongCaoNhat();
    void xuatKiemChungVienLuongThapNhat();
};
#endif