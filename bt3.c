#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    printf("Ca hai > 0: %d\n", (a > 0 && b > 0));
    printf("It nhat 1 so chan: %d\n", (a % 2 == 0 || b % 2 == 0));

    return 0;
}
