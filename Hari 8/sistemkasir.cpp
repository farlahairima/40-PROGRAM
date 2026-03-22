#include <stdio.h>

int main() {
    float harga, total;
    int jumlah;

    printf("Harga barang: ");
    scanf("%f", &harga);
    printf("Jumlah beli: ");
    scanf("%d", &jumlah);

    total = harga * jumlah;
    if(total > 100000) {
        total = total * 0.9; // Diskon 10%
        printf("Dapat diskon 10%%!\n");
    }

    printf("Total Bayar: Rp %.2f\n", total);
    return 0;
}