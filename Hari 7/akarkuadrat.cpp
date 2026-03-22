#include <stdio.h>
#include <math.h>

int main(){
    double angka, akar;
    printf("Masukkan angka: ");
    scanf("%lf", &angka);
    akar = sqrt(angka);
    printf("Akar kuadrat dari %.2lf adalah %.2lf\n", angka, akar);
    return 0;
}