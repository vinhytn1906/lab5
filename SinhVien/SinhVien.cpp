#include "SinhVien.h"

void SinhVien::nhap() {
    cout << "Nhap ma so sinh vien: ";
    cin >> maSo;

    cin.ignore();
    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap dia chi: ";
    getline(cin, diaChi);

    cout << "Nhap tong so tin chi: ";
    cin >> tongTinChi;

    cout << "Nhap diem trung binh: ";
    cin >> diemTrungBinh;
}

void SinhVien::xuat() {
    cout << "Ma so: " << maSo << endl;
    cout << "Ho ten: " << hoTen << endl;
    cout << "Dia chi: " << diaChi << endl;
    cout << "Tong tin chi: " << tongTinChi << endl;
    cout << "Diem trung binh: " << diemTrungBinh << endl;
}

double SinhVien::getDiemTrungBinh() {
    return diemTrungBinh;
}

string SinhVien::getHoTen() {
    return hoTen;
}

void SinhVienCaoDang::nhap() {
    SinhVien::nhap();

    cout << "Nhap diem thi tot nghiep: ";
    cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() {
    cout << "\nSinh vien cao dang\n";
    SinhVien::xuat();
    cout << "Diem thi tot nghiep: " << diemThiTotNghiep << endl;
    cout << "Ket qua tot nghiep: "
         << (duDieuKienTotNghiep() ? "Du dieu kien" : "Khong du dieu kien")
         << endl;
}

bool SinhVienCaoDang::duDieuKienTotNghiep() {
    return tongTinChi >= 120 && diemTrungBinh >= 5 && diemThiTotNghiep >= 5;
}

void SinhVienDaiHoc::nhap() {
    SinhVien::nhap();

    cin.ignore();
    cout << "Nhap ten luan van: ";
    getline(cin, tenLuanVan);

    cout << "Nhap diem luan van: ";
    cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() {
    cout << "\nSinh vien dai hoc\n";
    SinhVien::xuat();
    cout << "Ten luan van: " << tenLuanVan << endl;
    cout << "Diem luan van: " << diemLuanVan << endl;
    cout << "Ket qua tot nghiep: "
         << (duDieuKienTotNghiep() ? "Du dieu kien" : "Khong du dieu kien")
         << endl;
}

bool SinhVienDaiHoc::duDieuKienTotNghiep() {
    return tongTinChi >= 170 && diemTrungBinh >= 5 && diemLuanVan >= 5;
}