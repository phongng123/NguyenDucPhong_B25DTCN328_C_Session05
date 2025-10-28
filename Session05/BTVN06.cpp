#include<stdio.h>
int main(){
    float a, b, ketQua;
    char toanTu;
    printf("Nhap so a: ");
    scanf("%f", &a);
    printf("Nhap so b: ");
    scanf("%f", &b);
    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &toanTu); 
    switch (toanTu) {
        case 1:
            ketQua = a + b;
            printf("Ket qua: %.2f", ketQua);
            break;
        case 2:
            ketQua = a - b;
            printf("Ket qua: %.2f", ketQua);
            break;
        case 3:
            ketQua = a * b;
            printf("Ket qua: %.2f", ketQua);
            break;
        case 4:
            if (b == 0)
                printf("Loi: Khong the chia cho 0");
            else {
                ketQua = a / b;
                printf("Ket qua: %.2f", ketQua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le");
    }
    return 0;
}
