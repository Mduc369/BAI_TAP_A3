#ifndef BENHVIEN_H
#define BENHVIEN_H

#include <string>
#include "KhoaDieuTri.h"
using namespace std;

class BenhNhanNoiTru;

class BenhVien {
private:
    static const int MAX_KHOA = 30;

    string maBenhVien;
    string tenBenhVien;
    KhoaDieuTri* danhSachKhoa[MAX_KHOA];
    int soKhoa;

    int timViTriKhoa(const string& maKhoa) const;

public:
    BenhVien(string ma, string ten);
    ~BenhVien();

    string getMaBenhVien() const;
    string getTenBenhVien() const;

    bool themKhoa(KhoaDieuTri* khoa);
    KhoaDieuTri* timKhoa(const string& maKhoa) const;

    bool tiepNhanBenhNhan(const string& maKhoa, BenhNhanNoiTru* benhNhan);
    bool chuyenGiuong(const string& maKhoa, const string& maBenhNhan,
                      const string& maGiuongMoi);
    bool xuatVien(const string& maKhoa, const string& maBenhNhan);
    bool themDichVu(const string& maKhoa, const string& maBenhNhan,
                    const string& tenDV, double chiPhi);

    void hienThiDanhSachKhoa() const;
    void hienThiToanBoBenhNhan() const;
    void hienThiThongKe() const;
};

#endif
