#include "KhachHang.h"
#include <iomanip>
using namespace std;
cKhachHang::cKhachHang() {
    tenKhachHang = "";
    soLuongHang = 0;
    donGiaHang = 0.0;
}

cKhachHang::~cKhachHang() {}

void cKhachHang::setTenKhachHang(string ten) { tenKhachHang = ten; }
void cKhachHang::setSoLuongHang(int sl) { soLuongHang = sl; }
void cKhachHang::setDonGiaHang(double gia) { donGiaHang = gia; }

string cKhachHang::getTenKhachHang() { return tenKhachHang; }
int cKhachHang::getSoLuongHang() { return soLuongHang; }
double cKhachHang::getDonGiaHang() { return donGiaHang; }

void cKhachHang::Nhap(ifstream& fi) {
    string ten;
    int sl;
    double gia;

    // std::ws de xoa khoang trang/newline thua truoc khi doc chuoi co khoang trang
    std::getline(fi >> ws, ten); 
    setTenKhachHang(ten);
    
    fi >> sl;
    setSoLuongHang(sl);
    
    fi >> gia;
    setDonGiaHang(gia);
}

void cKhachHang::Xuat(ofstream& fo) {
    fo << getTenKhachHang() << "\n";
    fo << std::fixed << std::setprecision(2) << tinhTien() << "\n";
    fo <<".....................\n";
}