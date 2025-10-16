#include <stdio.h>

int main() {
    int a = 10;     // so nguyen thu nhat
    int b = 20;     // so nguyen thu hai
    float c = 5.5;  // so thuc

    float sum_all = a + b + c;   // tong cua ca 3 so (kieu float)
    int sum_int = a + b + (int)c; // tong phan nguyen cua 3 so (kieu int)

    printf("Gia tri a = %d\n", a);
    printf("Gia tri b = %d\n", b);
    printf("Gia tri c = %.2f\n", c);
    printf("Tong cua ca 3 so (float) = %.2f\n", sum_all);
    printf("Tong phan nguyen cua 3 so (int) = %d\n", sum_int);

    return 0;
}
