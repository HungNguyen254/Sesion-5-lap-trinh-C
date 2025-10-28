#include <stdio.h>
#include <string.h>
int main () {
	int electric;
	int type;
	double phu_phi;
	int tien_dien;
	long tong_tien_dien;
	printf("Nhap tien dien tieu thu trong thang(Kwh):");
	scanf("%d",&electric);
	printf("loai ho tieu dung cua ban(hogiadinh,hokinhdoanh,hosanxuat):");
	scanf(" %d",&type);
	switch (type) {
		case 1:
			phu_phi=0.05;
			printf("ho gia dinh\n");
			break;
		case 2:
			phu_phi=0.1;
			printf("ho kinh doanh\n");
			break;
		case 3:
			phu_phi=0.08;
			printf("ho san xuat\n");
			break;		
	}
	if (electric > 0 && electric <50) {
		printf("bac 1\n");
		tien_dien=1500;
	}else if (electric>51 && electric <100 ){
		printf("bac 2\n");
		tien_dien=2000;
	}else if (electric > 101 && electric < 200) {
		printf("bac 3\n");
		tien_dien= 2500;
	}else {
		printf("bac 4\n");	
		tien_dien= 3000;
	}
	tong_tien_dien=electric*tien_dien+((electric*tien_dien)*phu_phi);
	printf("tong tien dien tieu thu trong thang la:%ld",tong_tien_dien);
	return 0;
}
