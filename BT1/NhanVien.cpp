#include"NhanVien.h"
#include <iostream>
using namespace std;
cNhanVien::cNhanVien(){
    hoTen="";
    ngaySinh="";
    Luong=0;
};
cNhanVien::~cNhanVien(){};
void cNhanVien::Nhap(){
    cin.ignore();
    cout<<"Nhap ho ten nhan vien: ";
    getline(cin, hoTen);
    cout<<"Nhap nam sinh (dd/mm/yyyy): ";
    getline(cin, ngaySinh);
};
void cNhanVien::Xuat(){
    cout<<"Ho va ten: "<<hoTen<<" | Ngay sinh: "<<ngaySinh<<" | ";
};