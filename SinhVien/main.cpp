#include <iostream>
#include <vector>
#include "SinhVien.h"
using namespace std;

int main() {
    vector<SinhVienCaoDang> dsCaoDang;
    vector<SinhVienDaiHoc> dsDaiHoc;

    int nCD, nDH;

    cout << "Nhap so sinh vien cao dang: ";
    cin >> nCD;

    for (int i = 0; i < nCD; i++) {
        cout << "\nNhap sinh vien cao dang thu " << i + 1 << endl;
        SinhVienCaoDang sv;
        sv.nhap();
        dsCaoDang.push_back(sv);
    }

    cout << "\nNhap so sinh vien dai hoc: ";
    cin >> nDH;

    for (int i = 0; i < nDH; i++) {
        cout << "\nNhap sinh vien dai hoc thu " << i + 1 << endl;
        SinhVienDaiHoc sv;
        sv.nhap();
        dsDaiHoc.push_back(sv);
    }

    cout << "\n===== DANH SACH SINH VIEN CAO DANG =====\n";
    for (int i = 0; i < dsCaoDang.size(); i++) {
        dsCaoDang[i].xuat();
    }

    cout << "\n===== DANH SACH SINH VIEN DAI HOC =====\n";
    for (int i = 0; i < dsDaiHoc.size(); i++) {
        dsDaiHoc[i].xuat();
    }

    cout << "\n===== SINH VIEN DU DIEU KIEN TOT NGHIEP =====\n";

    for (int i = 0; i < dsCaoDang.size(); i++) {
        if (dsCaoDang[i].duDieuKienTotNghiep()) {
            dsCaoDang[i].xuat();
        }
    }

    for (int i = 0; i < dsDaiHoc.size(); i++) {
        if (dsDaiHoc[i].duDieuKienTotNghiep()) {
            dsDaiHoc[i].xuat();
        }
    }

    cout << "\n===== SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP =====\n";

    int demKhongDuCD = 0;
    int demKhongDuDH = 0;

    for (int i = 0; i < dsCaoDang.size(); i++) {
        if (!dsCaoDang[i].duDieuKienTotNghiep()) {
            dsCaoDang[i].xuat();
            demKhongDuCD++;
        }
    }

    for (int i = 0; i < dsDaiHoc.size(); i++) {
        if (!dsDaiHoc[i].duDieuKienTotNghiep()) {
            dsDaiHoc[i].xuat();
            demKhongDuDH++;
        }
    }

    if (!dsDaiHoc.empty()) {
        int viTriMaxDH = 0;

        for (int i = 1; i < dsDaiHoc.size(); i++) {
            if (dsDaiHoc[i].getDiemTrungBinh() > dsDaiHoc[viTriMaxDH].getDiemTrungBinh()) {
                viTriMaxDH = i;
            }
        }

        cout << "\nSinh vien dai hoc co diem trung binh cao nhat:";
        dsDaiHoc[viTriMaxDH].xuat();
    }

    if (!dsCaoDang.empty()) {
        int viTriMaxCD = 0;

        for (int i = 1; i < dsCaoDang.size(); i++) {
            if (dsCaoDang[i].getDiemTrungBinh() > dsCaoDang[viTriMaxCD].getDiemTrungBinh()) {
                viTriMaxCD = i;
            }
        }

        cout << "\nSinh vien cao dang co diem trung binh cao nhat:";
        dsCaoDang[viTriMaxCD].xuat();
    }

    cout << "\nSo sinh vien cao dang khong du dieu kien tot nghiep: "
         << demKhongDuCD << endl;

    cout << "So sinh vien dai hoc khong du dieu kien tot nghiep: "
         << demKhongDuDH << endl;

    return 0;
}