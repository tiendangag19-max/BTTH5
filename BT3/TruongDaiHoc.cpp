#include "TruongDaiHoc.h"
#include "SinhVienCaoDang.h"
#include "SinhVienDaiHoc.h"
#include <iostream>
using namespace std;

cTruongDaiHoc::cTruongDaiHoc() {
    soLuong = 0;
    ds = nullptr;
}

cTruongDaiHoc::~cTruongDaiHoc() {
    if (ds != nullptr) {
        for (int i = 0; i < getSoLuong(); i++) {
            delete ds[i];
        }
        delete[] ds;
    }
}

void cTruongDaiHoc::setSoLuong(int n) {
    soLuong = n;
}

int cTruongDaiHoc::getSoLuong() {
    return soLuong;
}

void cTruongDaiHoc::Nhap() {
    int n;
    cout << "Nhap tong so luong sinh vien: ";
    cin >> n;
    setSoLuong(n);
    ds = new cSinhVien*[getSoLuong()];
    
    for (int i = 0; i < getSoLuong(); i++) {
        cout << "\n--- Nhap sinh vien thu " << i + 1 << " ---" << endl;
        int loai;
        cout << "Nhap he dao tao (1-Cao Dang, 2-Dai Hoc): ";
        cin >> loai;
        cin.ignore();
        
        if (loai == 1) {
            ds[i] = new cSinhVienCaoDang();
        } else if (loai == 2) {
            ds[i] = new cSinhVienDaiHoc();
        } else {
            cout << "Khong co he dao tao nay! Vui long nhap lai." << endl;
            i--;
            continue;
        }
        ds[i]->Nhap();
    }
}

void cTruongDaiHoc::Xuat() {
    cout << "Danh sach sinh vien:" << endl;
    for (int i = 0; i < getSoLuong(); i++) {
        ds[i]->Xuat();
    }
}

void cTruongDaiHoc::xuatDanhSachTotNghiep() {
    cout << "Danh sach sinh vien DU dieu kien tot nghiep:" << endl;
    bool coSV = false;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->xetTotNghiep()) {
            ds[i]->Xuat();
            coSV = true;
        }
    }
    if (!coSV) cout << "Khong co sinh vien nao du dieu kien tot nghiep." << endl;
}

void cTruongDaiHoc::xuatDanhSachKhongTotNghiep() {
    cout << "Danh sach sinh vien KHONG du dieu kien tot nghiep:" << endl;
    bool coSV = false;
    for (int i = 0; i < getSoLuong(); i++) {
        if (!ds[i]->xetTotNghiep()) {
            ds[i]->Xuat();
            coSV = true;
        }
    }
    if (!coSV) cout << "Tat ca sinh vien deu tot nghiep." << endl;
}

void cTruongDaiHoc::svDaiHocDiemTBCaoNhat() {
    double maxDTB = -1.0;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiSinhVien() == 2) {
            if (ds[i]->getDiemTB() > maxDTB) {
                maxDTB = ds[i]->getDiemTB();
            }
        }
    }
    
    cout << "Sinh vien he Dai hoc co diem trung binh cao nhat:" << endl;
    if (maxDTB == -1.0) {
        cout << "Khong co sinh vien he Dai hoc nao!" << endl;
        return;
    }
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiSinhVien() == 2 && ds[i]->getDiemTB() == maxDTB) {
            ds[i]->Xuat();
        }
    }
}

void cTruongDaiHoc::svCaoDangDiemTBCaoNhat() {
    double maxDTB = -1.0;
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiSinhVien() == 1) {
            if (ds[i]->getDiemTB() > maxDTB) {
                maxDTB = ds[i]->getDiemTB();
            }
        }
    }
    
    cout << "Sinh vien he Cao dang co diem trung binh cao nhat:" << endl;
    if (maxDTB == -1.0) {
        cout << "Khong co sinh vien he Cao dang nao!" << endl;
        return;
    }
    for (int i = 0; i < getSoLuong(); i++) {
        if (ds[i]->getLoaiSinhVien() == 1 && ds[i]->getDiemTB() == maxDTB) {
            ds[i]->Xuat();
        }
    }
}

void cTruongDaiHoc::thongKeKhongTotNghiep() {
    int countCD = 0;
    int countDH = 0;
    for (int i = 0; i < getSoLuong(); i++) {
        if (!ds[i]->xetTotNghiep()) {
            if (ds[i]->getLoaiSinhVien() == 1) {
                countCD++;
            } else if (ds[i]->getLoaiSinhVien() == 2) {
                countDH++;
            }
        }
    }
    cout << "So luong sinh vien khong du dieu kien tot nghiep:" << endl;
    cout << "- He Cao dang: " << countCD << " sinh vien" << endl;
    cout << "- He Dai hoc: " << countDH << " sinh vien" << endl;
}