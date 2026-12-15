#include <stdio.h>

#define MAX 50

/* a. rata-rata kelas */
float rataRata(float nilai[], int n) {
    int i;
    float total = 0.0;
    for (i = 0; i < n; i++) {
        total += nilai[i];
    }
    return total / n;
}

/* b. predikat dari nilai */
char predikat(float nilai) {
    if (nilai >= 85) return 'A';
    if (nilai >= 75) return 'B';
    if (nilai >= 65) return 'C';
    if (nilai >= 50) return 'D';
    return 'E';
}

/* c. bubble sort menurun, NIM ikut tertukar */
void urutkan(float nilai[], int nim[], int n) {
    int i, j, tempNim;
    float tempNilai;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (nilai[j] < nilai[j + 1]) {
                /* tukar nilai */
                tempNilai = nilai[j];
                nilai[j] = nilai[j + 1];
                nilai[j + 1] = tempNilai;

                /* tukar NIM pasangannya */
                tempNim = nim[j];
                nim[j] = nim[j + 1];
                nim[j + 1] = tempNim;
            }
        }
    }
}

/* d. linear search NIM, return index atau -1 */
int cariNim(int nim[], int n, int target) {
    int i;
    for (i = 0; i < n; i++) {
        if (nim[i] == target) {
            return i;
        }
    }
    return -1;
}

void main() {
    int nim[MAX], n, i, target, pos;
    float nilai[MAX], rata;

    printf("Jumlah mahasiswa: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Jumlah mahasiswa tidak valid\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("Mahasiswa ke-%d\n", i + 1);
        printf("  NIM   : ");
        scanf("%d", &nim[i]);
        printf("  Nilai : ");
        scanf("%f", &nilai[i]);
    }

    rata = rataRata(nilai, n);
    urutkan(nilai, nim, n);

    printf("\n=== PERINGKAT ===\n");
    printf("%-5s %-12s %-9s %s\n", "Rank", "NIM", "Nilai", "Predikat");
    for (i = 0; i < n; i++) {
        printf("%-5d %-12d %-9.2f %c\n",
               i + 1, nim[i], nilai[i], predikat(nilai[i]));
    }

    printf("\nRata-rata kelas = %.2f\n", rata);
    printf("Tertinggi = %.2f (%d), Terendah = %.2f (%d)\n",
           nilai[0], nim[0], nilai[n - 1], nim[n - 1]);

    printf("\nCari NIM: ");
    scanf("%d", &target);

    pos = cariNim(nim, n, target);
    if (pos == -1) {
        printf("NIM %d tidak ditemukan\n", target);
    } else {
        printf("NIM %d -> peringkat %d, nilai %.2f, predikat %c\n",
               target, pos + 1, nilai[pos], predikat(nilai[pos]));
    }

}
