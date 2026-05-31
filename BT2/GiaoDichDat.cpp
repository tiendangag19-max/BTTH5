#include"GiaoDichDat.h"
#include<iostream>
#include<cstring>
using namespace std;
    cGiaoDichDat::cGiaoDichDat(){
        loaiDat='\0';

    };
    cGiaoDichDat::~cGiaoDichDat(){};
    
    void cGiaoDichDat::setLoaiDat(char type){
       loaiDat=type;
    };
    char cGiaoDichDat::getLoaiDat(){
        return loaiDat;
    };
    int cGiaoDichDat::getLoaiGiaoDich(){
        return 1;
    }
    double cGiaoDichDat::tinhThanhTien(){
        double thanhTien=0.0;
        switch(getLoaiDat()){
            case 'A':
            thanhTien=getDienTich()*getDonGia()*1.5; break;
            case 'B':
            case 'C':
            thanhTien=getDienTich()*getDonGia();break;
        }
        return thanhTien;
    };
    void cGiaoDichDat::Nhap(){
        char type;
        cGiaoDich::Nhap();
        cout<<"Nhap loai dat :";
        cin>>type;
        setLoaiDat(type);
    };
    void cGiaoDichDat::Xuat(){
        cout<<"Giao dich loai 1: ";
        cGiaoDich::Xuat();
        cout<<"loai dat: "<<getLoaiDat()
           <<" | Thanh tien: "<< tinhThanhTien()<<endl;
    };