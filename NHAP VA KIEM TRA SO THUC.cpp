bool docSoThuc(const string& loiNhac, double nhoNhat, double lonNhat, double& ketQua) {
    string dong;
    while (true) {
        if (!docDong(loiNhac, dong)) return false;
        stringstream ss(dong);
        char thua;
        double so;
        if (dong.empty() || !(ss >> so) || (ss >> thua) || so != so ||
            so > 1.0e100 || so < -1.0e100) {
            cout << "Du lieu khong hop le. Hay nhap mot so.\n";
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

