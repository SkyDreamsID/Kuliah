#include <stdio.h>

void main() {
    int n, i;
    float r;
    float total_seri = 0.0;
    float total_paralel = 0.0;

    printf("Jumlah resistor: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("R%d: ", i);
        scanf("%f", &r);

        if (r <= 0) {
            printf("Nilai resistor harus lebih dari 0\n");
            return;
        }

        total_seri += r;            /* R seri = jumlah semua R */
        total_paralel += 1.0 / r;   /* 1/R paralel = jumlah 1/R */
    }

    total_paralel = 1.0 / total_paralel;

    printf("\nR total seri    = %.2f ohm\n", total_seri);
    printf("R total paralel = %.2f ohm\n", total_paralel);

}
