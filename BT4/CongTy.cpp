#include "CongTy.h"
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <iostream>
using namespace std;

cCongTy::cCongTy() {
    soLuong = 0;
    ds = nullptr;
}

cCongTy::~cCongTy() {
    if (ds != nullptr) {
        for (int i = 0; i < getSoLuong(); i++) {
            delete ds[i];
        }
        delete[] ds;
    }
}

void cCongTy::setSoLuong(int n) { soLuong = n; }
int cCongTy::getSoLuong() { return soLuong; }

void cCongTy::Nhap() {
    int n;
    cout << "Nhap so luong nhan vien cong ty: ";
    cin >> n;
    setSoLuong(n);
    ds = new cNhanVien*[getSoLuong()];
    
    for (int i = 0; i < getSoLuong(); i++) {
        cout << "\n--- Nhap thong tin nhan vien thu " << i + 1 << " ---" << endl;
        int loai;
        cout << "Chon loai (1-Lap trinh vien, 2-Kiem chung vien): ";
        cin >> loai;
        cin.ignore();
        
        if (loai == 1) {
            ds[i] = new cLapTrinhVien();
        } else if (loai == 2) {
            ds[i] = new cKiemChungVien();
        } else {
            cout << "Loai khong hop le. Vui long nhap lai!" << endl;
            i--;
            continue;
        }
        ds[i]->Nhap();
    }
}

void cCongTy::Xuat() {
    for (int i = 0; i < getSoLuong(); i++) {
        ds[i]->Xuat();
    }
}

void cCongTy::xuatLuongThapHonTrungBinh() {
    if (getSoLuong() == 0) return;
    
    double tongLuong = 0;
    for (int i = 0; i < getSoLuong(); i++) {
        tongLuong += ds[i]->tinhLuong();
    }
    double tb = tongLuong / getSoLuong();
    
    cout << "Muc luong trung binh: " << tb << endl;
    cout << "Cac nhan vien co luong thap hon trung binh:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->tinhLuong() < tb) {
            ds[i]->Xuat();
        }
    }
}

void cCongTy::xuatNhanVienLuongCaoNhat() {
    if (getSoLuong() == 0) return;
    
    double maxL = ds[0]->tinhLuong();
    for (int i = 1; i < getSoLuong(); i++) {
        if (ds[i]->tinhLuong() > maxL) {
            maxL = ds[i]->tinhLuong();
        }
    }
    
    cout << "Nhan vien co luong cao nhat:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->tinhLuong() == maxL) {
            ds[i]->Xuat();
        }
    }
}

void cCongTy::xuatNhanVienLuongThapNhat() {
    if (getSoLuong() == 0) return;
    
    double minL = ds[0]->tinhLuong();
    for (int i = 1; i < getSoLuong(); i++) {
        if (ds[i]->tinhLuong() < minL) {
            minL = ds[i]->tinhLuong();
        }
    }
    
    cout << "Nhan vien co luong thap nhat:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->tinhLuong() == minL) {
            ds[i]->Xuat();
        }
    }
}

void cCongTy::xuatLapTrinhVienLuongCaoNhat() {
    double maxL = -1.0;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiNhanVien() == 1) {
            if (ds[i]->tinhLuong() > maxL) {
                maxL = ds[i]->tinhLuong();
            }
        }
    }
    
    if (maxL == -1.0) {
        cout << "Khong co lap trinh vien nao trong danh sach!" << endl;
        return;
    }
    
    cout << "Lap trinh vien co luong cao nhat:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiNhanVien() == 1 && ds[i]->tinhLuong() == maxL) {
            ds[i]->Xuat();
        }
    }
}

void cCongTy::xuatKiemChungVienLuongThapNhat() {
    double minL = -1.0; 
    bool found = false;
    
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiNhanVien() == 2) {
            if (!found || ds[i]->tinhLuong() < minL) {
                minL = ds[i]->tinhLuong();
                found = true;
            }
        }
    }
    
    if (!found) {
        cout << "Khong co kiem chung vien nao trong danh sach!" << endl;
        return;
    }
    
    cout << "Kiem chung vien co luong thap nhat:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiNhanVien() == 2 && ds[i]->tinhLuong() == minL) {
            ds[i]->Xuat();
        }
    }
}