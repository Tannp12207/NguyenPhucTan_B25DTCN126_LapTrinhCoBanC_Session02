#include <stdio.h>

int main() {
    int a = 20;  // so nguyen thu nhat
    int b = 5;   // so nguyen thu hai

    int sum = a + b;      // tong cua hai so
    int difference = a - b; // hieu cua hai so
    int product = a * b;  // tich cua hai so
    int quotient = a / b; // thuong cua hai so (lay phan nguyen)

    printf("Tong cua %d va %d la %d\n", a, b, sum);
    printf("Hieu cua %d va %d la %d\n", a, b, difference);
    printf("Tich cua %d va %d la %d\n", a, b, product);
    printf("Thuong cua %d va %d la %d\n", a, b, quotient);

    return 0;
}
