#include"GiaoDich.h"
#include<iostream>
#include<cstring>
using namespace std;
    cGiaoDich::cGiaoDich(){
        maGiaoDich="";
        ngayGiaoDich[0]='\0';
        donGia=0.0;
        dienTich=0.0;
    };
    cGiaoDich::~cGiaoDich(){};
    void cGiaoDich::setMaGiaoDich(std::string ma){
        maGiaoDich=ma;
    };
    void cGiaoDich::setngayGiaoDich(char* ngay){
        strcpy(ngayGiaoDich,ngay);
    };
    void cGiaoDich::setDonGia(double gia){
        donGia=gia;
    };
    void cGiaoDich::setDienTich(double S){
       dienTich=S;
    };
    std::string cGiaoDich::getMaGiaoDich(){
       return maGiaoDich;
    };
    char* cGiaoDich::getNgayGiaoDich(){
       return ngayGiaoDich;
    };
    double cGiaoDich::getDonGia(){
       return donGia;
    };
    double cGiaoDich::getDienTich(){
       return dienTich;
    }; 
    void cGiaoDich::Nhap(){
        string ma;
        char ngay[11];
        double gia, S;
        cout<<"Nhap ma giao dich: ";
        getline(cin, ma);
        setMaGiaoDich(ma);
        cout<<"Nhap ngay giao dich (dd/mm/yyyy): ";
        cin.getline(ngay,11);
        setngayGiaoDich(ngay);
        cout<<"Nhap don gia: ";
        cin>>gia;
        setDonGia(gia);
        cout<<"Nhap dien tich: ";
        cin>>S;
        setDienTich(S);
        cin.ignore();
    };
    void cGiaoDich::Xuat(){
        cout<<"Ma giao dich: "<<getMaGiaoDich()<<" | ngay giao dich: "
            <<getNgayGiaoDich()<<" | don gia: "
            <<getDonGia()<<" | dien tich: "
            <<getDienTich()<<" | ";
    };