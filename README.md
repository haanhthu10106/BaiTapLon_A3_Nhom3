// ============================================================
// DAU GIA NIEM YET CO GIA MUA NGAY
// ============================================================

class DauGiaNiemYet : puplic DauGiaTang { 
private: 
  double giaMuaNgay
public :
  DauGiaNiemYet( const string& ma, const TaiSan& ts, double tran, LuatGia *luat, double giaMua, double san)
    : DauGIaTang(ma, ts, tran, luat, san), giaMuaNgay(giaMua) {}

  bool datGia(NguoiThamGia& nguoi, double mucGia) {
    if (daDong) {
      cout << " Phien da dong, khong the dat gia.\n";
      return false;
    }
    if (mucGia >= giaMuaNgay) {
      double tienDaGiuCuaNguoiMua = 0;
      map<string, double>:: iterator itGiu = tienDatCho.find(nguoi,layMa());
      if (itGiu != tienDatCho.end()) tienDaGiuCuaNguoiMua = itGiu->second;
      if (nguoi.laySoDu() + tienDaGiuCuaNguoiMua + 0.000001 < giaMuaNgay) {
        cout << " So du kha dung khong du de mua ngay.\n "
        return false;
      }
      if (tienDaGiuCuaNguoiMua > 0) giaiPhongTienMotNguoi(nguoi.layma());
      if (!nguoi.thanhToanTrucTiep(giaMuaNgay)) {
        cout << "Khong the hoan tat thanh toan mua ngay.\n";
        return false;
      }
      if (tienDaGiuCuaNguoiMua > 0) giaiPhongTienMotNguoi(nguoi.layMa())
        giaiPhongTienMotNguoi(maNguoiDangDan);
      maNguoiDan = nguoi.layMa();
      tenNguoiThang = nguoi.layTen();
      giaChot = giaMuaNgay;
      daThanhToan = true;
      daDong = true;
      lyDoKetThuc = "Nguoi mua su dung quyen mua ngay";
      ghiNhan(nguoi, giaMuaNgay);
      giaiPhongTatCaTienGiu("");
      thongBaoMoiNguoi("Tai san da duoc mua ngay. Phien dau gia da ket thuc.");
      cout << " Mua ngay thanh cong.\n ";
      return true;
    }
    return DauGiaTang::datGia(nguoi, mucGia);
  }

  void lapBienBan() const {
     DauGiaTang::lapBienBan();
     cout << " Gia mua ngay: " << dinhdangTien(giaMuaNgay) << dong\n";
  }
  string layTenKieu() const { return "Dau gia niem yet co mua ngay";}
};
     





















      
