#ifndef BENHNHAN_H
#define BENHNHAN_H

#include <string>
#include "Giuong.h"
using namespace std;

struct Ngay {
    int ngay;
    int thang;
    int nam;
};

struct DichVuPhatSinh {
string tenDV;
    double chiPhi;
};

class BenhNhan {
protected:
    string maBN;
    string hoTen;
    int namSinh;

public:
    BenhNhan(string ma, string ten, int ns);
    virtual ~BenhNhan();

    string getMaBN() const;
        string getHoTen() const;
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
    BenhNhanNoiTru(string ma, string ten, int ns, Ngay ngay);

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
    string maTheBHYT;
    double tyLeHuong; // VD: 0.8 = 80%

public:
    BNBHYT(string ma, string ten, int ns, Ngay ngay,
           string maThe, double tyLe);

    string getMaTheBHYT() const;
    double getTyLeHuong() const;

    void hienThi() const override;
};
#endif
