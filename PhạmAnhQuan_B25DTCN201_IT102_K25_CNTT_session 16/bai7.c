#include <stdio.h>
#include <string.h>
int main() {
    char chuoi[] = "he'slo he'slili''";
    int chu_cai = 0, chu_so = 0, ky_tu_dac_biet = 0;
    for (int i = 0; chuoi[i] != '\0'; i++) {
        if (isalpha(chuoi[i])) {
            chu_cai++;
        } else if (isdigit(chuoi[i])) {
            chu_so++;
        } else if (chuoi[i] != ' ' && chuoi[i] != '\n') {
            ky_tu_dac_biet++;
        }
    }
    printf("So ky tu la chu cai: %d\n", chu_cai);
    printf("So ky tu la chu so: %d\n", chu_so);
    printf("So ky tu dac biet: %d\n", ky_tu_dac_biet);
    return 0;
}

