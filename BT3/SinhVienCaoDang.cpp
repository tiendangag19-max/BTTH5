#include "SinhVienCaoDang.h"
#include <iostream>
using namespace std;

cSinhVienCaoDang::cSinhVienCaoDang() {
    diemThiTotNghiep = 0.0;
}

cSinhVienCaoDang::~cSinhVienCaoDang() {}

void cSinhVienCaoDang::setDiemThiTotNghiep(double diemThi) {
    diemThiTotNghiep = diemThi;
}

double cSinhVienCaoDang::getDiemThiTotNghiep() {
    return diemThiTotNghiep;
}

int cSinhVienCaoDang::getLoaiSinhVien() {
    return 1;
}

bool cSinhVienCaoDang::xetTotNghiep() {
    if (getTongTinChi() >= 120 && getDiemTB() >= 5.0 && getDiemThiTotNghiep() >= 5.0) {
        return true;
    }
    return false;
}

void cSinhVienCaoDang::Nhap() {
    double diemThi;
    cSinhVien::Nhap();
    cout << "Nhap diem thi tot nghiep: ";
    cin >> diemThi;
    setDiemThiTotNghiep(diemThi);
    cin.ignore();
}

void cSinhVienCaoDang::Xuat() {
    cout << "[He Cao Dang] ";
    cSinhVien::Xuat();
    cout << "Diem thi tot nghiep: " << getDiemThiTotNghiep() 
         << " | Tot nghiep: " << (xetTotNghiep() ? "Dat" : "Khong dat") << endl;
}