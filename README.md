// DAU GIA TANG DAN
class DauGiaTang : puplic PhienDauGia {
protected : 
    string maNguoiDangDan;
public :
    Daugiatang( const string& ma, const Taisan& ts, double tran, Luatgia *luat, double san)
        : Phiendaugia ( ma, ts, tran, luat, san) {}

    bool datGia(NguoiThamGia& nguoi, double mucGia) {
        if ( !KiemTraNguoiVaGia(Nguoi, mucGia)) return false;
        double buoc = luatGia -> tinhBuocGia (giaHienTai);
        double giaToiThieu = giaHienTai + buoc;
        if (mucGia + 0.000001 < giaToiThieu) {
            cout << "Gia dat toi thieu phai la" << dinhDangTien(giaToiThieu) << " dong.\n";
            return false;
        }
        if (!capnhatTienDatCho(Nguoi, mucGia)) return false;
        if (!maNguoiDangDan.empty() && maNguoiDangDan != nguoi.layMa())
            giaiPhongTienMotNguoi (maNguoiDangDan);
            
