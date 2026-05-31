#ifndef KHACHHANGC_H
#define KHACHHANGC_H
#include "KhachHang.h"

class cKhachHangC : public cKhachHang {
public:
    cKhachHangC();
    ~cKhachHangC();
    double tinhTien() override;
};
#endif