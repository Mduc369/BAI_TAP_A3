#include <iostream>
#include <string>
#include <stdio.h>
#include <stdlib.h>

#include "BenhVien.h"
#include "KhoaDieuTri.h"
#include "BenhNhan.h"
#include "Giuong.h"
#include "Tinhnangmenu.h"
using namespace std;

static void xoaDongNhap() {
    cin.clear();
    cin.ignore(10000, '\n');
}

static void khoiTaoDuLieuMau(BenhVien& bv) {
    KhoaDieuTri* khoaNoi = new KhoaDieuTri("23456", "Khoa Noi Tong Hop");
    khoaNoi->themGiuong(GiuongFactory::taoGiuong(1, "G01"));
    khoaNoi->themGiuong(GiuongFactory::taoGiuong(2, "G02"));
    khoaNoi->themGiuong(GiuongFactory::taoGiuong(3, "G03"));

    if (!bv.themKhoa(khoaNoi)) {
        delete khoaNoi;
        khoaNoi = 0;
    }

    KhoaDieuTri* khoaNgoai = new KhoaDieuTri("K02", "Khoa Ngoai");
    khoaNgoai->themGiuong(GiuongFactory::taoGiuong(1, "G04"));
    khoaNgoai->themGiuong(GiuongFactory::taoGiuong(2, "G05"));

    if (!bv.themKhoa(khoaNgoai)) {
        delete khoaNgoai;
        khoaNgoai = 0;
    }
}

int main() {
    BenhVien bv("BV01", "Benh Vien Da Khoa");
    khoiTaoDuLieuMau(bv);
    int chon = 0;

    for (;;) {
        cout << "\n\t\tHE THONG QUAN LY BENH VIEN (BAI_TAP_A3)\n";
        cout << "1. Tiep nhan benh nhan noi tru\n";
        cout << "2. Hien thi toan bo benh nhan\n";
        cout << "3. Hien thi thong ke\n";
        cout << "4. Hien thi danh sach khoa\n";
        cout << "5. Chuyen giuong\n";
        cout << "6. Them dich vu\n";
        cout << "7. Xuat vien\n";
        cout << "8. Chay menu chuc nang (Tinhnangmenu)\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";

        if (!(cin >> chon)) {
            xoaDongNhap();
            cout << "Lua chon khong hop le!\n";
            continue;
        }
        xoaDongNhap();

        switch (chon) {
            case 1:
                string maKhoa, maBN, tenBN;
                int namSinh = 0;
                int ngay = 1, thang = 1, nam = 2026;

                cout << "Nhap ma khoa: ";
                getline(cin, maKhoa);
                cout << "Nhap ma benh nhan: ";
                getline(cin, maBN);
                cout << "Nhap ho ten benh nhan: ";
                getline(cin, tenBN);
                cout << "Nhap nam sinh: ";
                if (!(cin >> namSinh)) {
                    xoaDongNhap();
                    cout << "Nam sinh khong hop le!\n";
                    break;
                }
                cout << "Nhap ngay nhap vien (ngay thang nam): ";
                if (!(cin >> ngay >> thang >> nam)) {
                    xoaDongNhap();
                    cout << "Ngay khong hop le!\n";
                    break;
                }
                xoaDongNhap();

                Ngay ngayNhap;
                ngayNhap.ngay = ngay;
                ngayNhap.thang = thang;
                ngayNhap.nam = nam;

                BenhNhanNoiTru* bn = new BenhNhanNoiTru(maBN, tenBN, namSinh, ngayNhap);
                if (bv.tiepNhanBenhNhan(maKhoa, bn)) {
                    cout << "Tiep nhan thanh cong!\n";
                } else {
                    delete bn;
                    bn = 0;
                    cout << "Tiep nhan that bai (kiem tra ma khoa hoac giuong)!\n";
                }
                break;
            }
            case 2:
                bv.hienThiToanBoBenhNhan();
                break;

            case 3:
                bv.hienThiThongKe();
                break;

            case 4: {
                string maKhoa, maBN, tenBN;
                int namSinh = 0;
                int ngay = 1, thang = 1, nam = 2026;

                cout << "Nhap ma khoa: ";
                getline(cin, maKhoa);
                cout << "Nhap ma benh nhan: ";
                getline(cin, maBN);
                cout << "Nhap ho ten benh nhan: ";
                getline(cin, tenBN);
                cout << "Nhap nam sinh: ";
                if (!(cin >> namSinh)) {
                    xoaDongNhap();
                    cout << "Nam sinh khong hop le!\n";
                    break;
                }
                cout << "Nhap ngay nhap vien (ngay thang nam): ";
                if (!(cin >> ngay >> thang >> nam)) {
                    xoaDongNhap();
                    cout << "Ngay khong hop le!\n";
                    break;
                }
                xoaDongNhap();

                Ngay ngayNhap;
                ngayNhap.ngay = ngay;
                ngayNhap.thang = thang;
                ngayNhap.nam = nam;

                BenhNhanNoiTru* bn = new BenhNhanNoiTru(maBN, tenBN, namSinh, ngayNhap);
                if (bv.tiepNhanBenhNhan(maKhoa, bn)) {
                    cout << "Tiep nhan thanh cong!\n";
                } else {
                    delete bn;
                    bn = 0;
                    cout << "Tiep nhan that bai (kiem tra ma khoa hoac giuong)!\n";
                }
                break;
            }

            case 5: {
                string maKhoa, maBN, maGiuongMoi;
                cout << "Nhap ma khoa: ";
                getline(cin, maKhoa);
                cout << "Nhap ma benh nhan: ";
                getline(cin, maBN);
                cout << "Nhap ma giuong moi: ";
                getline(cin, maGiuongMoi);

                if (bv.chuyenGiuong(maKhoa, maBN, maGiuongMoi)) {
                    cout << "Chuyen giuong thanh cong!\n";
                } else {
                    cout << "Chuyen giuong that bai!\n";
                }
                break;
            }

            case 6: {
                string maKhoa, maBN, tenDV;
                double chiPhi = 0.0;
                cout << "Nhap ma khoa: ";
                getline(cin, maKhoa);
                cout << "Nhap ma benh nhan: ";
                getline(cin, maBN);
                cout << "Nhap ten dich vu: ";
                getline(cin, tenDV);
                cout << "Nhap chi phi: ";
                if (!(cin >> chiPhi)) {
                    xoaDongNhap();
                    cout << "Chi phi khong hop le!\n";
                    break;
                }
                xoaDongNhap();

                if (bv.themDichVu(maKhoa, maBN, tenDV, chiPhi)) {
                    cout << "Them dich vu thanh cong!\n";
                } else {
                    cout << "Them dich vu that bai!\n";
                }
                break;
            }

            case 7: {
                string maKhoa, maBN;
                cout << "Nhap ma khoa: ";
                getline(cin, maKhoa);
                cout << "Nhap ma benh nhan: ";
                getline(cin, maBN);

                if (bv.xuatVien(maKhoa, maBN)) {
                    cout << "Xuat vien thanh cong!\n";
                } else {
                    cout << "Xuat vien that bai!\n";
                }
                break;
            }

            case 8:
                TinhNangMenu::chayMenu(bv);
                break;

            case 0:
                cout << "Dang thoat chuong trinh...\n";
                return 0;

            default:
                cout << "Chuc nang khong ton tai!\n";
                break;
        }
    }

    return 0;
}
