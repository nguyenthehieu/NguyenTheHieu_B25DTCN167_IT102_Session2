#include<stdio.h>

int main () {
	// Khai bao hai so nguyen
	int length = 6;
	int wide = 3;
	
	// Chu vi hcn
	int C = 2*( length + wide );
	
	// Dien tich hcn
	int S = length * wide;
	
	// In ket qua
	printf("Chieu dai = %d, Chieu rong = %d\n", length, wide);
	printf("Chu vi HCN = %d\n", C);
	printf("DIen tich HCN = %d\n", S);
	
	return 0;
}
