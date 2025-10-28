#include<stdio.h>
int main(){
    float thuNhap, thueSuat, thuePhaiDong;
    printf("Nhap thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);
    if (thuNhap <= 5)
        thueSuat = 5;
    else if (thuNhap <= 10)
        thueSuat = 10;
    else
        thueSuat = 15;
    thuePhaiDong = thuNhap * thueSuat / 100;
    printf("So tien thue phai dong: %.2f trieu dong", thuePhaiDong);
    return 0;
}
