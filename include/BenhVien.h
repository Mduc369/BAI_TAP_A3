
#ifndef BENHVIEN_H
#define BENHVIEN_H

#include <string>
#include <vector>
#include "Khoa.h"

using namespace std;

class BenhVien {
private:
    string maBV;
    string tenBV;
    vector<Khoa*> dsKhoa;

public:
    BenhVien(string ma, string ten);
    ~BenhVien();

    string getMaBV() const;
    string getTenBV() const;

    bool themKhoa(Khoa* khoa);
    Khoa* timKhoa(string maKhoa) const;

    bool nhanBN(string maKhoa, BNNoiTru* bn);
    bool chuyenGiuong(string maKhoa, string maBN, string maGiuongMoi);
    bool xuatVien(string maKhoa, string maBN);

    bool themDV(string maKhoa, string maBN,
                    string tenDV, double chiPhi);

    void inKhoa() const;
    void inBN() const;
    void inThongKe() const;
};

#endif

