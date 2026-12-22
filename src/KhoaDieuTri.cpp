#include "KhoaDieuTri.h"
#include <iostream>
using namespace std;

KhoaDieuTri::KhoaDieuTri(string ma, string ten) {
    maKhoa = ma;
    tenKhoa = ten;
    soGiuong = 0;
    soBenhNhan = 0;

    for (int i = 0; i < MAX_GIUONG; i++) {
        danhSachGiuong[i] = 0;
    }
    for (int i = 0; i < MAX_BENH_NHAN; i++) {
        danhSachBenhNhan[i] = 0;
    }
}

KhoaDieuTri::~KhoaDieuTri() {
    for (int i = 0; i < soGiuong; i++) {
        delete danhSachGiuong[i];
        danhSachGiuong[i] = 0;
    }
    soGiuong = 0;

    for (int i = 0; i < soBenhNhan; i++) {
        delete danhSachBenhNhan[i];
        danhSachBenhNhan[i] = 0;
    }
    soBenhNhan = 0;
}

string KhoaDieuTri::getMaKhoa() const {
    return maKhoa;
}

string KhoaDieuTri::getTenKhoa() const {
    return tenKhoa;
}

int KhoaDieuTri::timViTriGiuong(const string& maGiuong) const {
    for (int i = 0; i < soGiuong; i++) {
        if (danhSachGiuong[i] != 0 && danhSachGiuong[i]->getMaGiuong() == maGiuong) {
            return i;
        }
    }
    return -1;
}

int KhoaDieuTri::timViTriBenhNhan(const std::string& maBN) const {
    for (int i = 0; i < soBenhNhan; i++) {
        if (danhSachBenhNhan[i] != 0 && danhSachBenhNhan[i]->getMaBN() == maBN) {
            return i;
        }
    }
    return -1;
}

bool KhoaDieuTri::themGiuong(Giuong* g) {
    if (g == 0) {
        return false;
    }
    if (soGiuong >= MAX_GIUONG) {
        cout << "Loi: Khoa da dat toi da " << MAX_GIUONG << " giuong!\n";
        return false;
    }
    if (timViTriGiuong(g->getMaGiuong()) != -1) {
        cout << "Loi: Ma giuong da ton tai!\n";
        return false;
    }
    danhSachGiuong[soGiuong] = g;
    soGiuong++;
    return true;
}

Giuong* KhoaDieuTri::timGiuong(const std::string& maGiuong) const {
    int idx = timViTriGiuong(maGiuong);
    if (idx == -1) {
        return 0;
    }
    return danhSachGiuong[idx];
}

bool KhoaDieuTri::tiepNhanBenhNhan(BenhNhanNoiTru* bn) {
    if (bn == 0) {
        return false;
    }
    if (soBenhNhan >= MAX_BENH_NHAN) {
        cout << "Loi: Khoa da dat toi da " << MAX_BENH_NHAN << " benh nhan!\n";
        return false;
    }
    if (timViTriBenhNhan(bn->getMaBN()) != -1) {
        cout << "Loi: Ma benh nhan da ton tai trong khoa!\n";
        return false;
    }

    Giuong* g = bn->getGiuong();
    if (g != 0) {
        int idxG = timViTriGiuong(g->getMaGiuong());
        if (idxG == -1) {
            cout << "Loi: Giuong khong thuoc khoa nay!\n";
            return false;
        }
        if (danhSachGiuong[idxG]->isDangSuDung()) {
            cout << "Loi: Giuong dang co nguoi su dung!\n";
            return false;
        }
        danhSachGiuong[idxG]->xepBenhNhan(bn->getMaBN());
    }

    danhSachBenhNhan[soBenhNhan] = bn;
    soBenhNhan++;
    return true;
}

bool KhoaDieuTri::chuyenGiuong(const std::string& maBN, const std::string& maGiuongMoi) {
    int idxBN = timViTriBenhNhan(maBN);
    if (idxBN == -1) {
       cout << "Loi: Khong tim thay benh nhan!\n";
        return false;
    }

    int idxGiuong = timViTriGiuong(maGiuongMoi);
    if (idxGiuong == -1) {
        cout << "Loi: Khong tim thay giuong moi!\n";
        return false;
    }

    BenhNhanNoiTru* bn = danhSachBenhNhan[idxBN];
    Giuong* giuongMoi = danhSachGiuong[idxGiuong];

    if (bn->isDaRaVien()) {
        cout << "Loi: Benh nhan da ra vien!\n";
        return false;
    }
    if (giuongMoi->isDangSuDung()) {
        cout << "Loi: Giuong moi dang su dung!\n";
        return false;
    }

    Giuong* giuongCu = bn->getGiuong();
    if (giuongCu != 0) {
        giuongCu->giaiPhong();
    }

    giuongMoi->xepBenhNhan(bn->getMaBN());
    bn->ganGiuong(giuongMoi);
    return true;
}

bool KhoaDieuTri::xuatVien(const string& maBN) {
    int idxBN = timViTriBenhNhan(maBN);
    if (idxBN == -1) {
        cout << "Loi: Khong tim thay benh nhan!\n";
        return false;
    }

    BenhNhanNoiTru* bn = danhSachBenhNhan[idxBN];
    Giuong* g = bn->getGiuong();
    if (g != 0) {
        g->giaiPhong();
    }
    bn->danhDauRaVien();
    return true;
}

bool KhoaDieuTri::themDichVu(const string& maBN, const string& tenDV, double chiPhi) {
    int idxBN = timViTriBenhNhan(maBN);
    if (idxBN == -1) {
        cout << "Loi: Khong tim thay benh nhan!\n";
        return false;
    }

    DichVuPhatSinh dv;
    dv.tenDV = tenDV;
    dv.chiPhi = chiPhi;
    danhSachBenhNhan[idxBN]->themDV(dv);
    return true;
}

void KhoaDieuTri::hienThiDanhSachBenhNhan() const {
    if (soBenhNhan == 0) {
        cout << "Khoa chua co benh nhan nao!\n";
        return;
    }

    for (int i = 0; i < soBenhNhan; i++) {
        if (danhSachBenhNhan[i] != 0) {
            danhSachBenhNhan[i]->hienThi();
            cout << "-------------------------\n";
        }
    }
}

int KhoaDieuTri::demGiuongTrong() const {
    return soGiuong - demGiuongDangSuDung();
}

int KhoaDieuTri::demGiuongDangSuDung() const {
    int dem = 0;
    for (int i = 0; i < soGiuong; i++) {
        if (danhSachGiuong[i] != 0 && danhSachGiuong[i]->isDangSuDung()) {
            dem++;
        }
    }
    return dem;
}
