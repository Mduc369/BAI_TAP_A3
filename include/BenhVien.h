

#ifndef BENHVIEN_H
#define BENHVIEN_H

#include <string>
#include <vector>
#include "Khoa.h"

using namespace std;

class BenhVien {
private:
    string maBenhVien;
    string tenBenhVien;
    vector<Khoa*> danhSachKhoa;

public:
    BenhVien(string ma, string ten);
    ~BenhVien();

    string getMaBenhVien() const;
    string getTenBenhVien() const;

    void themKhoa(Khoa* khoa);
    Khoa* timKhoa(string maKhoa);

    bool tiepNhanBenhNhan(string maKhoa, BenhNhanNoiTru* benhNhan);
    bool chuyenGiuong(string maKhoa, string maBenhNhan,
                      string maGiuongMoi);
    bool xuatVien(string maKhoa, string maBenhNhan);

    void hienThiDanhSachKhoa() const;
};

#endif
