#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien {
protected:
    string maNhanVien;
    string hoTen;
    int tuoi;
    string soDienThoai;
    string email;
    double luongCoBan;

public:
    virtual void nhap();
    virtual void xuat();
    virtual double tinhLuong() = 0;

    string getHoTen();

    virtual ~NhanVien() {}
};

class LapTrinhVien : public NhanVien {
private:
    int soGioOvertime;

public:
    void nhap();
    void xuat();
    double tinhLuong();
};

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    void nhap();
    void xuat();
    double tinhLuong();
};

#endif