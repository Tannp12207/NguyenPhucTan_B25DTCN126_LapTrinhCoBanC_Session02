#include <stdio.h>

int main() {
    int width = 20;   // chieu rong hinh chu nhat
    int length = 30;  // chieu dai hinh chu nhat

    int perimeter = (width + length) * 2; // chu vi hinh chu nhat
    int area = width * length;            // dien tich hinh chu nhat

    printf("Chieu dai: %d\n", length);
    printf("Chieu rong: %d\n", width);
    printf("Chu vi hinh chu nhat: %d\n", perimeter);
    printf("Dien tich hinh chu nhat: %d\n", area);

    return 0;
}
