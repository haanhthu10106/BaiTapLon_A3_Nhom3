// ============================================================
// LOP TAI SAN
// ============================================================
class TaiSan {
private:
    string maTaiSan;
    string tenTaiSan;
    double giaKhoiDiem;
public:
    TaiSan(const string& ma, const string& ten, double gia)
        : maTaiSan(ma), tenTaiSan(ten), giaKhoiDiem(gia) {}
    string layMa() const { return maTaiSan; }
    string layTen() const { return tenTaiSan; }
    double layGiaKhoiDiem() const { return giaKhoiDiem; }
};

