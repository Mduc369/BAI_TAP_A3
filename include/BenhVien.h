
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

    bool themKhoa(Khoa* khoa);
    Khoa* timKhoa(string maKhoa) const;

    bool tiepNhanBenhNhan(string maKhoa, BenhNhanNoiTru* bn);
    bool chuyenGiuong(string maKhoa, string maBN, string maGiuongMoi);
    bool xuatVien(string maKhoa, string maBN);

    bool themDichVu(string maKhoa, string maBN,
                    string tenDV, double chiPhi);

    void hienThiDanhSachKhoa() const;
    void hienThiToanBoBenhNhan() const;
    void hienThiThongKe() const;
};

#endif

