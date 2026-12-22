#ifndef KHOADIEUTRI_H
#define KHOADIEUTRI_H

#include <string>
#include "Giuong.h"
#include "BenhNhan.h"

class KhoaDieuTri {
private:
    static const int MAX_GIUONG = 100;
    static const int MAX_BENH_NHAN = 200;

    std::string maKhoa;
    std::string tenKhoa;

    Giuong* danhSachGiuong[MAX_GIUONG];
    int soGiuong;

    BenhNhanNoiTru* danhSachBenhNhan[MAX_BENH_NHAN];
    int soBenhNhan;

    int timViTriGiuong(const std::string& maGiuong) const;
    int timViTriBenhNhan(const std::string& maBN) const;

public:
    KhoaDieuTri(std::string ma, std::string ten);
    ~KhoaDieuTri();

    std::string getMaKhoa() const;
    std::string getTenKhoa() const;

    bool themGiuong(Giuong* g);
    Giuong* timGiuong(const std::string& maGiuong) const;

    bool tiepNhanBenhNhan(BenhNhanNoiTru* bn);
    bool chuyenGiuong(const std::string& maBN, const std::string& maGiuongMoi);
    bool xuatVien(const std::string& maBN);
    bool themDichVu(const std::string& maBN, const std::string& tenDV, double chiPhi);

    void hienThiDanhSachBenhNhan() const;
    int demGiuongTrong() const;
    int demGiuongDangSuDung() const;
};

#endif
