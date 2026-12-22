#include "Tinhnangmenu.h"
#include "BenhVien.h"

#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
using namespace std;

namespace {

int nhapLuaChon(int minVal, int maxVal) {
    for (;;) {
        cout << "Chon (" << minVal << "-" << maxVal << "): ";
        string line;
        if (!getline(cin, line)) {
            cin.clear();
            return 0;
        }

        istringstream iss(line);
        int chon = 0;
        char extra = '\0';
        if (!(iss >> chon) || (iss >> extra)) {
            cout << "Nhap sai.\n";
            continue;
        }
        if (chon < minVal || chon > maxVal) {
            cout << "Ngoai pham vi.\n";
            continue;
        }
        return chon;
    }
}

} // namespace

namespace TinhNangMenu {

int chayMenu(BenhVien& benhVien) {
    for (;;) {
        cout << "\n1. Nhap vien va xep giuong\n"
             << "2. Chuyen giuong\n"
             << "3. Ghi dich vu phat sinh\n"
             << "4. Ra vien va tinh vien phi\n"
             << "5. Tinh trang giuong\n"
             << "6. Thong ke cong suat\n"
             << "0. Thoat\n";

        int chon = nhapLuaChon(0, 6);

        try {
            switch (chon) {
                case 1:
                    cout << "[TODO] Goi ham nhap vien tren " << benhVien.getMaBenhVien() << "\n";
                    break;
                case 2:
                    cout << "[TODO] Goi ham chuyen giuong\n";
                    break;
                case 3:
                    cout << "[TODO] Goi ham ghi dich vu phat sinh\n";
                    break;
                case 4:
                    cout << "[TODO] Goi ham ra vien va tinh vien phi\n";
                    break;
                case 5:
                    benhVien.hienThiDanhSachKhoa();
                    break;
                case 6:
                    benhVien.hienThiThongKe();
                    break;
                case 0:
                    return 0;
                default:
                    break;
            }
        } catch (const std::exception& e) {
            cout << "Loi: " << e.what() << "\n";
        }
    }
}

} // namespace TinhNangMenu
