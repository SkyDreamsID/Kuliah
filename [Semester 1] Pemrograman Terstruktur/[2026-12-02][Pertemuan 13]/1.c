#include <stdio.h>

int n, i, j, k;

void main() {
    printf("Masukkan jumlah bilangan (n): ");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Bilangan ke-%d : ", i + 1);
        scanf("%d", &a[i]);
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] < a[j + 1]) {
                k = a[j];
                a[j] = a[j + 1];
                a[j + 1] = k;
            }
        }
    }
    printf("Hasil urutan (terbesar ke terkecil): ");
    for (i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");
}