#include "NhanVien.h"

void NhanVien::nhap() {
    cout << "Nhap ma nhan vien: ";
    cin >> maNhanVien;

    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap tuoi: ";
    cin >> tuoi;

    cout << "Nhap so dien thoai: ";
    cin >> soDienThoai;

    cout << "Nhap email: ";
    cin >> email;

    cout << "Nhap luong co ban: ";
    cin >> luongCoBan;
}

void NhanVien::xuat() {
    cout << "Ma nhan vien: " << maNhanVien << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Tuoi: " << tuoi << endl;
    cout << "So dien thoai: " << soDienThoai << endl;
    cout << "Email: " << email << endl;
    cout << "Luong co ban: " << luongCoBan << endl;
    cout << "Luong: " << tinhLuong() << endl;
}

string NhanVien::getHoTen() {
    return hoTen;
}

void LapTrinhVien::nhap() {
    NhanVien::nhap();

    cout << "Nhap so gio overtime: ";
    cin >> soGioOvertime;
}

void LapTrinhVien::xuat() {
    cout << "\nLap trinh vien\n";
    NhanVien::xuat();
    cout << "So gio overtime: " << soGioOvertime << endl;
}

double LapTrinhVien::tinhLuong() {
    return luongCoBan + soGioOvertime * 200000;
}

void KiemChungVien::nhap() {
    NhanVien::nhap();

    cout << "Nhap so loi phat hien: ";
    cin >> soLoiPhatHien;
}

void KiemChungVien::xuat() {
    cout << "\nKiem chung vien\n";
    NhanVien::xuat();
    cout << "So loi phat hien: " << soLoiPhatHien << endl;
}

double KiemChungVien::tinhLuong() {
    return luongCoBan + soLoiPhatHien * 50000;
}