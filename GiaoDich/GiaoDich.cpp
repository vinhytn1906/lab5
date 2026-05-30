#include "GiaoDich.h"

void GiaoDich::nhap() {
    cout << "Nhap ma giao dich: ";
    cin >> maGiaoDich;

    cout << "Nhap ngay giao dich: ";
    cin >> ngay >> thang >> nam;

    cout << "Nhap don gia: ";
    cin >> donGia;

    cout << "Nhap dien tich: ";
    cin >> dienTich;
}

void GiaoDich::xuat() {
    cout << "Ma giao dich: " << maGiaoDich << endl;
    cout << "Ngay giao dich: " << ngay << "/" << thang << "/" << nam << endl;
    cout << "Don gia: " << donGia << endl;
    cout << "Dien tich: " << dienTich << endl;
    cout << "Thanh tien: " << thanhTien() << endl;
}

int GiaoDich::getThang() {
    return thang;
}

int GiaoDich::getNam() {
    return nam;
}

void GiaoDichDat::nhap() {
    GiaoDich::nhap();

    cout << "Nhap loai dat A/B/C: ";
    cin >> loaiDat;
}

void GiaoDichDat::xuat() {
    cout << "\nGiao dich dat\n";
    GiaoDich::xuat();
    cout << "Loai dat: " << loaiDat << endl;
}

double GiaoDichDat::thanhTien() {
    if (loaiDat == 'A' || loaiDat == 'a') {
        return dienTich * donGia * 1.5;
    }

    return dienTich * donGia;
}

void GiaoDichNhaPho::nhap() {
    GiaoDich::nhap();

    cin.ignore();
    cout << "Nhap loai nha cao cap/thuong: ";
    getline(cin, loaiNha);

    cout << "Nhap dia chi: ";
    getline(cin, diaChi);
}

void GiaoDichNhaPho::xuat() {
    cout << "\nGiao dich nha pho\n";
    GiaoDich::xuat();
    cout << "Loai nha: " << loaiNha << endl;
    cout << "Dia chi: " << diaChi << endl;
}

double GiaoDichNhaPho::thanhTien() {
    if (loaiNha == "cao cap") {
        return dienTich * donGia;
    }

    return dienTich * donGia * 0.9;
}

void GiaoDichCanHo::nhap() {
    GiaoDich::nhap();

    cout << "Nhap ma can: ";
    cin >> maCan;

    cout << "Nhap vi tri tang: ";
    cin >> viTriTang;
}

void GiaoDichCanHo::xuat() {
    cout << "\nGiao dich can ho chung cu\n";
    GiaoDich::xuat();
    cout << "Ma can: " << maCan << endl;
    cout << "Vi tri tang: " << viTriTang << endl;
}

double GiaoDichCanHo::thanhTien() {
    if (viTriTang == 1) {
        return dienTich * donGia * 2;
    }

    if (viTriTang >= 15) {
        return dienTich * donGia * 1.2;
    }

    return dienTich * donGia;
}