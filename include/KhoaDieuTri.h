#ifndef KHOADIEUTRI_H
#define KHOADIEUTRI_H

#include <string>
#include <vector>
#include "Giuong.h"
#include "BenhNhan.h"

class KhoaDieuTri {
private:
    std::string maKhoa;
    std::string tenKhoa;
    std::vector<Giuong*> danhSachGiuong;
    std::vector<BenhNhanNoiTru*> danhSachBenhNhan;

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
