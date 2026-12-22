// ============================================================
// STRATEGY: LUAT GIA
// ============================================================
class LuatGia {
public:
    virtual ~LuatGia() {}
    virtual double tinhBuocGia(double giaHienTai) const = 0;
    virtual string layMoTa() const = 0;
};

class LuatGiaCoDinh : public LuatGia {
private:
    double buocGia;
public:
    LuatGiaCoDinh(double buoc) : buocGia(buoc) {}
    double tinhBuocGia(double) const { return buocGia; }
    string layMoTa() const { return "Buoc gia co dinh"; }
};

class LuatGiaPhanTram : public LuatGia {
private:
    double tiLe;
public:
    LuatGiaPhanTram(double phanTram) : tiLe(phanTram) {}
    double tinhBuocGia(double giaHienTai) const {
        double buoc = giaHienTai * tiLe / 100.0;
        if (buoc < 0.01) buoc = 0.01;
        return buoc;
    }
    string layMoTa() const { return "Buoc gia theo phan tram"; }
};
