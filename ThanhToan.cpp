#ifndef THANHTOAN_H
#define THANHTOAN_H

#include <string>
using namespace std;

class CachThanhToan {
public:
    virtual ~CachThanhToan() = default; // Ham huy ao

    virtual double tinhTienPhaiTra(double tongGoc) const = 0;
    virtual string tenPhuongThuc() const = 0;
};

class ThanhToanTuChiTra : public CachThanhToan {
public:
    double tinhTienPhaiTra(double tongGoc) const override {
        return tongGoc;
    }

    string tenPhuongThuc() const override {
        return "Tu chi tra (100%)";
    }
};

class ThanhToanBHYT : public CachThanhToan {
private:
    double tyLeChiTra;

public:
    ThanhToanBHYT(double tyLe) {
        tyLeChiTra = tyLe;
    }

    double tinhTienPhaiTra(double tongGoc) const override {
        return tongGoc * (1 - tyLeChiTra);
    }

    string tenPhuongThuc() const override {
        int phanTram = (int)(tyLeChiTra * 100 + 0.5);
        return "BHYT chi tra " + to_string(phanTram) + "%";
    }
};

class ThanhToanMienGiam : public CachThanhToan {
private:
    double tyLeMienGiam;
    string lyDo;

public:
    ThanhToanMienGiam(double tyLe, string lyDoMG) {
        tyLeMienGiam = tyLe;
        lyDo = lyDoMG;
    }

    double tinhTienPhaiTra(double tongGoc) const override {
        return tongGoc * (1 - tyLeMienGiam);
    }

    string tenPhuongThuc() const override {
        int phanTram = (int)(tyLeMienGiam * 100 + 0.5);
        return "Mien giam " + to_string(phanTram) + "% (" + lyDo + ")";
    }
};

#endif