string dinhDangTien(double tien) {
    stringstream ss;
    ss << fixed << setprecision(0) << tien;
    return ss.str();
}

