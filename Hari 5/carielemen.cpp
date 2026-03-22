#include <stdio.h>
int main() {
    int a[] = {10, 20, 30, 40, 50}, cari, ketemu = 0;
    printf("Cari angka: ");
    scanf("%d", &cari);
    for(int i=0; i<5; i++) {
        if(a[i] == cari) {
            printf("Ditemukan di indeks %d", i);
            ketemu = 1; break;
        }
    }
    if(!ketemu) printf("Tidak ditemukan.");
    return 0;
}