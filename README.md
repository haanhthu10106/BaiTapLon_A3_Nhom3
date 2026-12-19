void hienThiPhien() const{
unsigned int i;
cout <<"\n========== DANH SACH PHIEN DAU GIA ==========\n";
if (danhSachPhien.empty()){
cout <<"Chua co phien dau gia.\n";
return;
}
for(i=0;i< danhSachPhien.size();++i){
cout <<i+1<<".Ma:"<<danhSachPhien[i]->layMa()
<<"| Tai san:"<< danhSachPhien[i]->layTenTaiSan()
<<"| Kieu:"<< danhSachPhien[i]->layTenKieu()
<<"|Gia hien tai:"<< dinhDangTien(danhSachPhien[i]->layGiaHienTai())
<<"|Gia tran:"<< dinhDangTien(danhSachPhien[i]->layGiaToiDa())
<<"|"<<(danhSachPhien[i]->daKetThuc()? "Da dong": "Dang mo")<<"\n";
}
}
void hienThiNguoiMua() const{
unsigned int i;
cout <<"\n========= DANH SACH NGUOI MUA =========\n";
if(danhSachNguoi.empty()){
cout<< "Chú co nguoi mua.\n";
return;
}
for (i=0 ;i< danhSachNguoi.size();++i){
cout <<i+1<<"."<<danhSachNguoi[i]->layMa()
<<"-" <<danhSachNguoi[i]->layTien()
<<"-" <<danhSachNguoi[i]->layLoai()
<<"- So du kha dung:"<< dinhDangTien(danhSachNguoi[i]->laySoDu())
<<"dong- Tien dang giu:"<<dinhDangTien(danhSachNguoi[i]-> layTienDangGiu())
<<"dong\n';
}
}
int chonPhien() const{
int chon;
hienThiPhien();
if(danhSachPhien.empty()) return-1;
if(!docSoNguyen("Chon so thu tu phien:",1,(int)danhSachPhien.size(), chon )) return -1;
return chon - 1;
}
int chonNguoiMua() const {
int chon;
hienThiNguoiMua();
if(danhSachNguoi.empty()) return -1;
if(!docSoNguyen("Chon so thu tu nguoi mua:",1,(int)danhSachNguoi.size(),chon)) return -1;
return chon - 1;
}
void dangKyTheoDoi(){
if(danhSachPhien.empty()|| danhSachNguoi.empty()){
cout<<" Can tao phien va nguoi mua truoc.\n;
return;
}
int p= chonPhien();
if(p<0) return;
int n = chonNguoiMua();
if(n<0) return;
danhSachPhien[p]->dangKyTheoDoi(danhSachNGuoi[n]);
}

