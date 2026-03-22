#include <stdio.h>
int main() {
    char s[100];
    int i;
    printf("Masukkan string: ");
    scanf("%s", s);
    for (i = 0; s[i] != '\0'; ++i);
    printf("Panjang string: %d", i);
    return 0;
}