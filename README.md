void XemDienBien(){
  if (danhSachPhien.empty()) {
      cout <<"Chua co phien dau gia.\n";
      return ;
  }
  int p = chonPhien() ;
  if (p>=0) danhSachPhien[p]->xwmDienBien();
}
void haGia() {
    if (danhSachPhien.empty()) {
        cout <<"Chua co phien dau gia.\n";
        return;
    }

    void lapBienBan() {
        if (danhSachPhien.empty()) {
            cout <<"Chua co phien dau gia.\n";
            return;
        }
        int p=chonPhien();
        if (p>=0) danhSachPhien[p]->lapBienBan();
  }
