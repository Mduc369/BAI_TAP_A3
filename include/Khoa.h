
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

    bool tiepNhanBenhNhan(BenhNhanNoiTru* bn);
    bool chuyenGiuong(string maBN, string maGiuongMoi);
    bool xuatVien(string maBN);

    bool themDichVu(string maBN, string tenDV, double chiPhi);

    void hienThiDanhSachGiuong() const;
    void hienThiDanhSachBenhNhan() const;

    int demGiuongTrong() const;
    int demGiuongDangSuDung() const;
};

#endif

