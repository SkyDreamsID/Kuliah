#include <stdio.h>

#define MAX 100

void main() {
    int a[MAX];
    int n, i;
    int terbesar, terkecil;
    int jumlah_besar = 0;
    float total = 0.0;
    float rata;

    printf("Jumlah data (max 100): ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Jumlah data tidak valid\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &a[i]);
        total += a[i];
    }

    rata = total / n;

    terbesar = a[0];
    terkecil = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > terbesar) terbesar = a[i];
        if (a[i] < terkecil) terkecil = a[i];
    }

    for (i = 0; i < n; i++) {
        if (a[i] > rata) jumlah_besar++;
    }

    printf("\nTotal           = %.0f\n", total);
    printf("Rata-rata       = %.2f\n", rata);
    printf("Terbesar        = %d\n", terbesar);
    printf("Terkecil        = %d\n", terkecil);
    printf("Di atas rata2   = %d data\n", jumlah_besar);

}
