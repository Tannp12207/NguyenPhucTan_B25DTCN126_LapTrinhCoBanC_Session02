#include <stdio.h>
#include <math.h>   // Thý vi?n toán h?c: pow(), sqrt(), fabs()

int main() {
    int a = 2, b = 3, c = 1;   // Khai báo và kh?i t?o giá tr? cho 3 bi?n s? nguyên
    double S;                  // Bi?n lýu k?t qu? (double ð? ch?a giá tr? th?p phân)

    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2 * a)
        - (pow(b, 3) / pow(c, 2))
        + sqrt(fabs(a - b));

    printf("Gia tri cua bieu thuc S = %.4lf\n", S);

    return 0;
}
