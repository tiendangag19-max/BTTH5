#ifndef GIAODICHCANHOCHUNGCU_H
#define GIAODICHCANHOCHUNGCU_H
#include"GiaoDich.h"
class cGiaoDichCanHoChungCu: public cGiaoDich{
   private:
   std::string maCan;
   int viTriTang;
   public:
   cGiaoDichCanHoChungCu();
   ~cGiaoDichCanHoChungCu();
   void setMaCan(std::string ma);
   void setViTriTang(int viTri);
   std::string getMaCan();
   int getViTriTang();
   int getLoaiGiaoDich();
   double tinhThanhTien();
   void Nhap() override;
   void Xuat() override;

};
#endif