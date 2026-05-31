#include "KiemChungVien.h"
#include <iostream>
using namespace std;

cKiemChungVien::cKiemChungVien() {
    soLoi = 0;
}

cKiemChungVien::~cKiemChungVien() {}

void cKiemChungVien::setSoLoi(int loi) {
    soLoi = loi;
}

int cKiemChungVien::getSoLoi() {
    return soLoi;
}

int cKiemChungVien::getLoaiNhanVien() {
    return 2;
}

double cKiemChungVien::tinhLuong() {
    return getLuongCoBan() + getSoLoi() * 50000;
}

void cKiemChungVien::Nhap() {
    int loi;
    cNhanVien::Nhap();
    cout << "Nhap so loi phat hien duoc: ";
    cin >> loi;
    setSoLoi(loi);
    cin.ignore();
}

void cKiemChungVien::Xuat() {
    cout << "[Kiem Chung Vien] ";
    cNhanVien::Xuat();
    cout << " | So loi: " << getSoLoi()
         << " | Tong luong: " << tinhLuong() << endl;
}