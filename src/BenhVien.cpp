
#include "../include/BenhVien.h"
#include <iostream>

using namespace std;

BenhVien::BenhVien(string ma, string ten) {
    maBenhVien = ma;
    tenBenhVien = ten;
}

BenhVien::~BenhVien() {
    for (size_t i = 0; i < danhSachKhoa.size(); i++) {
        delete danhSachKhoa[i];
    }
    danhSachKhoa.clear();
}

string BenhVien::getMaBenhVien() const {
    return maBenhVien;
}

string BenhVien::getTenBenhVien() const {
    return tenBenhVien;
}

bool BenhVien::themKhoa(Khoa* khoa) {
    if (khoa == nullptr) {
        return false;
    }

    if (timKhoa(khoa->getMaKhoa()) != nullptr) {
        cout << "Loi: Ma khoa da ton tai!\n";
        return false;
    }

    danhSachKhoa.push_back(khoa);
    return true;
}

Khoa* BenhVien::timKhoa(string maKhoa) const {
    for (size_t i = 0; i < danhSachKhoa.size(); i++) {
        if (danhSachKhoa[i]->getMaKhoa() == maKhoa) {
            return danhSachKhoa[i];
        }
    }
    return nullptr;
}

bool BenhVien::tiepNhanBenhNhan(
    string maKhoa, BenhNhanNoiTru* bn) {

    Khoa* khoa = timKhoa(maKhoa);

    if (khoa == nullptr) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }

    return khoa->tiepNhanBenhNhan(bn);
}

bool BenhVien::chuyenGiuong(
    string maKhoa, string maBN, string maGiuongMoi) {

    Khoa* khoa = timKhoa(maKhoa);

    if (khoa == nullptr) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }

    return khoa->chuyenGiuong(maBN, maGiuongMoi);
}

bool BenhVien::xuatVien(string maKhoa, string maBN) {
    Khoa* khoa = timKhoa(maKhoa);

    if (khoa == nullptr) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }

    return khoa->xuatVien(maBN);
}

bool BenhVien::themDichVu(
    string maKhoa, string maBN,
    string tenDV, double chiPhi) {

    Khoa* khoa = timKhoa(maKhoa);

    if (khoa == nullptr) {
        cout << "Loi: Khong tim thay khoa!\n";
        return false;
    }

    return khoa->themDichVu(maBN, tenDV, chiPhi);
}

void BenhVien::hienThiDanhSachKhoa() const {
    cout << "\n========== DANH SACH KHOA ==========\n";

    if (danhSachKhoa.empty()) {
        cout << "Benh vien chua co khoa nao!\n";
        return;
    }

    for (size_t i = 0; i < danhSachKhoa.size(); i++) {
        cout << "Ma khoa: "
             << danhSachKhoa[i]->getMaKhoa() << endl;

        cout << "Ten khoa: "
             << danhSachKhoa[i]->getTenKhoa() << endl;

        cout << "-------------------------\n";
    }
}

void BenhVien::hienThiToanBoBenhNhan() const {
    cout << "\n========== BENH NHAN TOAN VIEN ==========\n";

    for (size_t i = 0; i < danhSachKhoa.size(); i++) {
        cout << "\nKhoa: "
             << danhSachKhoa[i]->getTenKhoa() << endl;

        danhSachKhoa[i]->hienThiDanhSachBenhNhan();
    }
}

void BenhVien::hienThiThongKe() const {
    int tongGiuong = 0;
    int giuongTrong = 0;
    int giuongDangSuDung = 0;

    for (size_t i = 0; i < danhSachKhoa.size(); i++) {
        giuongTrong += danhSachKhoa[i]->demGiuongTrong();
        giuongDangSuDung += danhSachKhoa[i]->demGiuongDangSuDung();
    }

    tongGiuong = giuongTrong + giuongDangSuDung;

    cout << "\n========== THONG KE BENH VIEN ==========\n";
    cout << "Tong so khoa: " << danhSachKhoa.size() << endl;
    cout << "Tong so giuong: " << tongGiuong << endl;
    cout << "Giuong trong: " << giuongTrong << endl;
    cout << "Giuong dang su dung: " << giuongDangSuDung << endl;

    double congSuat = 0;

    if (tongGiuong > 0) {
        congSuat = (double)giuongDangSuDung / tongGiuong * 100;
    }

    cout << "Cong suat su dung: " << congSuat << "%\n";
}

