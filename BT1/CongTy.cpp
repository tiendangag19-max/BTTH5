#include "CongTy.h"
#include <iostream>
using namespace std;

CongTy::CongTy() {
    dsNhanVien = nullptr;
    soLuongNV = 0;
}

CongTy::~CongTy() {
    if (dsNhanVien != nullptr) {
        for (int i = 0; i < soLuongNV; i++) {
            delete dsNhanVien[i]; 
        }
        delete[] dsNhanVien; 
    }
}

void CongTy::Nhap() {
    cout << "Nhap tong so luong nhan vien cua cong ty: ";
    cin >> soLuongNV;
    
    if (soLuongNV > 0) {
        dsNhanVien = new cNhanVien*[soLuongNV];
        for (int i = 0; i < soLuongNV; i++) {
            int loai;
            cout << "\nChon loai nhan vien tiep theo (1: San xuat, 2: Van phong): ";
            cin >> loai;
            
            if (loai == 1) {
                dsNhanVien[i] = new cNhanVienSX();
            } else {
                dsNhanVien[i] = new cNhanVienVP();
            }
            dsNhanVien[i]->Nhap();
        }
    }
}

void CongTy::Xuat() {
    if (soLuongNV == 0) {
        cout << "Danh sach trong!";
    } else {
        cout << "\n============================== Danh Sach Nhan Vien ==============================\n";
        for (int i = 0; i < soLuongNV; i++) {
            dsNhanVien[i]->Xuat(); 
        }
    }
}

void CongTy::tinhLuongNV() {
    for (int i = 0; i < soLuongNV; i++) {
        dsNhanVien[i]->tinhLuong(); 
    }
}

void CongTy::tinhTongLuongCanTra() {
    int tongLuong = 0;
    for (int i = 0; i < soLuongNV; i++) {
        tongLuong += dsNhanVien[i]->getLuong(); 
    }
    cout << "\nTong luong cong ty can tra cho nhan vien la: " << tongLuong;
}

void CongTy::timNhanVienSXCoLuongThapNhat() {
    int minLuong = -1;
    
    // Bước 1: Tìm mức lương thấp nhất của riêng NV Sản Xuất (loại 1)
    for (int i = 0; i < soLuongNV; i++) {
        if (dsNhanVien[i]->getLoai() == 1) { 
            if (minLuong == -1 || dsNhanVien[i]->getLuong() < minLuong) {
                minLuong = dsNhanVien[i]->getLuong();
            }
        }
    }
    
    if (minLuong == -1) {
        cout << "\nKhong co nhan vien san xuat!";
        return;
    }
    
    // Bước 2: In ra những NV Sản Xuất có mức lương bằng minLuong
    cout << "\nDanh sach nhan vien san xuat co luong thap nhat: " << endl;
    for (int i = 0; i < soLuongNV; i++) {
        if (dsNhanVien[i]->getLoai() == 1 && dsNhanVien[i]->getLuong() == minLuong) {
            dsNhanVien[i]->Xuat();
        }
    }
}

void CongTy::timNhaVienVPCoTuoiCaoNhat() {
    int minNamSinh = -1; // Tuổi cao nhất tương ứng với năm sinh nhỏ nhất
    
    // Bước 1: Tìm năm sinh nhỏ nhất của riêng NV Văn Phòng (loại 2)
    for (int i = 0; i < soLuongNV; i++) {
        if (dsNhanVien[i]->getLoai() == 2) {
            if (minNamSinh == -1 || dsNhanVien[i]->getTuoi() < minNamSinh) {
                minNamSinh = dsNhanVien[i]->getTuoi();
            }
        }
    }
    
    if (minNamSinh == -1) {
        cout << "\nKhong co nhan vien van phong!";
        return;
    }
    
    // Bước 2: In ra những NV Văn Phòng có năm sinh bằng minNamSinh
    cout << "\nDanh sach nhan vien van phong co tuoi cao nhat: " << endl;
    for (int i = 0; i < soLuongNV; i++) {
        if (dsNhanVien[i]->getLoai() == 2 && dsNhanVien[i]->getTuoi() == minNamSinh) {
            dsNhanVien[i]->Xuat();
        }
    }
}