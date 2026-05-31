#ifndef KHACHHANGA_H
#define KHACHHANGA_H
#include "KhachHang.h"

class cKhachHangA : public cKhachHang {
public:
    cKhachHangA();
    ~cKhachHangA();
    double tinhTien() override;
};
#endif