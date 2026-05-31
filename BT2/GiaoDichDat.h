#ifndef GIAODICHDAT_H
#define GIAODICHDAT_H
#include"GiaoDich.h"
class cGiaoDichDat : public cGiaoDich {
    private:
    char loaiDat;
    public:
    cGiaoDichDat();
    ~cGiaoDichDat();
    void setLoaiDat(char type);
    char getLoaiDat();
    int getLoaiGiaoDich();
    double tinhThanhTien();
    void Nhap() override;
    void Xuat() override;
};
#endif