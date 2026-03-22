#include <stdio.h>

int main() {
    float nilai;
    printf("Masukkan nilai ujian (0-100): ");
    scanf("%f", &nilai);

    if (nilai >= 70) {
        printf("Selamat! Anda LULUS.\n");
    } else {
        printf("Maaf, Anda TIDAK LULUS. Tetap semangat!\n");
    }
    return 0;
}