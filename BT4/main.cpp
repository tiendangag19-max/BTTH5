#include "CongTy.h"
#include <iostream>
using namespace std;

int main() {
    cCongTy T;

    cout << "========== NHAP DANH SACH NHAN VIEN ==========\n";
    T.Nhap();

    cout << "\n========== DANH SACH NHAN VIEN CONG TY ==========\n";
    T.Xuat();

    cout << "\n========== NHAN VIEN LUONG THAP HON TB ==========\n";
    T.xuatLuongThapHonTrungBinh();

    cout << "\n========== NHAN VIEN LUONG CAO NHAT ==========\n";
    T.xuatNhanVienLuongCaoNhat();

    cout << "\n========== NHAN VIEN LUONG THAP NHAT ==========\n";
    T.xuatNhanVienLuongThapNhat();

    cout << "\n========== LAP TRINH VIEN LUONG CAO NHAT ==========\n";
    T.xuatLapTrinhVienLuongCaoNhat();

    cout << "\n========== KIEM CHUNG VIEN LUONG THAP NHAT ==========\n";
    T.xuatKiemChungVienLuongThapNhat();

    return 0;
}