#include "TruongDaiHoc.h"
#include <iostream>
using namespace std;

int main() {
    cTruongDaiHoc UIT;
    
    cout << "========== NHAP DANH SACH SINH VIEN ==========\n";
    UIT.Nhap();
    
    cout << "\n========== DANH SACH SINH VIEN ==========\n";
    UIT.Xuat();
    
    cout << "\n========== SINH VIEN DU DIEU KIEN TOT NGHIEP ==========\n";
    UIT.xuatDanhSachTotNghiep();
    
    cout << "\n========== SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP ==========\n";
    UIT.xuatDanhSachKhongTotNghiep();
    
    cout << "\n========== THONG KE MAX DIEM TRUNG BINH ==========\n";
    UIT.svDaiHocDiemTBCaoNhat();
    cout << "---------------------------------------------\n";
    UIT.svCaoDangDiemTBCaoNhat();
    
    cout << "\n========== THONG KE SO LUONG KHONG TOT NGHIEP ==========\n";
    UIT.thongKeKhongTotNghiep();
    
    return 0;
}