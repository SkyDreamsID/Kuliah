#include <stdio.h>

#define MAX 100

void main() {
    int a[MAX];
    int n, i;
    int cari;
    int ketemu = 0;

    printf("Jumlah data (max 100): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Angka yang dicari: ");
    scanf("%d", &cari);

    printf("\nAngka %d ditemukan di posisi: ", cari);
    for (i = 0; i < n; i++) {
        if (a[i] == cari) {
            printf("%d ", i + 1);   /* posisi mulai dari 1 */
            ketemu++;
        }
    }

    if (ketemu == 0) {
        printf("- Data tidak ditemukan\n");
    } else {
        printf("\nMuncul sebanyak %d kali\n", ketemu);
    }

}
