#include"NhanVienVP.h"
#include<iostream>
using namespace std;
cNhanVienVP::cNhanVienVP(){
   soNgayLamViec=0;
};
void cNhanVienVP::setSoNgayLamViec(int soNgay){
    this->soNgayLamViec=soNgay;
};
int cNhanVienVP::getSoNgayLamViec(){
    return soNgayLamViec;
};
void cNhanVienVP::setLuong(int l){
    this->Luong=l;
};
int cNhanVienVP::getLuong(){
    return Luong;
};
int cNhanVienVP::getTuoi(){
int len = ngaySinh.length();
// Cắt lấy 4 ký tự tính từ vị trí (len - 4)
string nam = ngaySinh.substr(len - 4, 4);
return stoi(nam);//chuyển thành số nguyên
};
int cNhanVienVP::getLoai(){ return 2; }
void cNhanVienVP::Nhap() { 
cNhanVien::Nhap(); 
int d;
cout<<"Nhap so ngay lam viec: ";
cin>>d;
setSoNgayLamViec(d);
};
void cNhanVienVP::Xuat(){
  cout<<"Nhan vien van phong | ";
  cNhanVien::Xuat();
  cout<<"So ngay lam viec: "<<getSoNgayLamViec()<<" | Luong: "<<getLuong()<<endl;
};
void cNhanVienVP::tinhLuong(){
    int luong = getSoNgayLamViec()*100000;
    setLuong(luong);
};
