#include <stdio.h>

#define MAX 10

/* a. perkalian matriks: c = a x b */
void kaliMatriks(int a[][MAX], int b[][MAX], int c[][MAX], int n) {
    int i, j, k;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            c[i][j] = 0;                 /* WAJIB di-nol-kan dulu */
            for (k = 0; k < n; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

/* b. transpose */
void transpose(int a[][MAX], int t[][MAX], int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            t[j][i] = a[i][j];
        }
    }
}

/* c. simetris? */
int cekSimetris(int a[][MAX], int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (a[i][j] != a[j][i]) {
                return 0;                /* satu beda langsung gagal */
            }
        }
    }
    return 1;
}

/* d. matriks identitas? */
int cekIdentitas(int a[][MAX], int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) return 0;
            if (i != j && a[i][j] != 0) return 0;
        }
    }
    return 1;
}

/* e. trace = jumlah diagonal utama */
int trace(int a[][MAX], int n) {
    int i, jumlah = 0;

    for (i = 0; i < n; i++) {
        jumlah += a[i][i];
    }
    return jumlah;
}

void tampil(int m[][MAX], int n) {
    int i, j;

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }
}

void main() {
    int a[MAX][MAX], b[MAX][MAX], t[MAX][MAX];
    int n, i, j;

    printf("Ukuran matriks n: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Ukuran tidak valid\n");
        return;
    }

    printf("Masukkan matriks A (%dx%d):\n", n, n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    kaliMatriks(a, a, b, n);   /* B = A x A */
    transpose(a, t, n);

    printf("\nA:\n");
    tampil(a, n);

    printf("\nB = A x A:\n");
    tampil(b, n);

    printf("\nTranspose A:\n");
    tampil(t, n);

    printf("\nSimetris? %s\n", cekSimetris(a, n) ? "Ya" : "Tidak");
    printf("Trace = %d\n", trace(a, n));
    printf("Identitas? %s\n", cekIdentitas(a, n) ? "Ya" : "Tidak");

}
