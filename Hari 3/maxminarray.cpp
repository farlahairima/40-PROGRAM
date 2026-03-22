#include <stdio.h>

int main(){
    int a[10], n, max, min;
    printf("masukkan jumlah elemen (max 10): ");
    scanf("%d", &n);

    printf("masukkan %d angka:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    max = min = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a [i];
    }

    printf("nilai terbesar: %d\n", max);
    printf("nilai terkecil: %d\n", min);

    return 0;
}