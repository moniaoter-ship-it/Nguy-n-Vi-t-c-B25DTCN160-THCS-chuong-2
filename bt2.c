#include <stdio.h>

int main() {
    int x, y;
    printf("Nhap x: ");
    scanf("%d", &x);
    printf("Nhap y: ");
    scanf("%d", &y);

    printf("Tong: %d\n", x + y);
    printf("Hieu: %d\n", x - y);
    printf("Tich: %d\n", x * y);
    printf("Thuong: %d\n", x / y);
    printf("Du: %d\n", x % y);

    printf("x > y: %d\n", x > y);
    printf("x < y: %d\n", x < y);
    printf("x == y: %d\n", x == y);

    return 0;
}
