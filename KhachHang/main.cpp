#include <iostream>
#include <fstream>
#include <vector>
#include "KhachHang.h"
using namespace std;

int main() {
    ifstream fin("XYZ.INP");
    ofstream fout("XYZ.OUT");

    if (!fin) {
        cout << "Khong mo duoc file XYZ.INP\n";
        return 0;
    }

    int x, y, z;
    fin >> x >> y >> z;
    fin.ignore();

    vector<KhachHangA> dsA;
    vector<KhachHangB> dsB;
    vector<KhachHangC> dsC;

    for (int i = 0; i < x; i++) {
        KhachHangA kh;
        kh.docFile(fin);
        dsA.push_back(kh);
    }

    for (int i = 0; i < y; i++) {
        KhachHangB kh;
        kh.docFile(fin);
        dsB.push_back(kh);
    }

    for (int i = 0; i < z; i++) {
        KhachHangC kh;
        kh.docFile(fin);
        dsC.push_back(kh);
    }

    double tongTien = 0;

    fout << x << " " << y << " " << z << endl;

    for (int i = 0; i < dsA.size(); i++) {
        dsA[i].ghiFile(fout);
        tongTien += dsA[i].tinhTien();
    }

    for (int i = 0; i < dsB.size(); i++) {
        dsB[i].ghiFile(fout);
        tongTien += dsB[i].tinhTien();
    }

    for (int i = 0; i < dsC.size(); i++) {
        dsC[i].ghiFile(fout);
        tongTien += dsC[i].tinhTien();
    }

    fout << tongTien << endl;

    fin.close();
    fout.close();

    cout << "Da ghi ket qua ra file XYZ.OUT\n";

    return 0;
}