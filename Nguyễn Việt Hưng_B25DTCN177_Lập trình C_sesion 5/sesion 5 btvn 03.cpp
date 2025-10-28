#include <stdio.h>

int main () {
	double a;
	printf("Nhap diem trung binh cua sinh vien:");
	scanf("%lf",&a);
	if (a>=8){
		printf("Hoc luc gioi");
	}else if (a>=6.5){
		printf("Hoc luc kha");
	}else if (a>=5){
		printf("Hoc luc trung binh");
	}else {
		printf("Hoc luc yeu");
	}
	return 0;
}
