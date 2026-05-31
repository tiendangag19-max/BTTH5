#include "CongTy.h"
#include <iostream>
using namespace std;

int main() {
    cCongTy XYZ;
    
    cout << "Tien hanh doc file XYZ.INP..." << endl;
    XYZ.docFile("XYZ.INP");
    
    cout << "Tien hanh tinh toan va xuat ra file XYZ.OUT..." << endl;
    XYZ.ghiFile("XYZ.OUT");
    
    cout << "Hoan thanh! Kiem tra file XYZ.OUT nhen." << endl;
    
    return 0;
}