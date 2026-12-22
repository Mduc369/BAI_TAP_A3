#include "Giuong.h"

double GiuongThuong::giaGiuongNgay() const {
    return 150000.0;
}

double GiuongThuong::tienAn() const {
    return 60000.0;
}

double GiuongDichVu::giaGiuongNgay() const {
    return 450000.0;
}

double GiuongDichVu::tienAn() const {
    return 120000.0;
}

double GiuongVIP::giaGiuongNgay() const {
    return 1200000.0;
}

double GiuongVIP::tienAn() const {
    return 250000.0;
}

Giuong* GiuongFactory::taoGiuong(int loai, const string& maGiuong) {
    switch (loai) {
        case 1:
            return new GiuongThuong(maGiuong);
        case 2:
            return new GiuongDichVu(maGiuong);
        case 3:
            return new GiuongVIP(maGiuong);
        default:
            return 0;
    }
}
