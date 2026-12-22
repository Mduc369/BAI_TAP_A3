#include <iostream>
#include <string>
#include <stdio.h>
#include <stdlib.h>

#include "BenhVien.h"
#include "KhoaDieuTri.h"
#include "BenhNhan.h"
#include "Tinhnangmenu.h"
using namespace std;

static void xoaDongNhap() {
    cin.clear();
    cin.ignore(10000, '\n');
}

int main() {
    BenhVien bv("BV01", "Benh Vien Da Khoa");
    int chon = 0;

    for (;;) {
<<<<<<< HEAD
        cout << "\n\t\tHE THONG QUAN LY BENH VIEN\n";
        cout << "1. Tiep nhan benh nhan noi tru\n";
        cout << "2. Hien thi toan bo benh nhan\n";
        cout << "3. Hien thi thong ke\n";
        cout << "4. Hien thi danh sach khoa\n";
=======
        cout << "\n===== HE THONG QUAN LY BENH VIEN (BAI_TAP_A3) =====\n";
        cout << "1. Hien thi danh sach khoa\n";
        cout << "2. Hien thi toan bo benh nhan\n";
        cout << "3. Hien thi thong ke\n";
        cout << "4. Tiep nhan benh nhan noi tru\n";
>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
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
<<<<<<< HEAD
            case 1: {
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
=======
            case 1:
                bv.hienThiDanhSachKhoa();
                break;

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
            case 2:
                bv.hienThiToanBoBenhNhan();
                break;

            case 3:
                bv.hienThiThongKe();
                break;
<<<<<<< HEAD
             case 4:
                bv.hienThiDanhSachKhoa();
                break;
=======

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

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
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
<<<<<<< HEAD
=======

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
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
<<<<<<< HEAD
=======

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
                if (bv.themDichVu(maKhoa, maBN, tenDV, chiPhi)) {
                    cout << "Them dich vu thanh cong!\n";
                } else {
                    cout << "Them dich vu that bai!\n";
                }
                break;
            }
<<<<<<< HEAD
=======

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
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
<<<<<<< HEAD
=======

>>>>>>> e073c5688be46828e27587082acdbd9f722e7c56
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