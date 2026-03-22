#include <stdio.h>
float luasPersegi(float s) { return s * s; }
int main() {
    float sisi;
    printf("Masukkan sisi: ");
    scanf("%f", &sisi);
    printf("Luas: %.2f", luasPersegi(sisi));
    return 0;
}