#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <string>

class cNhanVien {
private:
    std::string maNV;
    std::string hoTen;
    int tuoi;
    std::string sdt;
    std::string email;
    double luongCoBan;

public:
    cNhanVien();
    virtual ~cNhanVien();

    // Setters
    void setMaNV(std::string ma);
    void setHoTen(std::string ten);
    void setTuoi(int t);
    void setSDT(std::string dt);
    void setEmail(std::string mail);
    void setLuongCoBan(double luong);

    // Getters
    std::string getMaNV();
    std::string getHoTen();
    int getTuoi();
    std::string getSDT();
    std::string getEmail();
    double getLuongCoBan();

    virtual int getLoaiNhanVien() = 0; // 1: Lập trình viên, 2: Kiểm chứng viên
    virtual double tinhLuong() = 0;
    virtual void Nhap();
    virtual void Xuat();
};
#endif