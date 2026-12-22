string taoThoiGian() {
    time_t bayGio = time(NULL);
    tm *tg = localtime(&bayGio);
    char chuoi[40];
    if (tg == NULL) return "Khong xac dinh";
    strftime(chuoi, sizeof(chuoi), "%d/%m/%Y %H:%M:%S", tg);
    return string(chuoi);
}

