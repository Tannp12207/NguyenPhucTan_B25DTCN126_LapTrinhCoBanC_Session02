#include <stdio.h>

int main() {
    short a = 10;             // so nguyen nho, 2 byte
    int b = 1000;             // so nguyen thong thuong, 4 byte
    long c = 100000L;         // so nguyen lon, 4 hoac 8 byte tuy he thong
    long long d = 1000000000; // so nguyen rat lon, 8 byte

    unsigned short e = 65000;      // so nguyen khong am nho, 2 byte
    unsigned int f = 4000000000U;  // so nguyen khong am, 4 byte
    unsigned long g = 3000000000U; // so nguyen khong am lon, 4 hoac 8 byte
    unsigned long long h = 9000000000000000000ULL; // so nguyen khong am rat lon, 8 byte

    char ch = 'A'; // ky tu, 1 byte

    printf("short a = %d\n", a);
    printf("int b = %d\n", b);
    printf("long c = %ld\n", c);
    printf("long long d = %lld\n", d);
    printf("unsigned short e = %u\n", e);
    printf("unsigned int f = %u\n", f);
    printf("unsigned long g = %lu\n", g);
    printf("unsigned long long h = %llu\n", h);
    printf("char ch = %c\n", ch);

    return 0;
}
