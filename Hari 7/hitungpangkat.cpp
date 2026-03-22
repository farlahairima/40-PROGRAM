#include <stdio.h>

long pangkat(int base, int exp) {
    long res = 1;
    for(int i=0; i<exp; i++) res *= base;
    return res;
}

int main() {
    int b, e;
    printf("Masukkan angka dan pangkatnya: ");
    scanf("%d %d", &b, &e);
    printf("Hasil: %ld\n", pangkat(b, e));
    return 0;
}