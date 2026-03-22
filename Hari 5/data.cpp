#include <stdio.h>
struct Mahasiswa {
    char nama[50];
    int nim;
    float ipk;
};
int main() {
    struct Mahasiswa m1 = {"Farla", 825250024, 3.90};
    printf("Nama: %s\nNIM: %d\nIPK: %.2f", m1.nama, m1.nim, m1.ipk);
    return 0;
}