#include<stdio.h>
int main(){
	int diemTrungBinh;
	printf("nhap diem trung binh:");
	scanf("%d", &diemTrungBinh);
	if(diemTrungBinh>=8) printf("hoc luc gioi");
    else if(diemTrungBinh>=6.5) printf("hoc luc kha");
	else if(diemTrungBinh>=5) printf("hoc luc trung binh");
	else printf("hoc luc yeu");
	return 0;
}
