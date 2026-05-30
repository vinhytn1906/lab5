#include <iostream>
#include <vector>
#include "GiaoDich.h"
using namespace std;

int main() {
    vector<GiaoDichDat> dsDat;
    vector<GiaoDichNhaPho> dsNhaPho;
    vector<GiaoDichCanHo> dsCanHo;

    int nDat, nNhaPho, nCanHo;

    cout << "Nhap so giao dich dat: ";
    cin >> nDat;

    for (int i = 0; i < nDat; i++) {
        cout << "\nNhap giao dich dat thu " << i + 1 << endl;
        GiaoDichDat gd;
        gd.nhap();
        dsDat.push_back(gd);
    }

    cout << "\nNhap so giao dich nha pho: ";
    cin >> nNhaPho;

    for (int i = 0; i < nNhaPho; i++) {
        cout << "\nNhap giao dich nha pho thu " << i + 1 << endl;
        GiaoDichNhaPho gd;
        gd.nhap();
        dsNhaPho.push_back(gd);
    }

    cout << "\nNhap so giao dich can ho: ";
    cin >> nCanHo;

    for (int i = 0; i < nCanHo; i++) {
        cout << "\nNhap giao dich can ho thu " << i + 1 << endl;
        GiaoDichCanHo gd;
        gd.nhap();
        dsCanHo.push_back(gd);
    }

    cout << "\n===== DANH SACH GIAO DICH DAT =====\n";
    for (int i = 0; i < dsDat.size(); i++) {
        dsDat[i].xuat();
    }

    cout << "\n===== DANH SACH GIAO DICH NHA PHO =====\n";
    for (int i = 0; i < dsNhaPho.size(); i++) {
        dsNhaPho[i].xuat();
    }

    cout << "\n===== DANH SACH GIAO DICH CAN HO =====\n";
    for (int i = 0; i < dsCanHo.size(); i++) {
        dsCanHo[i].xuat();
    }

    cout << "\nTong so giao dich dat: " << dsDat.size() << endl;
    cout << "Tong so giao dich nha pho: " << dsNhaPho.size() << endl;
    cout << "Tong so giao dich can ho: " << dsCanHo.size() << endl;

    double tongCanHo = 0;

    for (int i = 0; i < dsCanHo.size(); i++) {
        tongCanHo += dsCanHo[i].thanhTien();
    }

    if (!dsCanHo.empty()) {
        cout << "\nTrung binh thanh tien giao dich can ho: "
             << tongCanHo / dsCanHo.size() << endl;
    } else {
        cout << "\nKhong co giao dich can ho de tinh trung binh.\n";
    }

    if (!dsNhaPho.empty()) {
        int viTriMax = 0;

        for (int i = 1; i < dsNhaPho.size(); i++) {
            if (dsNhaPho[i].thanhTien() > dsNhaPho[viTriMax].thanhTien()) {
                viTriMax = i;
            }
        }

        cout << "\nGiao dich nha pho co thanh tien cao nhat:";
        dsNhaPho[viTriMax].xuat();
    }

    cout << "\n===== GIAO DICH THANG 12 NAM 2024 =====\n";

    for (int i = 0; i < dsDat.size(); i++) {
        if (dsDat[i].getThang() == 12 && dsDat[i].getNam() == 2024) {
            dsDat[i].xuat();
        }
    }

    for (int i = 0; i < dsNhaPho.size(); i++) {
        if (dsNhaPho[i].getThang() == 12 && dsNhaPho[i].getNam() == 2024) {
            dsNhaPho[i].xuat();
        }
    }

    for (int i = 0; i < dsCanHo.size(); i++) {
        if (dsCanHo[i].getThang() == 12 && dsCanHo[i].getNam() == 2024) {
            dsCanHo[i].xuat();
        }
    }

    return 0;
}