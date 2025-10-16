#include <stdio.h>
#include <math.h>   // Thý vi?n toán h?c: pow(), sqrt(), fabs()

int main() {
    int a = 3, b = 4, c = 2;   // Khai báo và kh?i t?o 3 bi?n s? nguyên
    double S;                  // Bi?n lýu k?t qu? (d?ng s? th?c)

    S = (sqrt(pow(a, 2) + pow(b, 2)) / (c + 1)) 
        + ((double)a * b / c) 
        - sqrt(fabs(a - b) + pow(c, 2));

    printf("Gia tri cua bieu thuc S = %.2lf\n", S);

    return 0;
}
