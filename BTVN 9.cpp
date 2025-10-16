#include <stdio.h>
#include <math.h>   // Thý vi?n toán h?c ð? dùng pow() và sqrt()

int main() {
    int a = 2, b = 3, c = 1;   // Khai báo và kh?i t?o 3 bi?n s? nguyên
    double A;                  // Bi?n lýu k?t qu? (dùng double v? có cãn b?c hai)

    A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    printf("Gia tri bieu thuc A = %.2lf\n", A);

    return 0;
}
