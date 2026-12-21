#ifndef BENHNHAN_H
#define BENHNHAN_H

#include <iostream>
#include <string>
#include "Giuong.h"
using namespace std;

struct Ngay {
    int ngay;
    int thang;
    int nam;
};

struct DichVuPhatSinh {
    string tenDV;
    double chiPhi;
};

class BenhNhan {
protected:
    string maBN;
    string hoTen;
    int namSinh;

public:
    BenhNhan(string ma, string ten, int ns) {
        maBN = ma;
        hoTen = ten;
        namSinh = ns;
    }

    virtual ~BenhNhan() = default; // Ham huy ao

    string getMaBN() const { return maBN; }
    string getHoTen() const { return hoTen; }
    int getNamSinh() const { return namSinh; }

    virtual void hienThi() const {
        cout << "Ma BN      : " << maBN << endl;
        cout << "Ho ten     : " << hoTen << endl;
        cout << "Nam sinh   : " << namSinh << endl;
    }
};

class BenhNhanNoiTru : public BenhNhan {
protected:
    static const int MAX_DV = 50;    // So dich vu toi da
    Giuong* giuongHienTai;           // Chi tro toi giuong (khong delete)
    Ngay ngayNhapVien;
    DichVuPhatSinh dsDichVu[MAX_DV]; // Mang tinh luu dich vu phat sinh
    int soDichVu;                    // Dem so dich vu da them
    bool daRaVien;                   // false = dang nam, true = da ra vien

public:
    BenhNhanNoiTru(string ma, string ten, int ns, Ngay ngay)
        : BenhNhan(ma, ten, ns) {
        giuongHienTai = nullptr;
        ngayNhapVien = ngay;
        soDichVu = 0;
        daRaVien = false;
    }

    // Getter co ban de BenhVien.h / KhoaDieuTri goi
    Giuong* getGiuong() const { return giuongHienTai; }
    Ngay getNgayNhapVien() const { return ngayNhapVien; }
    int getSoDichVu() const { return soDichVu; }
    bool isDaRaVien() const { return daRaVien; }

    // Gan hoac chuyen sang giuong khac
    void ganGiuong(Giuong* g) {
        giuongHienTai = g;
    }

    // Them 1 dich vu phat sinh vao mang
    void themDichVu(const DichVuPhatSinh& dv) {
        if (dv.chiPhi < 0) {
            cout << "-> Loi: Chi phi khong duoc am!" << endl;
            return;
        }
        if (soDichVu >= MAX_DV) {
            cout << "-> Loi: Da dat toi da " << MAX_DV << " dich vu!" << endl;
            return;
        }
        dsDichVu[soDichVu] = dv;
        soDichVu++;
    }

    // Cong don tien tat ca dich vu da su dung
    double tongTienDichVu() const {
        double tong = 0;
        for (int i = 0; i < soDichVu; i++) {
            tong = tong + dsDichVu[i].chiPhi;
        }
        return tong;
    }

    // Vien phi goc = tien giuong + tien an + tien dich vu
    double tinhVienPhiGoc(int soNgay) const {
        if (giuongHienTai == nullptr || soNgay <= 0) {
            return 0;
        }
        double tienGiuong = soNgay * giuongHienTai->giaGiuongNgay();
        double tienAn = soNgay * giuongHienTai->tienAn();
        return tienGiuong + tienAn + tongTienDichVu();
    }

    // Danh dau benh nhan da xuat vien
    void danhDauRaVien() {
        daRaVien = true;
        giuongHienTai = nullptr;
    }

    void hienThi() const override {
        BenhNhan::hienThi();
        cout << "Ngay nhap  : " << ngayNhapVien.ngay << "/"
             << ngayNhapVien.thang << "/" << ngayNhapVien.nam << endl;

        if (giuongHienTai != nullptr) {
            cout << "Giuong     : " << giuongHienTai->getMa() << endl;
        } else {
            cout << "Giuong     : Chua co" << endl;
        }

        if (daRaVien) {
            cout << "Trang thai : Da ra vien" << endl;
        } else {
            cout << "Trang thai : Dang dieu tri" << endl;
        }

        cout << "Tien DV    : " << (long long)(tongTienDichVu() + 0.5)
             << " VND (" << soDichVu << " dich vu)" << endl;
    }
};

class BenhNhanBHYT : public BenhNhanNoiTru {
private:
    string maTheBHYT;
    double tyLeHuong; // VD: 0.8 = 80%

public:
    BenhNhanBHYT(string ma, string ten, int ns, Ngay ngay,
                 string maThe, double tyLe)
        : BenhNhanNoiTru(ma, ten, ns, ngay) {
        maTheBHYT = maThe;
        tyLeHuong = tyLe;
    }

    string getMaTheBHYT() const { return maTheBHYT; }
    double getTyLeHuong() const { return tyLeHuong; }

    void hienThi() const override {
        BenhNhanNoiTru::hienThi();
        int phanTram = (int)(tyLeHuong * 100 + 0.5);
        cout << "The BHYT   : " << maTheBHYT
             << " (huong " << phanTram << "%)" << endl;
    }
};

#endif