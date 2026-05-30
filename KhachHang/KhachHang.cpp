#include "KhachHang.h"

void KhachHang::docFile(ifstream& fin) {
    getline(fin, tenKhachHang);
    fin >> soLuongHang;
    fin >> donGiaHang;
    fin.ignore();
}

void KhachHang::ghiFile(ofstream& fout) {
    fout << tenKhachHang << endl;
    fout << tinhTien() << endl;
}

double KhachHangA::tinhTien() {
    double tienHang = soLuongHang * donGiaHang;
    double thueVAT = tienHang * 0.1;

    return tienHang + thueVAT;
}

void KhachHangB::docFile(ifstream& fin) {
    KhachHang::docFile(fin);
    fin >> soNamThanThiet;
    fin.ignore();
}

void KhachHangB::ghiFile(ofstream& fout) {
    KhachHang::ghiFile(fout);
}

double KhachHangB::tinhTien() {
    double phanTramKhuyenMai = soNamThanThiet * 0.05;

    if (phanTramKhuyenMai > 0.5) {
        phanTramKhuyenMai = 0.5;
    }

    double tienHang = soLuongHang * donGiaHang;
    double tienSauKhuyenMai = tienHang * (1 - phanTramKhuyenMai);
    double thueVAT = tienSauKhuyenMai * 0.1;

    return tienSauKhuyenMai + thueVAT;
}

double KhachHangC::tinhTien() {
    double tienHang = soLuongHang * donGiaHang * 0.5;
    double thueVAT = tienHang * 0.1;

    return tienHang + thueVAT;
}