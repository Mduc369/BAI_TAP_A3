#include "BenhNhan.h"
#include <iostream>
using namespace std;

BenhNhan::BenhNhan(string ma, string ten, int ns) {
    maBN = ma;
    hoTen = ten;
    namSinh = ns;
}

BenhNhan::~BenhNhan() {
}

string BenhNhan::getMaBN() const {
    return maBN;
}

string BenhNhan::getHoTen() const {
    return hoTen;
}

int BenhNhan::getNamSinh() const {
    return namSinh;
}

void BenhNhan::hienThi() const {
    cout << "Ma BN      : " << maBN << endl;
    cout << "Ho ten     : " << hoTen << endl;
    cout << "Nam sinh   : " << namSinh << endl;
}

BenhNhanNoiTru::BenhNhanNoiTru(std::string ma, std::string ten, int ns, Ngay ngay)
    : BenhNhan(ma, ten, ns) {
    giuongHienTai = 0;
    ngayNhapVien = ngay;
    soDichVu = 0;
    daRaVien = false;
}

Giuong* BenhNhanNoiTru::getGiuong() const {
    return giuongHienTai;
}

Ngay BenhNhanNoiTru::getNgayNhapVien() const {
    return ngayNhapVien;
}

int BenhNhanNoiTru::getSoDichVu() const {
    return soDichVu;
}

bool BenhNhanNoiTru::isDaRaVien() const {
    return daRaVien;
}

void BenhNhanNoiTru::ganGiuong(Giuong* g) {
    giuongHienTai = g;
}

void BenhNhanNoiTru::themDV(const DichVuPhatSinh& dv) {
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

double BenhNhanNoiTru::tongTienDV() const {
    double tong = 0;
    for (int i = 0; i < soDichVu; i++) {
        tong = tong + dsDichVu[i].chiPhi;
    }
    return tong;
}

double BenhNhanNoiTru::tinhVienPhiGoc(int soNgay) const {
    if (giuongHienTai == 0 || soNgay <= 0) {
        return 0;
    }
    double tienGiuong = soNgay * giuongHienTai->giaGiuongNgay();
    double tienAn = soNgay * giuongHienTai->tienAn();
    return tienGiuong + tienAn + tongTienDV();
}

void BenhNhanNoiTru::danhDauRaVien() {
    daRaVien = true;
    giuongHienTai = 0;
}

void BenhNhanNoiTru::hienThi() const {
    BenhNhan::hienThi();
   cout << "Ngay nhap  : " << ngayNhapVien.ngay << "/"
              << ngayNhapVien.thang << "/" << ngayNhapVien.nam << endl;

    if (giuongHienTai != 0) {
        cout << "Giuong     : " << giuongHienTai->getMaGiuong() << endl;
    } else {
        cout << "Giuong     : Chua co" << endl;
    }

    if (daRaVien) {
        cout << "Trang thai : Da ra vien" << endl;
    } else {
        cout << "Trang thai : Dang dieu tri" << endl;
    }

    cout << "Tien DV    : " << (long long)(tongTienDV() + 0.5)
              << " VND (" << soDichVu << " dich vu)" << endl;
}

BNBHYT::BNBHYT(string ma, string ten, int ns, Ngay ngay,
               string maThe, double tyLe)
    : BenhNhanNoiTru(ma, ten, ns, ngay) {
    maTheBHYT = maThe;
    tyLeHuong = tyLe;
}

string BNBHYT::getMaTheBHYT() const {
    return maTheBHYT;
}

double BNBHYT::getTyLeHuong() const {
    return tyLeHuong;
}

void BNBHYT::hienThi() const {
    BenhNhanNoiTru::hienThi();
    int phanTram = (int)(tyLeHuong * 100 + 0.5);
    cout << "The BHYT   : " << maTheBHYT
              << " (huong " << phanTram << "%)" << endl;
}
