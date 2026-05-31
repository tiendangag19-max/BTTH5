#include "KhachHangB.h"
#include <algorithm>
using namespace std;
cKhachHangB::cKhachHangB() {
    soNamThanThiet = 0;
}
cKhachHangB::~cKhachHangB() {}

void cKhachHangB::setSoNamThanThiet(int nam) { soNamThanThiet = nam; }
int cKhachHangB::getSoNamThanThiet() { return soNamThanThiet; }

double cKhachHangB::tinhTien() {
    // Ap dung Toan hoc: Khuyen mai = min(soNam * 5%, 50%)
    double khuyenMai = min(getSoNamThanThiet() * 0.05, 0.5);
    double tienGiam = (getSoLuongHang() * getDonGiaHang()) * (1.0 - khuyenMai);
    return tienGiam + tienGiam * 0.1; // + 10% VAT
}

void cKhachHangB::Nhap(ifstream& fi) {
    cKhachHang::Nhap(fi);
    int nam;
    fi >> nam;
    setSoNamThanThiet(nam);
}