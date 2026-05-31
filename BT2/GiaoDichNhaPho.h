#ifndef GIAODICHNHAPHO_H
#define GIAODICHNHAPHO_H
#include"GiaoDich.h"
#include<string>
class cGiaoDichNhaPho: public cGiaoDich{
     private:
     std::string loaiNha;
     std::string diaChi;
     public:
     cGiaoDichNhaPho();
     ~cGiaoDichNhaPho();
     void setLoaiNha(std::string loai);
     void setDiaChi(std::string address);
     std::string getLoaiNha();
     std::string getDiaChi();
     int getLoaiGiaoDich();
     double tinhThanhTien();
     void Nhap() override;
     void Xuat() override;

};
#endif