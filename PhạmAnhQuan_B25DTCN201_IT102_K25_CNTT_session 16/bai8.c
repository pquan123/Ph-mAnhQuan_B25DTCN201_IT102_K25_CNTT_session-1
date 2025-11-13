#include<stdio.h>
#include<string.h>

int main() {
    char chuoi[] = "hello world";
    if (chuoi[0] != '\0') {
        chuoi[0] = toupper(chuoi[0]);
    }
    for (int i = 1; chuoi[i] != '\0'; i++) {
        if (chuoi[i - 1] == ' ' && isalpha(chuoi[i])) {
            chuoi[i] = toupper(chuoi[i]);
        }
    }
    printf("Chuoi sau khi viet hoa chu cai dau: %s\n", chuoi);
    return 0;
}

