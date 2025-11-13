#include <stdio.h>
#include <string.h>
int main() {
    char chuoi[] = "Phung Quang Huy";
    int dem = 0;
    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (isalpha(chuoi[i])) {  
            dem++;
        }
    }
    printf("So ky tu la chu cai trong chuoi la: %d\n", dem);
    return 0;
}

