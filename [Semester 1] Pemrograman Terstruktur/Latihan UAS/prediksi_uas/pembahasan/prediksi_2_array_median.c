#include <stdio.h>

#define MAX 50

/* a. rata-rata */
float rataRata(int a[], int n) {
    int i, total = 0;

    for (i = 0; i < n; i++) {
        total += a[i];
    }
    return (float)total / n;
}

/* b. bubble sort menaik */
void urutkan(int a[], int n) {
    int i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

/* c. median: ganjil -> elemen tengah, genap -> rata-rata dua elemen tengah */
float median(int a[], int n) {
    if (n % 2 == 1) {
        return a[n / 2];
    }
    return (a[n / 2 - 1] + a[n / 2]) / 2.0;
}

/* d. cari nilai, return index atau -1 */
int cari(int a[], int n, int x) {
    int i;

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            return i;
        }
    }
    return -1;
}

void main() {
    int a[MAX], n, i, x, pos;
    float rata, med;

    printf("Jumlah data: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Jumlah data tidak valid\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }

    rata = rataRata(a, n);
    urutkan(a, n);
    med = median(a, n);

    printf("\nData terurut: ");
    for (i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }

    printf("\nRata-rata = %.2f\n", rata);
    printf("Median    = %.2f\n", med);

    printf("\nCari nilai: ");
    scanf("%d", &x);

    pos = cari(a, n, x);
    if (pos == -1) {
        printf("Nilai %d tidak ditemukan\n", x);
    } else {
        printf("Nilai %d ada di posisi ke-%d (index %d)\n", x, pos + 1, pos);
    }
}
