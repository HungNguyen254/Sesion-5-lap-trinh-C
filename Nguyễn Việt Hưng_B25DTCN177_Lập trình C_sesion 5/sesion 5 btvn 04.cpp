#include <stdio.h>
#include <math.h>

int main () {
	double a;
	int hire;
	double thue_phai_dong;
	printf("Nhap thu nhap 1 thang cua ban (Trieu dong):");
	scanf("%lf",&a);
	if (a<=5) {
		hire=5;
	}else if(a<=10) {
		hire=10;
	}else {
		hire=15;
	}
	thue_phai_dong=a*(hire/100.0);0
	printf("so thue thu nhap phai dong la:%.2lf\n",thue_phai_dong);
	return 0;
}
