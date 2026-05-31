#include"GiaoDichCanHoChungCu.h"
#include<iostream>
#include<string>
#include<cstring>
using namespace std;
   cGiaoDichCanHoChungCu::cGiaoDichCanHoChungCu(){
       maCan="";
       viTriTang=0;
   };
   cGiaoDichCanHoChungCu::~cGiaoDichCanHoChungCu(){};
   void cGiaoDichCanHoChungCu::setMaCan(std::string ma){
    maCan=ma;
   };
   void cGiaoDichCanHoChungCu::setViTriTang(int viTri){
    viTriTang=viTri;
   };
   std::string cGiaoDichCanHoChungCu::getMaCan(){
    return maCan;
   };
   int cGiaoDichCanHoChungCu::getViTriTang(){
    return viTriTang;
   };
   int cGiaoDichCanHoChungCu::getLoaiGiaoDich(){
    return 3;
   };
   double cGiaoDichCanHoChungCu::tinhThanhTien(){
    double thanhTien=0.0;
    if(getViTriTang()==1){
        thanhTien = getDienTich()*getDonGia()*2;
    }
    else if(getViTriTang()>=15){
        thanhTien = getDienTich()*getDonGia()*1.2;
    }else{
        thanhTien = getDienTich()*getDonGia();
    }
    return thanhTien;
   };
   void cGiaoDichCanHoChungCu::Nhap(){
    string ma;
    int viTri;
    cGiaoDich::Nhap();
    cout<<"Nhap ma can: ";
    getline(cin, ma);
    cout<<"Nhap vi tri tang: ";
    cin>>viTri;
    setMaCan(ma);
    setViTriTang(viTri);
   };
   void cGiaoDichCanHoChungCu::Xuat(){
    cout<<"Giao dich loai 3: ";
    cGiaoDich::Xuat();
    cout<<"Ma can: "<<getMaCan()
    <<" | Vi tri tang: "<<getViTriTang()
    <<" | Thanh tien: "<<tinhThanhTien()<<endl;
   };
