#include "BenhNhan.h"
#include <iostream>

BenhNhan::BenhNhan(std::string ma, std::string ten, int ns) {
    maBN = ma;
    hoTen = ten;
    namSinh = ns;
}

BenhNhan::~BenhNhan() {
}

std::string BenhNhan::getMaBN() const {
    return maBN;
}

std::string BenhNhan::getHoTen() const {
    return hoTen;
}

int BenhNhan::getNamSinh() const {
    return namSinh;
}

void BenhNhan::hienThi() const {
    std::cout << "Ma BN      : " << maBN << std::endl;
    std::cout << "Ho ten     : " << hoTen << std::endl;
    std::cout << "Nam sinh   : " << namSinh << std::endl;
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
        std::cout << "-> Loi: Chi phi khong duoc am!" << std::endl;
        return;
    }
    if (soDichVu >= MAX_DV) {
        std::cout << "-> Loi: Da dat toi da " << MAX_DV << " dich vu!" << std::endl;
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
    std::cout << "Ngay nhap  : " << ngayNhapVien.ngay << "/"
              << ngayNhapVien.thang << "/" << ngayNhapVien.nam << std::endl;

    if (giuongHienTai != 0) {
        std::cout << "Giuong     : " << giuongHienTai->getMaGiuong() << std::endl;
    } else {
        std::cout << "Giuong     : Chua co" << std::endl;
    }

    if (daRaVien) {
        std::cout << "Trang thai : Da ra vien" << std::endl;
    } else {
        std::cout << "Trang thai : Dang dieu tri" << std::endl;
    }

    std::cout << "Tien DV    : " << (long long)(tongTienDV() + 0.5)
              << " VND (" << soDichVu << " dich vu)" << std::endl;
}

BNBHYT::BNBHYT(std::string ma, std::string ten, int ns, Ngay ngay,
               std::string maThe, double tyLe)
    : BenhNhanNoiTru(ma, ten, ns, ngay) {
    maTheBHYT = maThe;
    tyLeHuong = tyLe;
}

std::string BNBHYT::getMaTheBHYT() const {
    return maTheBHYT;
}

double BNBHYT::getTyLeHuong() const {
    return tyLeHuong;
}

void BNBHYT::hienThi() const {
    BenhNhanNoiTru::hienThi();
    int phanTram = (int)(tyLeHuong * 100 + 0.5);
    std::cout << "The BHYT   : " << maTheBHYT
              << " (huong " << phanTram << "%)" << std::endl;
}
