#include <stdio.h>

int main() {
    float r, luas;
    const float PI = 3.14159;

    printf("Masukkan jari-jari lingkaran: ");
    scanf("%f", &r);

    luas = PI * r * r;
    printf("Luas lingkaran adalah: %.2f\n", luas);
    
    return 0;