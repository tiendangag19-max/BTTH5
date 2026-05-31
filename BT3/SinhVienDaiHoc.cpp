#include "SinhVienDaiHoc.h"
#include <iostream>
#include <string>
using namespace std;

cSinhVienDaiHoc::cSinhVienDaiHoc() {
    tenLuanVan = "";
    diemLuanVan = 0.0;
}

cSinhVienDaiHoc::~cSinhVienDaiHoc() {}

void cSinhVienDaiHoc::setTenLuanVan(std::string tenLV) {
    tenLuanVan = tenLV;
}

void cSinhVienDaiHoc::setDiemLuanVan(double diemLV) {
    diemLuanVan = diemLV;
}

std::string cSinhVienDaiHoc::getTenLuanVan() {
    return tenLuanVan;
}

double cSinhVienDaiHoc::getDiemLuanVan() {
    return diemLuanVan;
}

int cSinhVienDaiHoc::getLoaiSinhVien() {
    return 2;
}

bool cSinhVienDaiHoc::xetTotNghiep() {
    if (getTongTinChi() >= 170 && getDiemTB() >= 5.0 && getDiemLuanVan() >= 5.0) {
        return true;
    }
    return false;
}

void cSinhVienDaiHoc::Nhap() {
    string tenLV;
    double diemLV;
    cSinhVien::Nhap();
    cin.ignore(); 
    
    cout << "Nhap ten luan van: ";
    getline(cin, tenLV);
    setTenLuanVan(tenLV);
    
    cout << "Nhap diem luan van: ";
    cin >> diemLV;
    setDiemLuanVan(diemLV);
    cin.ignore();
}

void cSinhVienDaiHoc::Xuat() {
    cout << "[He Dai Hoc] ";
    cSinhVien::Xuat();
    cout << "Ten LV: " << getTenLuanVan() 
         << " | Diem LV: " << getDiemLuanVan() 
         << " | Tot nghiep: " << (xetTotNghiep() ? "Dat" : "Khong dat") << endl;
}