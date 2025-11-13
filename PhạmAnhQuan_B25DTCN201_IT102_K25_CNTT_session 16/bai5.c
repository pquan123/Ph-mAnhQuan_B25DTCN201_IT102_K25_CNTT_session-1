#include <stdio.h>
#include <string.h>
int main() {
    char s[200];
    int count = 0;
    printf("Nhap chuoi: ");
    gets(s);
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] != ' ' && (s[i+1] == ' ' || s[i+1] == '\0')) {
            count++;
        }
    }
    printf("So tu trong chuoi la: %d\n", count);
    return 0;
}

