#include "BenhVien.h"
#include <iomanip>
#include <iostream>

using namespace std;

BenhVien::BenhVien(string ma, string ten) {
    maBenhVien = ma;
    tenBenhVien = ten;
    soKhoa = 0;

    for (int i = 0; i < MAX_KHOA; i++) {
        danhSachKhoa[i] = 0;
    }
}

BenhVien::~BenhVien() {
    for (int i = 0; i < soKhoa; i++) {
        delete danhSachKhoa[i];
        danhSachKhoa[i] = 0;
    }
    soKhoa = 0;
}

string BenhVien::getMaBenhVien() const {
    return maBenhVien;
}

string BenhVien::getTenBenhVien() const {
    return tenBenhVien;
}

int BenhVien::timViTriKhoa(const string& maKhoa) const {
    for (int i = 0; i < soKhoa; i++) {
        if (danhSachKhoa[i] != 0 && danhSachKhoa[i]->getMaKhoa() == maKhoa) {
            return i;
        }
    }
    return -1;
}

bool BenhVien::themKhoa(KhoaDieuTri* khoa) {
    if (khoa == 0) {
        return false;
    }

    if (soKhoa >= MAX_KHOA) {
        cout << "Loi: Benh vien da dat toi da " << MAX_KHOA << " khoa!\n";
        return false;
    }

    if (timViTriKhoa(khoa->getMaKhoa()) != -1) {
        cout << "Loi: Ma khoa da ton tai!\n";
        return false;
    }

    danhSachKhoa[soKhoa] = khoa;
    soKhoa++;
    return true;
}

KhoaDieuTri* BenhVien::timKhoa(const string& maKhoa) const {
    int idx = timViTriKhoa(maKhoa);
    if (idx == -1) {
        return 0;
    }
    return danhSachKhoa[idx];
}

bool BenhVien::tiepNhanBenhNhan(const string& maKhoa, BenhNhanNoiTru* benhNhan) {
    KhoaDieuTri* khoa = timKhoa(maKhoa);
    if (khoa == 0) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }
    return khoa->tiepNhanBenhNhan(benhNhan);
}

bool BenhVien::chuyenGiuong(const string& maKhoa, const string& maBenhNhan,
                             const string& maGiuongMoi) {
    KhoaDieuTri* khoa = timKhoa(maKhoa);
    if (khoa == 0) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }
    return khoa->chuyenGiuong(maBenhNhan, maGiuongMoi);
}

bool BenhVien::xuatVien(const string& maKhoa, const string& maBenhNhan) {
    KhoaDieuTri* khoa = timKhoa(maKhoa);
    if (khoa == 0) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }
    return khoa->xuatVien(maBenhNhan);
}

bool BenhVien::themDichVu(const string& maKhoa, const string& maBenhNhan,
                           const string& tenDV, double chiPhi) {
    KhoaDieuTri* khoa = timKhoa(maKhoa);
    if (khoa == 0) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }
    return khoa->themDichVu(maBenhNhan, tenDV, chiPhi);
}

void BenhVien::hienThiDanhSachKhoa() const {
    cout << "\n\tDANH SACH KHOA\n";

    if (soKhoa == 0) {
        cout << "Benh vien chua co khoa nao!\n";
        return;
    }

    for (int i = 0; i < soKhoa; i++) {
        if (danhSachKhoa[i] == 0) {
            continue;
        }
        cout << "Ma khoa : " << danhSachKhoa[i]->getMaKhoa() << endl;
        cout << "Ten khoa: " << danhSachKhoa[i]->getTenKhoa() << endl;
        cout << endl;
    }
}

void BenhVien::hienThiToanBoBenhNhan() const {
    cout << "\n\tBENH NHAN TOAN VIEN\n";

    if (soKhoa == 0) {
        cout << "Benh vien chua co khoa nao!\n";
        return;
    }

    for (int i = 0; i < soKhoa; i++) {
        if (danhSachKhoa[i] == 0) {
            continue;
        }
        cout << "\nKhoa: " << danhSachKhoa[i]->getTenKhoa() << endl;
        danhSachKhoa[i]->hienThiDanhSachBenhNhan();
    }
}

void BenhVien::hienThiThongKe() const {
    int tongGiuong = 0;
    int giuongTrong = 0;
    int giuongDangSuDung = 0;

    for (int i = 0; i < soKhoa; i++) {
        if (danhSachKhoa[i] == 0) {
            continue;
        }
        giuongTrong += danhSachKhoa[i]->demGiuongTrong();
        giuongDangSuDung += danhSachKhoa[i]->demGiuongDangSuDung();
    }

    tongGiuong = giuongTrong + giuongDangSuDung;
    cout << "\n\tTHONG KE BENH VIEN\n";
    cout << "Tong so khoa       : " << soKhoa << endl;
    cout << "Tong so giuong     : " << tongGiuong << endl;
    cout << "Giuong trong       : " << giuongTrong << endl;
    cout << "Giuong dang su dung: " << giuongDangSuDung << endl;

    double congSuat = 0.0;
    if (tongGiuong > 0) {
        congSuat = (double)giuongDangSuDung / tongGiuong * 100.0;
    }

    cout << "Cong suat su dung  : " << fixed << setprecision(2) << congSuat << "%\n";
}
