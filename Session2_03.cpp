#include <stdio.h>

int main() {
    // Khai bao so nguyen
    int num1 = 12;  
    int num2 = 4;  
    
    // Tong hai so
    int sum = num1 + num2;
    
    // Hieu hai so
    int difference = num1 - num2;
    
    // Tich hai so
     int product = num1 * num2;
    
    // Thuong hai so
    int quotient = num1 / num2;

    // In ket qua
    printf("Tong cua %d và %d là: %d\n", num1, num2, sum);
    printf("Hieu cua %d và %d là: %d\n", num1, num2, difference);
    printf("Tich cua %d và %d là: %d\n", num1, num2, product);
    printf("Thuong cua %d và %d là: %d\n", num1, num2, quotient);
    
    return 0;
}

