bool docDong(const string& loiNhac, string& ketQua) {
    cout << loiNhac;
    if (!getline(cin, ketQua)) return false;
    return true;
}

bool docSoNguyen(const string& loiNhac, int nhoNhat, int lonNhat, int& ketQua) {
    string dong;
    while (true) {
        if (!docDong(loiNhac, dong)) return false;
        stringstream ss(dong);
        char thua;
        int so;
        if (dong.empty() || !(ss >> so) || (ss >> thua)) {
            cout << "Du lieu khong hop le. Hay nhap so nguyen.\n";
            continue;
        }
        if (so < nhoNhat || so > lonNhat) {
            cout << "Gia tri phai nam trong khoang tu " << nhoNhat << " den " << lonNhat << ".\n";
            continue;
        }
        ketQua = so;
        return true;
    }
}

