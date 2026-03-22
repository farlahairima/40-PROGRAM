#include <stdio.h>

int main() {
    int skor;
    printf("Masukkan skor (0-100): ");
    scanf("%d", &skor);

    if(skor >= 85) printf("Grade: A\n");
    else if(skor >= 75) printf("Grade: B\n");
    else if(skor >= 65) printf("Grade: C\n");
    else printf("Grade: D/E\n");
    
    return 0;
}