#include <stdio.h>

int main(){
    float c, f, k;
    printf("masukkan suhu dalam celcius: ");
    scanf("%f", &c);

f = (c * 9 / 5) + 32;
k = c + 273.15;

printf("%.2f celcius = %.2f fahrenheit\n", c, f);
printf("%.2f celcius = &.2f kelvin\n", c, k);

return 0;
}