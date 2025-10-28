#include <stdio.h>

int main () {
	double a,b,ket_qua;
	char toan_tu;
	printf("nhap so thuc a:");
	scanf(" %lf",&a);
	
	printf("nhap so thuc b:");
	scanf(" %lf",&b);
	
	getchar();
	
	printf("nhap ky hieu toan tu:");
	scanf(" %c",&toan_tu);
	switch(toan_tu){
		case '+':
			ket_qua=a+b;
			printf("Vay ket qua cua toan tu + la:%.2lf\n",ket_qua);
			break;
		case '-':
			ket_qua=a-b;
			printf("Vay ket qua cua toan tu - la:%.2lf\n",ket_qua);
			break;
		case '/':
			if (b==0){
				printf("loi khong the chia cho 0");
			}else {
				ket_qua=a/b;
				printf("Vay ket qua cua toan tu / la %.2lf\n",ket_qua);
			}
			break;
			case '*':
			ket_qua=a*b;
			printf("Vay ket qua cua toan tu * la %.2lf\n",ket_qua);
			break;
		default:
		printf("toan tu khong hop le");
		break;
}
return 0;			
}
