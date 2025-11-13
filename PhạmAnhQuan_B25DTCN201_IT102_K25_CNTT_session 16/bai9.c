#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    printf("Nhap chuoi: ");
    fgets(a, sizeof(a), stdin);

    char b;
    printf("Nhap ky tu muon xoa: ");
    scanf("%c", &b);

    int len = strlen(a);
    for (int i = 0; i < len; i++) {
        if (a[i] == b) {
            for (int j = i; j < len; j++) {
                a[j] = a[j + 1];
            }
            i--;
            len--;  
        }
    }
    printf("Chuoi sau khi xoa la: %s", a);
    return 0;
}

