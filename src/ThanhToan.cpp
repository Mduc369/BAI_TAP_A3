#include "ThanhToan.h"

namespace {
double chuanHoaTyLe(double tyLe) {
    if (tyLe < 0.0) return 0.0;
    if (tyLe > 1.0) return 1.0;
    return tyLe;
}
}

CachThanhToan::~CachThanhToan() {
}

double ThanhToanTuChiTra::tinhTienPhaiTra(double tongGoc) const {
    if (tongGoc < 0.0) return 0.0;
    return tongGoc;
}

std::string ThanhToanTuChiTra::tenPhuongThuc() const {
    return "Tu chi tra (100%)";
}

ThanhToanBHYT::ThanhToanBHYT(double tyLe) {
    tyLeChiTra = chuanHoaTyLe(tyLe);
}

double ThanhToanBHYT::tinhTienPhaiTra(double tongGoc) const {
    if (tongGoc < 0.0) return 0.0;
    return tongGoc * (1.0 - tyLeChiTra);
}

std::string ThanhToanBHYT::tenPhuongThuc() const {
    int phanTram = (int)(tyLeChiTra * 100.0 + 0.5);
    return "BHYT chi tra " + std::to_string(phanTram) + "%";
}

ThanhToanMienGiam::ThanhToanMienGiam(double tyLe, std::string lyDoMG) {
    tyLeMienGiam = chuanHoaTyLe(tyLe);
    lyDo = lyDoMG;
}

double ThanhToanMienGiam::tinhTienPhaiTra(double tongGoc) const {
    if (tongGoc < 0.0) return 0.0;
    return tongGoc * (1.0 - tyLeMienGiam);
}

std::string ThanhToanMienGiam::tenPhuongThuc() const {
    int phanTram = (int)(tyLeMienGiam * 100.0 + 0.5);
    return "Mien giam " + std::to_string(phanTram) + "% (" + lyDo + ")";
}
