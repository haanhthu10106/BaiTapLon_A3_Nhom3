// DAU GIA NIEM YET CO GIA MUA NGAY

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
        cout << " So du kha dung khong du de mua ngay.\n "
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





















      
