#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class KhachHang {
protected:
    string tenKhachHang;
    int soLuongHang;
    double donGiaHang;

public:
    virtual void docFile(ifstream& fin);
    virtual void ghiFile(ofstream& fout);
    virtual double tinhTien() = 0;

    virtual ~KhachHang() {}
};

class KhachHangA : public KhachHang {
public:
    double tinhTien();
};

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;

public:
    void docFile(ifstream& fin);
    void ghiFile(ofstream& fout);
    double tinhTien();
};

class KhachHangC : public KhachHang {
public:
    double tinhTien();
};

#endif