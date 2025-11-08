#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Nhap chuoi: ");
    gets(str);  

    printf("Do dai: %d\n", strlen(str));
    printf("So sanh voi 'hello': %d\n", strcmp(str, "hello"));

    return 0;
}
