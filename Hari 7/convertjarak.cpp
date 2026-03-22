#include <stdio.h>

int main() {
    float km, m, cm;
    printf("Masukkan jarak (KM): ");
    scanf("%f", &km);

    m = km * 1000;
    cm = km * 100000;

    printf("%.2f KM = %.2f Meter\n", km, m);
    printf("%.2f KM = %.2f CM\n", km, cm);
    return 0;
}