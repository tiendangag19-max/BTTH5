#include "KhachHangA.h"

cKhachHangA::cKhachHangA() {}
cKhachHangA::~cKhachHangA() {}

double cKhachHangA::tinhTien() {
    double tien = getSoLuongHang() * getDonGiaHang();
    return tien + tien * 0.1; // + 10% VAT
}