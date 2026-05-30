#include <iostream>
#include <vector>
#include "NhanVien.h"
using namespace std;

int main() {
    vector<LapTrinhVien> dsLapTrinhVien;
    vector<KiemChungVien> dsKiemChungVien;

    int nLTV, nKCV;

    cout << "Nhap so lap trinh vien: ";
    cin >> nLTV;

    for (int i = 0; i < nLTV; i++) {
        cout << "\nNhap lap trinh vien thu " << i + 1 << endl;
        LapTrinhVien nv;
        nv.nhap();
        dsLapTrinhVien.push_back(nv);
    }

    cout << "\nNhap so kiem chung vien: ";
    cin >> nKCV;

    for (int i = 0; i < nKCV; i++) {
        cout << "\nNhap kiem chung vien thu " << i + 1 << endl;
        KiemChungVien nv;
        nv.nhap();
        dsKiemChungVien.push_back(nv);
    }

    cout << "\n===== DANH SACH LAP TRINH VIEN =====\n";
    for (int i = 0; i < dsLapTrinhVien.size(); i++) {
        dsLapTrinhVien[i].xuat();
    }

    cout << "\n===== DANH SACH KIEM CHUNG VIEN =====\n";
    for (int i = 0; i < dsKiemChungVien.size(); i++) {
        dsKiemChungVien[i].xuat();
    }

    double tongLuong = 0;
    int tongNhanVien = dsLapTrinhVien.size() + dsKiemChungVien.size();

    for (int i = 0; i < dsLapTrinhVien.size(); i++) {
        tongLuong += dsLapTrinhVien[i].tinhLuong();
    }

    for (int i = 0; i < dsKiemChungVien.size(); i++) {
        tongLuong += dsKiemChungVien[i].tinhLuong();
    }

    if (tongNhanVien > 0) {
        double luongTrungBinh = tongLuong / tongNhanVien;

        cout << "\nLuong trung binh cong ty: " << luongTrungBinh << endl;

        cout << "\n===== NHAN VIEN CO LUONG THAP HON LUONG TRUNG BINH =====\n";

        for (int i = 0; i < dsLapTrinhVien.size(); i++) {
            if (dsLapTrinhVien[i].tinhLuong() < luongTrungBinh) {
                dsLapTrinhVien[i].xuat();
            }
        }

        for (int i = 0; i < dsKiemChungVien.size(); i++) {
            if (dsKiemChungVien[i].tinhLuong() < luongTrungBinh) {
                dsKiemChungVien[i].xuat();
            }
        }
    }

    if (tongNhanVien > 0) {
        bool daGan = false;
        double luongMax = 0;
        double luongMin = 0;

        for (int i = 0; i < dsLapTrinhVien.size(); i++) {
            double luong = dsLapTrinhVien[i].tinhLuong();

            if (!daGan || luong > luongMax) {
                luongMax = luong;
                daGan = true;
            }

            if (luong < luongMin || luongMin == 0) {
                luongMin = luong;
            }
        }

        for (int i = 0; i < dsKiemChungVien.size(); i++) {
            double luong = dsKiemChungVien[i].tinhLuong();

            if (!daGan || luong > luongMax) {
                luongMax = luong;
                daGan = true;
            }

            if (luong < luongMin || luongMin == 0) {
                luongMin = luong;
            }
        }

        cout << "\n===== NHAN VIEN CO LUONG CAO NHAT =====\n";

        for (int i = 0; i < dsLapTrinhVien.size(); i++) {
            if (dsLapTrinhVien[i].tinhLuong() == luongMax) {
                dsLapTrinhVien[i].xuat();
            }
        }

        for (int i = 0; i < dsKiemChungVien.size(); i++) {
            if (dsKiemChungVien[i].tinhLuong() == luongMax) {
                dsKiemChungVien[i].xuat();
            }
        }

        cout << "\n===== NHAN VIEN CO LUONG THAP NHAT =====\n";

        for (int i = 0; i < dsLapTrinhVien.size(); i++) {
            if (dsLapTrinhVien[i].tinhLuong() == luongMin) {
                dsLapTrinhVien[i].xuat();
            }
        }

        for (int i = 0; i < dsKiemChungVien.size(); i++) {
            if (dsKiemChungVien[i].tinhLuong() == luongMin) {
                dsKiemChungVien[i].xuat();
            }
        }
    }

    if (!dsLapTrinhVien.empty()) {
        int viTriMax = 0;

        for (int i = 1; i < dsLapTrinhVien.size(); i++) {
            if (dsLapTrinhVien[i].tinhLuong() > dsLapTrinhVien[viTriMax].tinhLuong()) {
                viTriMax = i;
            }
        }

        cout << "\n===== LAP TRINH VIEN CO LUONG CAO NHAT =====\n";
        dsLapTrinhVien[viTriMax].xuat();
    }

    if (!dsKiemChungVien.empty()) {
        int viTriMin = 0;

        for (int i = 1; i < dsKiemChungVien.size(); i++) {
            if (dsKiemChungVien[i].tinhLuong() < dsKiemChungVien[viTriMin].tinhLuong()) {
                viTriMin = i;
            }
        }

        cout << "\n===== KIEM CHUNG VIEN CO LUONG THAP NHAT =====\n";
        dsKiemChungVien[viTriMin].xuat();
    }

    return 0;
}