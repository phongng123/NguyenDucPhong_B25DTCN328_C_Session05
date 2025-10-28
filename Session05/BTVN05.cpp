#include<stdio.h>
int main(){
	int tuoi;
	float giaVeCoBan = 20000;
    float tiLeTra = 0; 
    float soTienPhaiTra;
	printf("Nhap tuoi cua khach hang:");
	scanf("%d", &tuoi);
	if (tuoi < 0 || tuoi > 120) {
        printf("Tuoi khong hop le");
        return 0;
	}if (tuoi < 6)
        tiLeTra = 0;
    else if (tuoi <= 18)
        tiLeTra = 0.5;
    else if (tuoi <= 60)
        tiLeTra = 1;
    else
        tiLeTra = 0.7;
    soTienPhaiTra = giaVeCoBan * tiLeTra;
    printf("So tien ve: %.0f VND", soTienPhaiTra);
    return 0;
}
