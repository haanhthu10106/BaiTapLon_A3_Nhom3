class NguoiThamGia{
protected :
string maNguoi;
string tenNguoi;
double soDuKhaDung;
double tienDangGiu;
public:
NguoiThamGia(const string& ma, const string& ten, double tien)
: maNguoi(ma), tenNguoi(ten), soDuKhaDung(tien), tienDangGiu(0) {}
virtual ~NguoiThamGia(){}
string layMa() const{return maNguoi;}
string layTien() const {return tenNguoi; }
virtual void capNhat (const string& thongBao)=0;
virtual string layLoai() const=0;
double laySoDu() const { return soDuKhaDung;}
double layTienDangGiu() const {return tienDangGiu; }
double layTongTaiChinh() const { return soDuKhaDung+ tienDangGiu;}

bool coTheGiuThem(double soTien) const {
return soTien >=0 && soDuKhaDung + 0.000001 >= soTien;
}
bool giuTien(double soTien){
if(!coTheGiuThem(soTien)) return false;
soDuKhaDung-= soTien;
tienDangGiu+= soTien;
return true;
}
void hoanTien(double soTien){
if (soTien <= 0) return;
if (soTien > tienDangGiu) soTien=tienDangGiu;
tienDangGiu -=soTien;
soDuKhaDung += soTien;
}
bool thanhToanTienGiu(double soTien){
if (soTien <= 0|| soTien > tienDangGiu + 0.000001) return false;
tienDangGiu -= soTien;
return true;
}
bool thanhToanTrucTiep(double soTien){
if(soTien <=0 || soDuKhaDung + 0.000001 < soTien) return false;
soDuKhaDung -= soTien;
return true;
}
};
class NguoiMua : public NguoiThamGia{
public:
NguoiMua( const string& ma, const string& ten, double tien)
:NguoiThamGia(ma,ten,tien){}
void capNhat(const string& thongBao){
cout << "[Thong bao den" << tenNguoi<<"]:"<< thongBao<< "\n";
}
string layLoai() const { return "Nguoi mua";}
};
class NguoiMuaVIP : public NguoiMua {
public:
NguoiMuaVIP(const string& ma, const string& ten, double tien)
: NguoiMua(ma, ten, tien){}
void capNhat(const string& thongBao){
cout <<"[Thong bao uu tien den khach VIP " << tenNguoi <<"]: " << thongBao<< "\n";
}
string layLoai() const { return "Nguoi mua VIP";}
};
struct LuotTraGia {
string maNguoi;
string tenNguoi;
double mucGia;
string thoiDiem;
int thuTu;
};

