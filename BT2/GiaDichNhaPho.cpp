#include"GiaoDichNhaPho.h"
#include<iostream>
#include<string>
using namespace std;
    cGiaoDichNhaPho::cGiaoDichNhaPho(){
     loaiNha="";
     diaChi="";
    };
     cGiaoDichNhaPho::~cGiaoDichNhaPho(){};
     void cGiaoDichNhaPho::setLoaiNha(string loai){
      loaiNha=loai;
     };
     void cGiaoDichNhaPho::setDiaChi(string address){
      diaChi=address;
     };
     string cGiaoDichNhaPho::getLoaiNha(){
      return loaiNha;
     };
     string cGiaoDichNhaPho::getDiaChi(){
      return diaChi;
     };
     int cGiaoDichNhaPho::getLoaiGiaoDich(){
       return 2;
     };
     double cGiaoDichNhaPho::tinhThanhTien(){
          double thanhTien=0.0;
      if(getLoaiNha()=="cao cap"){
         thanhTien=getDienTich()*getDonGia();
      }else{
         thanhTien=getDienTich()*getDonGia()*0.9;
      }
      return thanhTien;
     };
     void cGiaoDichNhaPho::Nhap(){
        string loai, address; 
        cGiaoDich::Nhap();
        cout<<"Nhap loai nha: ";
        getline(cin,loai);
        cout<<"Nhap dia chi: ";
        getline(cin, address);
        setLoaiNha(loai);
        setDiaChi(address);
        
     };
     void cGiaoDichNhaPho::Xuat(){
           cout<<"Giao dich loai 2: ";
          cGiaoDich::Xuat();
           cout<<"Loai nha: "<<getLoaiNha()
            <<" | dia chi: "<<getDiaChi()
            <<" | Thanh tien: "<<tinhThanhTien()<<endl;
     };