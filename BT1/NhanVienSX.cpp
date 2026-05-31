#include"NhanVienSX.h"
#include<iostream>
using namespace std;
cNhanVienSX::cNhanVienSX(){
    luongCoBan=0;
    soSanPham=0;
};
void cNhanVienSX::setLuongCoBan(int lcb){
    this->luongCoBan=lcb;
};
void cNhanVienSX::setSoSanPham(int n){
    this->soSanPham=n;
};
void cNhanVienSX::setLuong(int l){
    this->Luong=l;
};
int cNhanVienSX::getLuongCoBan(){
    return luongCoBan;
};
int cNhanVienSX::getSoSanPham(){
    return soSanPham;
};
int cNhanVienSX::getLuong(){
    return Luong;
};
int cNhanVienSX::getLoai(){ return 1; }
void cNhanVienSX::Nhap(){
    cNhanVien::Nhap();
    int lcb, n;
    cout<<"Nhap so luong cang ban: ";
    cin>> lcb;
    cout<<"Nhap so san pham: ";
    cin>> n;
    setLuongCoBan(lcb);
    setSoSanPham(n);
};
void cNhanVienSX::Xuat(){
    cout<<"Nhan vien san xuat | ";
    cNhanVien::Xuat();
    cout<<"Luong cang ban: "<<getLuongCoBan()<<" | So san pham: "<<getSoSanPham()<<" | Luong: "<<getLuong()<<endl;
};
void cNhanVienSX::tinhLuong(){
    int luong = getLuongCoBan() + getSoSanPham()*5000;
    setLuong(luong);
};