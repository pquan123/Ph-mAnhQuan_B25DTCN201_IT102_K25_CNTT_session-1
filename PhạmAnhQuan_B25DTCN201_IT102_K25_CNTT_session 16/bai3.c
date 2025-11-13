#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    printf("Nhap chuoi: ");
    gets(a);

    int len = strlen(a);
    printf("Chuoi dao nguoc la: ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%c", a[i]);
    }
    return 0;
}

