#include "LapTrinhVien.h"
#include <iostream>
using namespace std;

cLapTrinhVien::cLapTrinhVien() {
    soGioOvertime = 0.0;
}

cLapTrinhVien::~cLapTrinhVien() {}

void cLapTrinhVien::setSoGioOvertime(double gio) {
    soGioOvertime = gio;
}

double cLapTrinhVien::getSoGioOvertime() {
    return soGioOvertime;
}

int cLapTrinhVien::getLoaiNhanVien() {
    return 1;
}

double cLapTrinhVien::tinhLuong() {
    return getLuongCoBan() + getSoGioOvertime() * 200000;
}

void cLapTrinhVien::Nhap() {
    double gio;
    cNhanVien::Nhap();
    cout << "Nhap so gio overtime: ";
    cin >> gio;
    setSoGioOvertime(gio);
    cin.ignore();
}

void cLapTrinhVien::Xuat() {
    cout << "[Lap Trinh Vien] ";
    cNhanVien::Xuat();
    cout << " | Gio OT: " << getSoGioOvertime()
         << " | Tong luong: " << tinhLuong() << endl;
}