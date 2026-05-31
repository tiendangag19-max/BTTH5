#ifndef NHANVIEN_H
#define NHANVIEN_H
#include <string>
class cNhanVien {
protected:
    std::string hoTen;
    std::string ngaySinh;
    int Luong;
public:
    cNhanVien();
    virtual ~cNhanVien(); 
    virtual void Nhap();
    virtual void Xuat(); 
    virtual void tinhLuong() = 0;
    virtual int getLoai() = 0;   
    int getLuong(){return Luong;}
    virtual int getTuoi() { return 0; } 
};
#endif