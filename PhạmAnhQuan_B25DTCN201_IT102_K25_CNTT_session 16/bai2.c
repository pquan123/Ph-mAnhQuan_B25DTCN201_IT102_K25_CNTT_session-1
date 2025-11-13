#include<stdio.h>
#include<string.h>
int main() {
    char arr[100] = "Quang Huy"; 
    printf("Chuoi: %s\n", arr);
    printf("Cac ky tu trong chuoi: ");
    for (int i = 0; i < strlen(arr); i++) {
        printf("%c ", arr[i]); 
    }
    return 0;
}

