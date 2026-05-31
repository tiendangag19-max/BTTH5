#ifndef KHACHHANG_H
#define KHACHHANG_H
#include <string>
#include <fstream>

class cKhachHang {
private:
    std::string tenKhachHang;
    int soLuongHang;
    double donGiaHang;

public:
    cKhachHang();
    virtual ~cKhachHang();

    void setTenKhachHang(std::string ten);
    void setSoLuongHang(int sl);
    void setDonGiaHang(double gia);

    std::string getTenKhachHang();
    int getSoLuongHang();
    double getDonGiaHang();

    virtual double tinhTien() = 0;
    virtual void Nhap(std::ifstream& fi);
    virtual void Xuat(std::ofstream& fo);
};
#endif