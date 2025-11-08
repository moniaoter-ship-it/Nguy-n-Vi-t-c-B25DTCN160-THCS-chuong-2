#include <stdio.h>
#include <math.h>

int main() {
    float x;
    printf("Nhap x: ");
    scanf("%f", &x);

    printf("Can bac 2: %.2f\n", sqrt(x));
    printf("x^3 = %.2f\n", pow(x, 3));
    return 0;
}
