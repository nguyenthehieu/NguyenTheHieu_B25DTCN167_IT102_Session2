#include <stdio.h>

int main (){ 

    // Khai bao bien 
    int number = 12345;
    
    // Tach tung so
    int a = number%10;
    int b = (number/10)%10;
    int c = (number/100)%10;
    int d = (number/1000)%10;
    int e = number/10000;
    int result = a*10000+b*1000+c*100+d*10+e;
    
    // In ket qua
    printf("Result is %d", result);
    
    return 0;
    
}
