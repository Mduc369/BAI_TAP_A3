#ifndef BENHVIEN_H
#define BENHVIEN_H

#include <string>
#include "KhoaDieuTri.h"

class BenhNhanNoiTru;

class BenhVien {
private:
    static const int MAX_KHOA = 30;

    std::string maBenhVien;
    std::string tenBenhVien;
    KhoaDieuTri* danhSachKhoa[MAX_KHOA];
    int soKhoa;

    int timViTriKhoa(const std::string& maKhoa) const;

public:
    BenhVien(std::string ma, std::string ten);
    ~BenhVien();

    std::string getMaBenhVien() const;
    std::string getTenBenhVien() const;

    bool themKhoa(KhoaDieuTri* khoa);
    KhoaDieuTri* timKhoa(const std::string& maKhoa) const;

    bool tiepNhanBenhNhan(const std::string& maKhoa, BenhNhanNoiTru* benhNhan);
    bool chuyenGiuong(const std::string& maKhoa, const std::string& maBenhNhan,
                      const std::string& maGiuongMoi);
    bool xuatVien(const std::string& maKhoa, const std::string& maBenhNhan);
    bool themDichVu(const std::string& maKhoa, const std::string& maBenhNhan,
                    const std::string& tenDV, double chiPhi);

    void hienThiDanhSachKhoa() const;
    void hienThiToanBoBenhNhan() const;
    void hienThiThongKe() const;
};

#endif
