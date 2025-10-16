#include <stdio.h>

int main() {
    int a = 5;   // so nguyen thu nhat
    int b = 4;   // so nguyen thu hai
    int c = 3;   // so nguyen thu ba
    int d = 2;   // so nguyen thu tu

    int A = a * b - 2 * c + 3 * (a - d); // tinh gia tri bieu thuc

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("c = %d\n", c);
    printf("d = %d\n", d);
    printf("Gia tri cua bieu thuc A = %d\n", A);

    return 0;
}
