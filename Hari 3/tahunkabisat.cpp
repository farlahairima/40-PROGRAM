#include <stdio.h>

int main() {
    int tahun;
    printf("masukkan tahun: ");
    scanf("%d", &tahun);

    if (((tahun % 4 == 0) && (tahun & 100 != 0)) || (tahun % 400 == 0))
    printf("%d adalah tahun kabisat\n");
    else
    printf("%d bukan tahun kabisat\n");

    return 0;
}