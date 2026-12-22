#ifndef THANHTOAN_H
#define THANHTOAN_H

#include <string>
using namespace std;
class CachThanhToan {
public:
    virtual ~CachThanhToan();

    virtual double tinhTienPhaiTra(double tongGoc) const = 0;
    virtual std::string tenPhuongThuc() const = 0;
};

class ThanhToanTuChiTra : public CachThanhToan {
public:
    double tinhTienPhaiTra(double tongGoc) const override;
    std::string tenPhuongThuc() const override;
};

class ThanhToanBHYT : public CachThanhToan {
private:
    double tyLeChiTra;

public:
    ThanhToanBHYT(double tyLe);

    double tinhTienPhaiTra(double tongGoc) const override;
    string tenPhuongThuc() const override;
};

class ThanhToanMienGiam : public CachThanhToan {
private:
    double tyLeMienGiam;
    string lyDo;

public:
    ThanhToanMienGiam(double tyLe, string lyDoMG);

    double tinhTienPhaiTra(double tongGoc) const override;
    string tenPhuongThuc() const override;
};

#endif
