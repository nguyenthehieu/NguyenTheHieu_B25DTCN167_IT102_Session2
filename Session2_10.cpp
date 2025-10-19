#include <stdio.h>
#include <math.h> 

int main() {
  
    int a = 3;  
    int b = 4;  
    int c = 2; 

    float S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) + ((a * b) / (double)c) - sqrt(fabs(a - b) + pow(c, 2));

    printf("Ket qua cua bieu thuc S là: %.2f\n", S);

    return 0;
}

