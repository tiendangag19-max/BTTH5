#include "KhachHangC.h"

cKhachHangC::cKhachHangC() {}
cKhachHangC::~cKhachHangC() {}

double cKhachHangC::tinhTien() {
    double tien = (getSoLuongHang() * getDonGiaHang()) * 0.5;
    return tien + tien * 0.1; // + 10% VAT
}