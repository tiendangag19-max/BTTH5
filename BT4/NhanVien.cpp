#include "NhanVien.h"
#include <iostream>
#include <iomanip>
using namespace std;

cNhanVien::cNhanVien() {
    maNV = "";
    hoTen = "";
    tuoi = 0;
    sdt = "";
    email = "";
    luongCoBan = 0.0;
}

cNhanVien::~cNhanVien() {}

void cNhanVien::setMaNV(std::string ma) { maNV = ma; }
void cNhanVien::setHoTen(std::string ten) { hoTen = ten; }
void cNhanVien::setTuoi(int t) { tuoi = t; }
void cNhanVien::setSDT(std::string dt) { sdt = dt; }
void cNhanVien::setEmail(std::string mail) { email = mail; }
void cNhanVien::setLuongCoBan(double luong) { luongCoBan = luong; }

std::string cNhanVien::getMaNV() { return maNV; }
std::string cNhanVien::getHoTen() { return hoTen; }
int cNhanVien::getTuoi() { return tuoi; }
std::string cNhanVien::getSDT() { return sdt; }
std::string cNhanVien::getEmail() { return email; }
double cNhanVien::getLuongCoBan() { return luongCoBan; }

void cNhanVien::Nhap() {
    string ma, ten, dt, mail;
    int t;
    double luong;

    cout << "Nhap ma nhan vien: ";
    getline(cin, ma);
    setMaNV(ma);

    cout << "Nhap ho ten: ";
    getline(cin, ten);
    setHoTen(ten);

    cout << "Nhap tuoi: ";
    cin >> t;
    setTuoi(t);
    cin.ignore();

    cout << "Nhap so dien thoai: ";
    getline(cin, dt);
    setSDT(dt);

    cout << "Nhap email: ";
    getline(cin, mail);
    setEmail(mail);

    cout << "Nhap luong co ban: ";
    cin >> luong;
    setLuongCoBan(luong);
}

void cNhanVien::Xuat() {
    cout << "Ma NV: " << getMaNV()
         << " | Ho ten: " << getHoTen()
         << " | Tuoi: " << getTuoi()
         << " | SDT: " << getSDT()
         << " | Email: " << getEmail()
         << " | LCB: " << fixed << setprecision(0) << getLuongCoBan();
}