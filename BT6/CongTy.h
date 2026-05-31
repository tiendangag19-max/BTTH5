#ifndef CONGTY_H
#define CONGTY_H
#include "KhachHang.h"
#include <string>

class cCongTy {
private:
    int x, y, z;
    int tongSoKhachHang;
    cKhachHang** dsKhachHang;

public:
    cCongTy();
    ~cCongTy();

    void setX(int val);
    void setY(int val);
    void setZ(int val);
    void setTongSoKhachHang(int tong);

    int getX();
    int getY();
    int getZ();
    int getTongSoKhachHang();

    void docFile(std::string tenFileINP);
    void ghiFile(std::string tenFileOUT);
};
#endif