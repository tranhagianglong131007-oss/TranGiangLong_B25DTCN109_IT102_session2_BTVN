#include<stdio.h>
int main() {
   // khai bao bien
    int number = 12345;     
    // tong cac chu so
	int sum;  
	    
    // tinh tung so
    int a = number % 10;
    int b = (number / 10) % 10;
    int c = (number / 100) %10;
    int d = (number / 1000) % 10;
    int e = (number / 10000) % 10;
    sum = a + b + c + d + e;
    printf("tong cac chu so la %d", sum);
    
    return 0;
}



