#include "Tinhnangmenu.h"
#include "BenhVien.h"

#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {

int nhapLuaChon(int minVal, int maxVal) {
    while (true) {
        std::cout << "Chon (" << minVal << "-" << maxVal << "): ";
        std::string line;
        if (!std::getline(std::cin, line)) {
            std::cin.clear();
            return 0;
        }

        std::istringstream iss(line);
        int chon = 0;
        char extra = '\0';
        if (!(iss >> chon) || (iss >> extra)) {
            std::cout << "Nhap sai.\n";
            continue;
        }
        if (chon < minVal || chon > maxVal) {
            std::cout << "Ngoai pham vi.\n";
            continue;
        }
        return chon;
    }
}

} // namespace

namespace TinhNangMenu {

int chayMenu(BenhVien& benhVien) {
    while (true) {
        std::cout << "\n1. Nhap vien va xep giuong\n"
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
                    // benhVien.nhapVienVaXepGiuong();
                    break;
                case 2:
                    // benhVien.chuyenGiuong();
                    break;
                case 3:
                    // benhVien.ghiDichVuPhatSinh();
                    break;
                case 4:
                    // benhVien.raVienVaTinhVienPhi();
                    break;
                case 5:
                    // benhVien.tinhTrangGiuong();
                    break;
                case 6:
                    // benhVien.thongKeCongSuat();
                    break;
                case 0:
                    return 0;
                default:
                    break;
            }
        } catch (const std::exception& e) {
            std::cout << "Loi: " << e.what() << "\n";
        }
        (void)benhVien;
    }
}

} // namespace TinhNangMenu
