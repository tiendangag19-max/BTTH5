#include"VaKaLand.h"
#include"GiaoDichDat.h"
#include"GiaoDichNhaPho.h"
#include"GiaoDichCanHoChungCu.h"
#include<iostream>
#include<string>
#include<cstring>
#include<iomanip>
using namespace std;
    VaKaLand::VaKaLand(){
        soLuong=0;
        ds=nullptr;
    };
    VaKaLand::~VaKaLand(){
        if(ds!=nullptr){
            for(int i=0; i<getSoLuong(); i++) delete ds[i];
            delete []ds;
        }
    };
    void VaKaLand::setSoLuong(int n){
        soLuong=n;
    };
    int VaKaLand::getSoLuong(){
        return soLuong;
    };
    void VaKaLand::tingTongSLTungLoai(){
        int nDat=0, nNha=0, nCanHo=0;
        for(int i=0; i<getSoLuong(); i++){
            if(ds[i]->getLoaiGiaoDich()==1){ nDat++;}
            else if(ds[i]->getLoaiGiaoDich()==2){ nNha++;}
            else{ nCanHo++;}
        }
        cout<<"So luong giao dich dat la: "<<nDat<<endl;
        cout<<"So luong giao dich nha pho la: "<<nNha<<endl;
        cout<<"So luong giao dich can ho chung cu la: "<<nCanHo<<endl;
    };
    void VaKaLand::tinhTBThanhTienCuaCanHoChungCu(){
        double tong=0.0;
        int nCanHo=0;

         for(int i=0; i<getSoLuong(); i++){
            if(ds[i]->getLoaiGiaoDich()==3)
            { 
                tong+=ds[i]->tinhThanhTien();
                nCanHo++;}
           }

        if(nCanHo==0){
            cout<< "Khong co gia dich can ho chung cu!"<<endl;

        }else{
         cout<<"Trung binh thanh tien cua giao dich can ho chung cu: "<< fixed << setprecision(2)<< tong/nCanHo<<endl;
        }
    };
    void VaKaLand::timGiaoDichNhaPhoCoThanhtienCaoNhat(){
        double thanhTienMax=-1000.0000;

        for(int i=0; i<getSoLuong(); i++){
          if(ds[i]->getLoaiGiaoDich()==2){
            if(ds[i]->tinhThanhTien()>thanhTienMax){
                thanhTienMax=ds[i]->tinhThanhTien();
            }
            } else{
                continue;
            }
        }
    cout<<"Giao dich nha pho co gia tri cao nhat: "<<endl;
        for(int i=0; i<getSoLuong(); i++){
          if(ds[i]->getLoaiGiaoDich()==2){
            if(ds[i]->tinhThanhTien()==thanhTienMax){
                ds[i]->Xuat();
            }
            } else{
                continue;
            }
        }
      if(thanhTienMax==-1000.0000){
        cout<<"Khong co giao dich nha pho nao!"<<endl;
      }
    };
    void VaKaLand::xuatGiaoDichThang12Nam2024(){
        char chuan[8]="12/2024";
        char check[8];
        bool Co=false;
        cout<<"Cac giao dich thang 12 nam 2024: "<<endl;
        for(int i=0 ;i<getSoLuong();i++){
          strcpy(check,(ds[i]->getNgayGiaoDich())+3);
          if(strcmp(check,chuan)==0){
            Co=true;
            ds[i]->Xuat();
          }else{
            continue;
          }
        }
        if(!Co){ cout<<"Khong co giao dich nao vao thang 12 nam 2024."<<endl;}
    };
    void VaKaLand::Nhap(){
        int n;
        cout<<"Nhap so luong giao dich: ";
        cin>>n;
        setSoLuong(n);
        ds=new cGiaoDich*[getSoLuong()];
        for(int i=0; i<getSoLuong(); i++){
        cout << "\n--- Nhap giao dich thu " << i + 1 << " ---" << endl;
          int loai;
          cout<<"Nhap loai giao dich(1-Giao dich dat, 2-Giao dich nha pho, 3-Giao dich can ho chung cu): ";
          cin>>loai;
          cin.ignore();
          if(loai==1){
            ds[i]=new cGiaoDichDat();
          }
          else if(loai==2){
            ds[i]=new cGiaoDichNhaPho();
          }
          else if(loai==3){
            ds[i]=new cGiaoDichCanHoChungCu();
          }else{
            cout<<"Khong co loai giao dich do!. Vui long nhap lai.";
            i--;
            continue;
          }
          ds[i]->Nhap();
        }
    };
    void VaKaLand::Xuat(){
        for(int i=0; i<getSoLuong(); i++){
            ds[i]->Xuat();
        }
    };
    //g++ VaKaLand.cpp main.cpp GiaoDich.cpp GiaDichNhaPho.cpp GiaoDichCanHoChungCu.cpp GiaoDichDat.cpp -o app