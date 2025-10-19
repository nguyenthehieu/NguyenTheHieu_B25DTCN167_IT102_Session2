#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien thuoc cac kieu du lieu co ban

    short a = 10;                // short: so nguyen nho, 2 byte
    int b = 10000;               // int: so nguyen thong thuong, 4 byte
    long c = 1000000;            // long: so nguyen dai, 4 byte
    long long d = 1000000000;    // long long: so nguyên rat dài, 8 byte
    unsigned short e = 500;      // unsigned short: so nguyen duong nho, 2 byte
    unsigned int f = 100000;     // unsigned int: so nguyen duong, 4 byte
    unsigned long g = 10000000;  // unsigned long: so nguyên duong dai, 4 byte
    unsigned long long h = 10000000000; // unsigned long long: so nguyen duong rat dai, 8 byte
    char i = 'A';                // char: ky tu, 1 byte (luu tru ky tu ASCII)

    // In ra gia tri cac bien
    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %u\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char i = %c\n", i);

    return 0;
}

