#include <stdio.h>

int main () {
	
	// Khai bao 2 so nguyen va 1 so thuc
	int a = 1;
	int b = 6;
	float c = 2.07;
	
	// Tong 3 so
	float sum1 = a + b + c;
	
	// Tong phan nguyen 3 so
	int sum2 = a + b + c;
	
	// In ket qua
	printf("Tong 3 so la %.2f\n", sum1);
	printf(" Tong phan nguyen 3 so la %d\n", sum2);
	
	return 0;
}
