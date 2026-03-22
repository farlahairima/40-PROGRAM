#include <stdio.h>

int main() {
    char c;
    printf("Masukkan sebuah karakter: ");
    scanf(" %c", &c);

    if (c >= 'A' && c <= 'Z')
        printf("%c adalah Huruf Kapital.\n", c);
    else if (c >= 'a' && c <= 'z')
        printf("%c adalah Huruf Kecil.\n", c);
    else
        printf("%c bukan karakter alfabet.\n", c);

    return 0;
}