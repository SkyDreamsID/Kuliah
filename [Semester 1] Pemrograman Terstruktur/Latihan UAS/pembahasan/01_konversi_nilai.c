#include <stdio.h>

void main() {
    float nilai;

    printf("Masukkan nilai (0-100): ");
    scanf("%f", &nilai);

    if (nilai < 0 || nilai > 100) {
        printf("Nilai tidak valid\n");
    } else if (nilai >= 85) {
        printf("Nilai %.2f -> Grade A\n", nilai);
    } else if (nilai >= 75) {
        printf("Nilai %.2f -> Grade B\n", nilai);
    } else if (nilai >= 65) {
        printf("Nilai %.2f -> Grade C\n", nilai);
    } else if (nilai >= 50) {
        printf("Nilai %.2f -> Grade D\n", nilai);
    } else {
        printf("Nilai %.2f -> Grade E\n", nilai);
    }

}
