#include <stdio.h>

int main () {
	int a,b;
	printf("Nhap so nguyen a:");
	scanf("%d",&a);
	printf("Nhap so nguyen b:");
	scanf("%d",&b);
	if (a>b) {
		printf("so %d lon hon so %d",a,b);
	}else if (a<b){
		printf("so %d lon hon so %d",b,a);
	}else if (a==b) {
		printf("Hai so bang nhau");
	}else {
		printf("Hai so khac nhau");
	}
	return 0;
}
