#include <stdio.h>
#include <string.h>
int main() {
    char s[100], c;
    int count = 0;
    strcpy(s, "Xin chao ChatGPT");
    printf("Nhap 1 ky tu bat ky: ");
    scanf("%c", &c);
    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == c) count++;
    }
    printf("Ky tu '%c' xuat hien %d lan trong chuoi\n", c, count);
    return 0;
}

