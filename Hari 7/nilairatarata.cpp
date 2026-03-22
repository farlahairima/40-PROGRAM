#include <stdio.h>

int main() {
    int n;
    float nilai[100],
    total = 0,
    rata_rata;

    printf("Masukkan jumlah mata kuliah: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("Masukkan nilai ke %d: ", i + 1);
        scanf("%f", &nilai[i]);
        total += nilai[i];
    }

    rata_rata = total / n;
    printf("Rata-rata nilai: %.2f\n", rata_rata);
}