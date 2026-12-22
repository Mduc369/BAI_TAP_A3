
#ifndef KHOA_H
#define KHOA_H

#include <string>
#include <vector>
#include "Giuong.h"
#include "BenhNhan.h"

using namespace std;

class Khoa {
private:
    string maKhoa;
    string tenKhoa;
    vector<Giuong*> danhSachGiuong;
    vector<BenhNhanNoiTru*> danhSachBenhNhan;

public:
    Khoa(string ma, string ten);
    ~Khoa();

    string getMaKhoa() const;
    string getTenKhoa() const;

    bool themGiuong(Giuong* giuong);
    Giuong* timGiuong(string maGiuong) const;
    Giuong* timGiuongTrong() const;

    bool tiepNhan(BNNoiTru* bn);
    bool chuyenGiuong(string maBN, string maGiuongMoi);
    bool xuatVien(string maBN);

    bool themDichVu(string maBN, string tenDV, double chiPhi);

    void danhSachGiuong() const;
    void danhSachBN() const;

    int demGiuongTrong() const;
    int demGiuongDangSD() const;
};

#endif

