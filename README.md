void taoNguoiMua() {
string ma, ten;
double loai;
if (!docDong("Nhap ma nguoi mua: ", ma)) return;
if (!docDong("Nhap ten nguoi mua:", ten)) return;
if (ma.empty() || ten.empty()) {
cout <<"Ma va ten khong duoc de trong.\n";
return;
}
if (timNguoiTheoMa(ma) != NULL){
cout <<"Ma nguoi da ton tai.\n";
return;
}
if (!docSoThuc("Nhap so luong ban dau(dong):",0,1.0e15,soDu))return;
if (!docSoNguyen("Chon loai(1. Thuong,2.VIP):",1,2,loai))return;
if (loai==1) danhSachNguoi.push_back(new NguoiMua(ma, ten, soDu));
else danhSachNguoi.push_back( new NguoiMuaVIP(ma, ten, soDu));
cout<<" Da tao tai khoan nguoi mua.\n;
}
