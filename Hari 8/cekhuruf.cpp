#include <stdio.h>

int main() {
    char c;
    printf("Masukkan satu huruf: ");
    scanf(" %c", &c);

    switch(c) {
        case 'a': case 'i': case 'u': case 'e': case 'o':
        case 'A': case 'I': case 'U': case 'E': case 'O':
            printf("%c adalah Vokal\n", c); break;
        default:
            printf("%c adalah Konsonan\n", c);
    }
    return 0;
}