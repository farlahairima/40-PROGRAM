#include <stdio.h>
int main() {
    long long n;
    int count = 0;
    printf("Masukkan angka: ");
    scanf("%lld", &n);
    while (n != 0) {
        n /= 10;
        ++count;
    }
    printf("Jumlah digit: %d", count);
    return 0;
}