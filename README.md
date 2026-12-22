//DAU GIA KIN 
class  DauGiaKin : public DauGiaNiemYet{
private:
  vector<LuotTraGia>cacPhienKin;
public:
    DauGiaKin(const strings& ma,const TaiSan& ts, double tran, LuatGia*Luat, double san)
        : DauGiaNiemYet(ma,ts,tran,luat,tran,san) {}
    bool datGia(NguoiThamGia& nguoi,double mucGia){
      if (!KiemTraNguoiVaGia(nguoi,mucGia)) return false;
      if (mucGia<taisan.layGiaKhoiDiem()) {
        cout <<"Gia du thau khong duoc thap hon gia khoi diem.\n";
        return false;
      }
      if (!capNhatTienDatCho(nguoi,mucGia)) return false;
      usigned int i;
      for (i=0;i<cacPhieuKin.size();i++){
        if (cacPhieuKin[i].maNguoi==nguoi.layMa()) {
            cacPhieuKin[i].mucGia=mucGia;
            cacPhieuKin[i].thoiDiem=taoThoiGian();
            cout <<"Da cap nhat phieu gia kin cua ban.Gia van duoc giu bi mat.\n";
            return true;
          }
        }
        LuotTraGia luot;
        luot.maNguoi=nguoi.layMa();
        luot.tenNguoi=nguoi.layTen();
        luot.mucGia=mucGia;
        luot.thoiDiem=taoThoiGian();
        luot.thuTu=(int)cacPhieuKin.size()+1;
        cacaPhieuKin.push_back(luot);
        cout<<"Da ghi nhan phieu gia kin.Gia duoc giu bi mat den khi dong phien.\n";
        return true;
    }
    bool kiemTraKetThuc() const {return daDong;}

    void dongPhien(){
        if (daDong) {
            cout<<"Phien da dong truoc do.\n";
            return ;
        }
        if (cacPhienKin.empty()) {
        ketThucKhongCoNguoiThang("Khong co phieu gia hop le");
        cout <<"Da dong phien dau gia kin.\n";
        return;
      }
        unsigned int i;
        unsigned int totNhat=0;
        for (i=0;i<cacPhieuKin.size();++i){
            //Chi thay doi khi gia cao hon; neu bang nhau thi nguoi dat truoc thang.
            if (cacPhieuKin[i].mucGia>cacPhieuKin[totNhat].mucGia+0.000001)
              totNhat=i;
        }
        giaHienTai=cacPhieuKin[totNhat].mucGia;
        xacNhanNguoiThangDaGiuTien(cacPhieuKin[totNhat].maNguoi,giaHienTai);
        daDong=true;
        lyDoKetThuc="Cong bo phieu gia cao nhat";
        thongBaoMoiNguoi("Phien dau gia kin da dong va cong bo ket qua .");
        cout <<"Da dong phien dau gia kin.\n";
    }
  void xemDienBien()const {
  unsigned int i;
  if (!daDong){
      cout <<"Gia du thau dang duoc giu bi mat den khi dong phien.\n";
      return;
  }
  cout <<"\n====== CAC PHIEN DAU GIA KIN DA CONG BO ======\n";
  if (cacPhieuKin.empty()) cout <<"Khong co phieu tra gia.\n";
  for (i=0;i< cacPhieuKin.size();++i){
      cout << cacPhieuKin[i].thuTu<<". "<<cacPhieuKin.tenNguoi
           <<"- " <<dinhDanhTien(cacPhieuKin[i].mucGia)<<"dong";
           <<"- " <<cacPhieuKin[i].thoiDiem<<"\n";
  }
}
  void lapBienBan() const {PhieuDauGia::lapBienBan(); }
  string layTienKieu() const {return "Dau gia kin";}
};

//DAU HA GIA

class  DauGiaHaGia : public PhieuDauGia {
public:
  DauGiaHaGia (const string& ma, const TaiSan& ts, double tran, LuatGia*luat,double san)
      : PhienDauGia(ma,ts,tran,luat,san) {}

  bool datGia(NguoiThamGia& nguoi,double mucGia) {
      if (!KiemTraNguoiVaGia(nguoi,mucGia)) return false;
      if (fabs(mucGia - giaHienTai) > 0.000001) {
          cout <<"Hay nhap dung gia hien tai: " <<dinhDanhTien(giaHienTai) <<"dong.\n";
          return false ;
      }
      datNguoiThang(nguoi,mucGia);
      ghiNhan(nguoi,mucGia);
      daDong=true;
      daThanhToan=true;
      lyDoKetThuc="Co nguoi dau tien chap nhan muc gia hien tai";
      thongBaoMoiNguoi("Da co nguoi chap nhan mua.Phien dau gia ha gia da ket thuc.");
      cout <<"Chap nhan mua thanh cong.\n";
      return true;
    }
    void haGia() {
        if(daDong) {
            cout <<"Phien da dong, khong the ha gia.\n";
            return;
        }
        double mucGiam-luatGia->tinBuocGia(giaHienTai);
        if (giaHienTai-mucGiam<giSan-0.000001) {
            cout <<"Khong the ha gia thap hon gia san"
                << dinhDanhTien(giaSan) <<"dong.\n";
            return ;
        }
        giaHienTai -=mucGiam;
        thongBaoMoiNguoi("Gia tai san" + taiSan.layTen() + " vua ha xuong" + dinhDanhTien(giaHienTai) + "dong.");
        cout <<"Gia moi : "<<dinhDanhTien(giaHienTai) <<"dong.\n";
      }

      bool KiemTraKetThuc() const {return daDong;}

      void dongPhien() {
          if (daDong) {
              cout <<"Phien da dong truoc do.\n";
              return ;
            }
            ketThucKhongCoNguoiThang("Het phien ma khong co nguoi chap nhan mua";
            cout <<"Da dong phien dau gia ha gia.\n";
        }
        string layTenKieu() const {return "Dau gia ha gia";}
      };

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

