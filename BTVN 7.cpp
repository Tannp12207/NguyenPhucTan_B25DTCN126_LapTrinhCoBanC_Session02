#include <stdio.h>

int main() {
    int number = 12345;   // Khai báo và kh?i t?o bi?n number
    int n = number;       // Sao chép giá tr? ð? thao tác
    int sum = 0;          // Bi?n lýu t?ng các ch? s?

    // L?p tách t?ng ch? s? và c?ng vào sum
    sum += n % 10;   // L?y ch? s? hàng ðõn v?
    n /= 10;         // B? ch? s? hàng ðõn v?

    sum += n % 10;   // L?y ch? s? hàng ch?c
    n /= 10;

    sum += n % 10;   // L?y ch? s? hàng trãm
    n /= 10;

    sum += n % 10;   // L?y ch? s? hàng ngh?n
    n /= 10;

    sum += n % 10;   // L?y ch? s? hàng ch?c ngh?n

    printf("So ban dau: %d\n", number);
    printf("Tong cac chu so: %d\n", sum);

    return 0;
}
