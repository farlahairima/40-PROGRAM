#include <stdio.h>
int main() {
    int var = 5;
    int *ptr = &var;
    printf("Nilai: %d\n", var);
    printf("Alamat: %p\n", (void*)&var);
    printf("Alamat via Pointer: %p\n", (void*)ptr);
    return 0;
}