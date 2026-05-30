#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>
using namespace std;

class GiaoDich {
protected:
    string maGiaoDich;
    int ngay, thang, nam;
    double donGia;
    double dienTich;

public:
    virtual void nhap();
    virtual void xuat();
    virtual double thanhTien() = 0;

    int getThang();
    int getNam();

    virtual ~GiaoDich() {}
};

class GiaoDichDat : public GiaoDich {
private:
    char loaiDat;

public:
    void nhap();
    void xuat();
    double thanhTien();
};

class GiaoDichNhaPho : public GiaoDich {
private:
    string loaiNha;
    string diaChi;

public:
    void nhap();
    void xuat();
    double thanhTien();
};

class GiaoDichCanHo : public GiaoDich {
private:
    string maCan;
    int viTriTang;

public:
    void nhap();
    void xuat();
    double thanhTien();
};

#endif