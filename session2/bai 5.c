#include<stdio.h>
int main() {
	int a=3, b=5;
	float c= 3.5;
	//tong thuc cua 3 so
	float tongThuc= a + b + c;
	//tong nguyen cua 3 so
	int tongNguyen= a + b + (int)c;
	printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %.2f\n", c);
    printf("Tong 3 so (kieu float) = %.2f\n", tongThuc);
    printf("Tong phan nguyen 3 so (kieu int) = %d\n", tongNguyen);
    return 0;
	
}
