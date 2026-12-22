#ifndef BENHNHAN_H
#define BENHNHAN_H

#include <string>
#include "Giuong.h"

struct Ngay {
    int ngay;
    int thang;
    int nam;
};

struct DichVuPhatSinh {
    std::string tenDV;
    double chiPhi;
};

class BenhNhan {
protected:
    std::string maBN;
    std::string hoTen;
    int namSinh;

public:
    BenhNhan(std::string ma, std::string ten, int ns);
    virtual ~BenhNhan();

    std::string getMaBN() const;
    std::string getHoTen() const;
    int getNamSinh() const;

    virtual void hienThi() const;
};

class BenhNhanNoiTru : public BenhNhan {
protected:
    static const int MAX_DV = 50;
    Giuong* giuongHienTai;
    Ngay ngayNhapVien;
    DichVuPhatSinh dsDichVu[MAX_DV];
    int soDichVu;
    bool daRaVien;

public:
    BenhNhanNoiTru(std::string ma, std::string ten, int ns, Ngay ngay);

    Giuong* getGiuong() const;
    Ngay getNgayNhapVien() const;
    int getSoDichVu() const;
    bool isDaRaVien() const;

    void ganGiuong(Giuong* g);
    void themDV(const DichVuPhatSinh& dv);
    double tongTienDV() const;
    double tinhVienPhiGoc(int soNgay) const;
    void danhDauRaVien();

    void hienThi() const override;
};

class BNBHYT : public BenhNhanNoiTru {
private:
    std::string maTheBHYT;
    double tyLeHuong; // VD: 0.8 = 80%

public:
    BNBHYT(std::string ma, std::string ten, int ns, Ngay ngay,
           std::string maThe, double tyLe);

    std::string getMaTheBHYT() const;
    double getTyLeHuong() const;

    void hienThi() const override;
};

#endif
