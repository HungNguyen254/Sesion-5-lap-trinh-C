#include <stdio.h>
#include <string.h>

int main () {
	double salary;
	int workday;
	int chuc_vu;
	long long phu_cap;
	long long thuong;
	long long luong;
	printf("Nhap he so luong cua ban vao:");
	scanf("%lf",&salary);
	printf("Nhap ngay cong cua ban:");
	scanf("%d",&workday);
	printf("nhap chuc vu cua ban vao day:");
	scanf(" %d",&chuc_vu);
	switch (chuc_vu) {
		case 1:
			printf("Nhan Vien");
			phu_cap=500000;
			break;
		case 2:
			printf("To truong");
			phu_cap=1000000;
			break;
		case 3:
			printf("Quan ly");
			phu_cap=2000000;
			break;
	}
	if (workday > 26) {
		thuong=200*(workday-26);
	}else {
		thuong = 0;
	}
	
	luong=workday * 160000 * salary +phu_cap+thuong;
	printf("tien luong cua ban la:%lld\n",luong);
	return 0;
}
