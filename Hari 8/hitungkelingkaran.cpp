#include <stdio.h>

int main() {
    float r, keliling;
    printf("Masukkan jari-jari: ");
    scanf("%f", &r);

    keliling = 2 * 3.14 * r;
    printf("Keliling Lingkaran: %.2f\n", keliling);
    return 0;
}