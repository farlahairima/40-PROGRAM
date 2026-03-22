#include <stdio.h>

int main() {
    int a[2][2],
    b[2][2],
    hasil[2][2];

    printf("Masukkan elemen matriks A (2x2):\n");
    for(int i = 0; i < 2; i++)
    for(int j = 0; j < 2; j++)
    scanf("%d", &a[i][j]);

    printf("Masukkan elemen matriks B (2x2):\n");
    for(int i = 0; i < 2; i++)
    for(int j = 0; j < 2; j++) {
        hasil[i][j] = a[i][j] + b[i][j];
        printf("&d ", hasil[i][j]);
    }
    printf("\n");
}