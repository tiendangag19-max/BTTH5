#include "CongTy.h"
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"
#include <iostream>
#include <iomanip>
using namespace std;
cCongTy::cCongTy() {
    x = y = z = tongSoKhachHang = 0;
    dsKhachHang = nullptr;
}

cCongTy::~cCongTy() {
    if (dsKhachHang != nullptr) {
        for (int i = 0; i < getTongSoKhachHang(); i++) {
            delete dsKhachHang[i];
        }
        delete[] dsKhachHang;
    }
}

void cCongTy::setX(int val) { x = val; }
void cCongTy::setY(int val) { y = val; }
void cCongTy::setZ(int val) { z = val; }
void cCongTy::setTongSoKhachHang(int tong) { tongSoKhachHang = tong; }

int cCongTy::getX() { return x; }
int cCongTy::getY() { return y; }
int cCongTy::getZ() { return z; }
int cCongTy::getTongSoKhachHang() { return tongSoKhachHang; }

void cCongTy::docFile(string tenFileINP) {
    ifstream fi(tenFileINP);
    if (!fi.is_open()) {
        cout << "Khong the mo file " << tenFileINP << " de doc!\n";
        return;
    }

    int vx, vy, vz;
    fi >> vx >> vy >> vz;
    setX(vx);
    setY(vy);
    setZ(vz);
    
    setTongSoKhachHang(getX() + getY() + getZ());
    dsKhachHang = new cKhachHang*[getTongSoKhachHang()];
    
    int index = 0;
    
    // Doc x khach hang loai A
    for (int i = 0; i < getX(); i++) {
        dsKhachHang[index] = new cKhachHangA();
        dsKhachHang[index]->Nhap(fi);
        index++;
    }
    
    // Doc y khach hang loai B
    for (int i = 0; i < getY(); i++) {
        dsKhachHang[index] = new cKhachHangB();
        dsKhachHang[index]->Nhap(fi);
        index++;
    }
    
    // Doc z khach hang loai C
    for (int i = 0; i < getZ(); i++) {
        dsKhachHang[index] = new cKhachHangC();
        dsKhachHang[index]->Nhap(fi);
        index++;
    }
    
    fi.close();
}

void cCongTy::ghiFile(std::string tenFileOUT) {
    ofstream fo(tenFileOUT);
    if (!fo.is_open()) {
        cout << "Khong the mo file " << tenFileOUT << " de ghi!\n";
        return;
    }

    fo << getX() << " " << getY() << " " << getZ() << "\n";
    
    double tongTienCongTy = 0;
    for (int i = 0; i < getTongSoKhachHang(); i++) {
        dsKhachHang[i]->Xuat(fo);
        tongTienCongTy += dsKhachHang[i]->tinhTien();
    }
    
    fo << fixed << setprecision(2) << tongTienCongTy << "\n";
    fo.close();
}