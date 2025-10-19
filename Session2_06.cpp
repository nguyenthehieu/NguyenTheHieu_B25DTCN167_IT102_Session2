#include <stdio.h>

int main () {
	// Khai bao gia tri 
	int a = 1, b = 6, c = 2, d = 7;
	
	// Tinh gia tri bieu thuc
	int A = a * b - 2 * c + 3 * (a - d);
	
	// In ket qua
	printf("Gia tri bieu thuc A la %d\n", A);
	
	return 0;
}
