#include <iostream>
#include <string>
#include <stdio.h>
#include <stdlib.h>

#include "BenhVien.h"
#include "Tinhnangmenu.h"

using namespace std;

int main() {
    BenhVien bv("BV01", "Benh Vien Da Khoa");
    int chon = 0;

    for (;;) {
        cout << "\n===== HE THONG QUAN LY BENH VIEN (BAI_TAP_A3) =====\n";
        cout << "1. Hien thi danh sach khoa / giuong\n";
        cout << "2. Tiep nhan benh nhan / dat giuong\n";
        cout << "3. Xuat vien / thanh toan\n";
        cout << "4. Chay menu chuc nang (Tinhnangmenu)\n";
        cout << "0. Thoat\n";
        cout << "Nhap lua chon: ";

        if (!(cin >> chon)) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Lua chon khong hop le!\n";
            continue;
        }
        cin.ignore(10000, '\n');

        switch (chon) {
            case 1:
                // Goi ham hien thi cua BenhVien (vd: bv.hienThiDanhSach();)
                cout << "[TODO] Noi ham hien thi cua BenhVien.\n";
                break;
            case 2:
                // Goi ham tiep nhan cua BenhVien
                cout << "[TODO] Noi ham tiep nhan benh nhan.\n";
                break;
            case 3:
                // Goi ham thanh toan / xuat vien
                cout << "[TODO] Noi ham thanh toan.\n";
                break;
            case 4:
                // Goi ham menu trong Tinhnangmenu.h/.cpp
                cout << "[TODO] Noi ham Tinhnangmenu.\n";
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
