#include "NhanVien.h"

void NhanVien::nhap() {
    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap ngay sinh: ";
    cin >> ngay >> thang >> nam;
}

void NhanVien::xuat() {
    cout << "Ho ten: " << hoTen << endl;
    cout << "Ngay sinh: " << ngay << "/" << thang << "/" << nam << endl;
    cout << "Luong: " << tinhLuong() << endl;
}

int NhanVien::tinhTuoi(int namHienTai) {
    return namHienTai - nam;
}

string NhanVien::getHoTen() {
    return hoTen;
}

void NhanVienSanXuat::nhap() {
    NhanVien::nhap();

    cout << "Nhap luong can ban: ";
    cin >> luongCanBan;

    cout << "Nhap so san pham: ";
    cin >> soSanPham;
}

void NhanVienSanXuat::xuat() {
    cout << "\nNhan vien san xuat\n";
    NhanVien::xuat();
    cout << "Luong can ban: " << luongCanBan << endl;
    cout << "So san pham: " << soSanPham << endl;
}

long NhanVienSanXuat::tinhLuong() {
    return luongCanBan + soSanPham * 5000;
}

void NhanVienVanPhong::nhap() {
    NhanVien::nhap();

    cout << "Nhap so ngay lam viec: ";
    cin >> soNgayLamViec;
}

void NhanVienVanPhong::xuat() {
    cout << "\nNhan vien van phong\n";
    NhanVien::xuat();
    cout << "So ngay lam viec: " << soNgayLamViec << endl;
}

long NhanVienVanPhong::tinhLuong() {
    return soNgayLamViec * 100000;
}