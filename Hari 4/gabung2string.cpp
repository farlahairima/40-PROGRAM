#include <stdio.h>
#include <string.h>
int main() {
    char s1[100] = "Halo ", s2[] = "Farla";
    strcat(s1, s2);
    printf("Hasil: %s", s1);
    return 0;
}