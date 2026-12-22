#ifndef GIUONG_H
#define GIUONG_H

#include <string>
using namespace std;

class Giuong {
protected:
    string maGiuong;
    bool dangSuDung;
    string maBenhNhan;
public:
    Giuong(string ma = "") : maGiuong(ma), dangSuDung(false), maBenhNhan("") {}
    virtual ~Giuong() {}

    string getMaGiuong() const { return maGiuong; }
    bool isDangSuDung() const { return dangSuDung; }
    string getMaBenhNhan() const { return maBenhNhan; }

    void xepBenhNhan(const string& maBN) { dangSuDung = true; maBenhNhan = maBN; }
    void giaiPhong() { dangSuDung = false; maBenhNhan = ""; }

    virtual string loaiGiuong() const = 0;
    virtual double giaGiuongNgay() const = 0;
    virtual double tienAn() const = 0;
};

class GiuongThuong : public Giuong {
public:
    GiuongThuong(string ma) : Giuong(ma) {}
    string loaiGiuong() const override { return "Thuong"; }
    double giaGiuongNgay() const override;
    double tienAn() const override;
};

class GiuongDichVu : public GiuongThuong {
public:
    GiuongDichVu(string ma) : GiuongThuong(ma) {}
    string loaiGiuong() const override { return "Dich vu"; }
    double giaGiuongNgay() const override;
    double tienAn() const override;
};

class GiuongVIP : public GiuongDichVu {
public:
    GiuongVIP(string ma) : GiuongDichVu(ma) {}
    string loaiGiuong() const override { return "VIP"; }
    double giaGiuongNgay() const override;
    double tienAn() const override;
};

class GiuongFactory {
public:
    // loai: 1 - Thuong, 2 - Dich vu, 3 - VIP
    static Giuong* taoGiuong(int loai, const string& maGiuong);
};

#endif
