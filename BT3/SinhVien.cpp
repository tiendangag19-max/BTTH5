#include "SinhVien.h"
#include <iostream>
#include <string>
using namespace std;

cSinhVien::cSinhVien() {
    maSV = "";
    hoTen = "";
    diaChi = "";
    tongTinChi = 0;
    diemTB = 0.0;
}

cSinhVien::~cSinhVien() {}

void cSinhVien::setMaSV(std::string ma) {
    maSV = ma;
}

void cSinhVien::setHoTen(std::string ten) {
    hoTen = ten;
}

void cSinhVien::setDiaChi(std::string dc) {
    diaChi = dc;
}

void cSinhVien::setTongTinChi(int tc) {
    tongTinChi = tc;
}

void cSinhVien::setDiemTB(double dtb) {
    diemTB = dtb;
}

std::string cSinhVien::getMaSV() {
    return maSV;
}

std::string cSinhVien::getHoTen() {
    return hoTen;
}

std::string cSinhVien::getDiaChi() {
    return diaChi;
}

int cSinhVien::getTongTinChi() {
    return tongTinChi;
}

double cSinhVien::getDiemTB() {
    return diemTB;
}

void cSinhVien::Nhap() {
    string ma, ten, dc;
    int tc;
    double dtb;
    
    cout << "Nhap ma so sinh vien: ";
    getline(cin, ma);
    setMaSV(ma);
    
    cout << "Nhap ho ten: ";
    getline(cin, ten);
    setHoTen(ten);
    
    cout << "Nhap dia chi: ";
    getline(cin, dc);
    setDiaChi(dc);
    
    cout << "Nhap tong so tin chi: ";
    cin >> tc;
    setTongTinChi(tc);
    
    cout << "Nhap diem trung binh: ";
    cin >> dtb;
    setDiemTB(dtb);
}

void cSinhVien::Xuat() {
    cout << "MSSV: " << getMaSV() 
         << " | Ho ten: " << getHoTen() 
         << " | Dia chi: " << getDiaChi() 
         << " | Tong tin chi: " << getTongTinChi() 
         << " | Diem TB: " << getDiemTB() << " | ";
}