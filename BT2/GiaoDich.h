#ifndef GIAODICH_H
#define GIAODICH_H
#include<string>
class cGiaoDich{
    protected:
    std::string maGiaoDich;
    char ngayGiaoDich[11]; // nhap theo kieu dd/mm/yyyy
    double donGia;
    double dienTich;
    public:
    cGiaoDich();
    virtual ~cGiaoDich();
    void setMaGiaoDich(std::string ma);
    void setngayGiaoDich(char* ngay);
    void setDonGia(double gia);
    void setDienTich(double S);
    std::string getMaGiaoDich();
    char* getNgayGiaoDich();
    double getDonGia();
    double getDienTich();
    virtual double tinhThanhTien()=0; 
    virtual int getLoaiGiaoDich()=0;
    virtual void Nhap();
    virtual void Xuat();
};
#endif