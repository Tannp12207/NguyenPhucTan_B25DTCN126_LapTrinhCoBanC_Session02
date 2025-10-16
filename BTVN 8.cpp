#include <stdio.h>

int main() {
    int number = 12345;   // Khai báo và kh?i t?o bi?n
    int n = number;       // Sao chép giá tr? ð? thao tác
    int result = 0;       // Bi?n lýu k?t qu? sau khi ð?o ngý?c

    // L?p ð? tách và ghép ngý?c t?ng ch? s?
    result = result * 10 + n % 10;   // L?y ch? s? cu?i, ghép vào result
    n /= 10;                         // B? ch? s? cu?i

    result = result * 10 + n % 10;
    n /= 10;

    result = result * 10 + n % 10;
    n /= 10;

    result = result * 10 + n % 10;
    n /= 10;

    result = result * 10 + n % 10;

    printf("So ban dau: %d\n", number);
    printf("So dao nguoc: %d\n", result);

    return 0;
}
