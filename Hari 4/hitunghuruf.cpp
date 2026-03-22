#include <stdio.h>
int main() {
    char line[150];
    int v = 0, k = 0;
    printf("Masukkan kalimat: ");
    scanf(" %[^\n]", line);
    for (int i = 0; line[i] != '\0'; ++i) {
        if (line[i] == 'a' || line[i] == 'e' || line[i] == 'i' || line[i] == 'o' || line[i] == 'u') v++;
        else if ((line[i] >= 'a' && line[i] <= 'z')) k++;
    }
    printf("Vokal: %d, Konsonan: %d", v, k);
    return 0;
}