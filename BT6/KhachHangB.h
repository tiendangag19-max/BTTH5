#ifndef KHACHHANGB_H
#define KHACHHANGB_H
#include "KhachHang.h"

class cKhachHangB : public cKhachHang {
private:
    int soNamThanThiet;
public:
    cKhachHangB();
    ~cKhachHangB();
    
    void setSoNamThanThiet(int nam);
    int getSoNamThanThiet();

    double tinhTien() override;
    void Nhap(std::ifstream& fi) override;
};
#endif