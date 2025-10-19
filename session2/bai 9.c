#include<stdio.h>
#include<math.h>
int main(){
	int a = 5, b = 2, c = 7;

	float A = pow(a,3) + pow(b, 2) + 2 * c + sqrt(a + b - c);
	printf("ket qua cua bieu thuc tren la %f", A);
	
	return 0;
}
