#include<stdio.h>
int main(){
    float HeSoLuong, ngayCong, phuCap, Thuong = 0, Luong;
    int chucVu;
    printf("nhap chuc vu (nhan vien: 1, to truong: 2, quan ly: 3): ");
    scanf("%d", &chucVu);
    printf("so ngay cong: ");
    scanf("%f", &ngayCong);
    printf("nhap he so luong: ");
    scanf("%f", &HeSoLuong);
    if (chucVu < 1 || chucVu > 3 || ngayCong < 0 || HeSoLuong <= 0) {
        printf("Du lieu khong hop le.");
        return 0;
    }
    if (chucVu == 1)
        phuCap = 500000;
    else if (chucVu == 2)
        phuCap = 1000000;
    else
        phuCap = 2000000;
    if (ngayCong > 26)
        Thuong = (ngayCong - 26) * 200000;
    else
        Thuong = 0;
    Luong = ngayCong * 160000 * HeSoLuong + phuCap + Thuong;
    printf("Luong thang cua nhan vien: %.0f VND", Luong);
    return 0;
}
