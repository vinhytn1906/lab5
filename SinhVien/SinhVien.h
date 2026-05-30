#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien {
protected:
    string maSo;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTrungBinh;

public:
    virtual void nhap();
    virtual void xuat();
    virtual bool duDieuKienTotNghiep() = 0;

    double getDiemTrungBinh();
    string getHoTen();

    virtual ~SinhVien() {}
};

class SinhVienCaoDang : public SinhVien {
private:
    double diemThiTotNghiep;

public:
    void nhap();
    void xuat();
    bool duDieuKienTotNghiep();
};

class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    void nhap();
    void xuat();
    bool duDieuKienTotNghiep();
};

#endif