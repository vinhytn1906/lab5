#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien {
protected:
    string hoTen;
    int ngay, thang, nam;

public:
    virtual void nhap();
    virtual void xuat();
    virtual long tinhLuong() = 0;

    int tinhTuoi(int namHienTai);
    string getHoTen();

    virtual ~NhanVien() {}
};

class NhanVienSanXuat : public NhanVien {
private:
    long luongCanBan;
    int soSanPham;

public:
    void nhap();
    void xuat();
    long tinhLuong();
};

class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;

public:
    void nhap();
    void xuat();
    long tinhLuong();
};

#endif