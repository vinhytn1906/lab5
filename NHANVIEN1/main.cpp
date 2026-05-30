#include <iostream>
#include <vector>
#include "NhanVien.h"
using namespace std;

int main() {
    vector<NhanVienSanXuat> dsSX;
    vector<NhanVienVanPhong> dsVP;

    int nSX, nVP;

    cout << "Nhap so nhan vien san xuat: ";
    cin >> nSX;

    for (int i = 0; i < nSX; i++) {
        cout << "\nNhap nhan vien san xuat thu " << i + 1 << endl;
        NhanVienSanXuat nv;
        nv.nhap();
        dsSX.push_back(nv);
    }

    cout << "\nNhap so nhan vien van phong: ";
    cin >> nVP;

    for (int i = 0; i < nVP; i++) {
        cout << "\nNhap nhan vien van phong thu " << i + 1 << endl;
        NhanVienVanPhong nv;
        nv.nhap();
        dsVP.push_back(nv);
    }

    cout << "\n===== DANH SACH NHAN VIEN SAN XUAT =====\n";
    for (int i = 0; i < dsSX.size(); i++) {
        dsSX[i].xuat();
    }

    cout << "\n===== DANH SACH NHAN VIEN VAN PHONG =====\n";
    for (int i = 0; i < dsVP.size(); i++) {
        dsVP[i].xuat();
    }

    long tongLuong = 0;

    for (int i = 0; i < dsSX.size(); i++) {
        tongLuong += dsSX[i].tinhLuong();
    }

    for (int i = 0; i < dsVP.size(); i++) {
        tongLuong += dsVP[i].tinhLuong();
    }

    cout << "\nTong luong cong ty phai tra: " << tongLuong << endl;

    if (!dsSX.empty()) {
        int viTriMin = 0;

        for (int i = 1; i < dsSX.size(); i++) {
            if (dsSX[i].tinhLuong() < dsSX[viTriMin].tinhLuong()) {
                viTriMin = i;
            }
        }

        cout << "\nNhan vien san xuat co luong thap nhat:";
        dsSX[viTriMin].xuat();
    }

    if (!dsVP.empty()) {
        int namHienTai;
        cout << "\nNhap nam hien tai de tinh tuoi: ";
        cin >> namHienTai;

        int viTriMax = 0;

        for (int i = 1; i < dsVP.size(); i++) {
            if (dsVP[i].tinhTuoi(namHienTai) > dsVP[viTriMax].tinhTuoi(namHienTai)) {
                viTriMax = i;
            }
        }

        cout << "\nNhan vien van phong co tuoi cao nhat:";
        dsVP[viTriMax].xuat();
    }

    return 0;
}