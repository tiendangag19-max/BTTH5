#ifndef VAKALAND_H
#define VAKALAND_H
#include"GiaoDich.h"
class VaKaLand{
    private:
    int soLuong;
    cGiaoDich**ds;
    public:
    VaKaLand();
    ~VaKaLand();
    void setSoLuong(int n);
    int getSoLuong();
    void tingTongSLTungLoai();
    void tinhTBThanhTienCuaCanHoChungCu();
    void timGiaoDichNhaPhoCoThanhtienCaoNhat();
    void xuatGiaoDichThang12Nam2024();
    void Nhap();
    void Xuat();
};
#endif