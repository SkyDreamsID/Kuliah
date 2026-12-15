#include <stdio.h>

#define MAX 10

/* a. perkalian matriks: c = a x b, a berukuran m x n, b n x p */
void kaliMatriks(int a[][MAX], int b[][MAX], int c[][MAX], int m, int n, int p) {
    int i, j, k;

    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            c[i][j] = 0;
            for (k = 0; k < n; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
}

/* d. transpose */
void transpose(int a[][MAX], int t[][MAX], int baris, int kolom) {
    int i, j;

    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            t[j][i] = a[i][j];
        }
    }
}

void tampil(int x[][MAX], int baris, int kolom) {
    int i, j;

    for (i = 0; i < baris; i++) {
        for (j = 0; j < kolom; j++) {
            printf("%4d", x[i][j]);
        }
        printf("\n");
    }
}

void main() {
    int a[MAX][MAX], b[MAX][MAX], c[MAX][MAX], t[MAX][MAX];
    int m, n, p, i, j;
    int maks, posI, posJ, total = 0;

    printf("Ukuran m n p: ");
    scanf("%d %d %d", &m, &n, &p);

    if (m < 1 || n < 1 || p < 1 || m > MAX || n > MAX || p > MAX) {
        printf("Ukuran tidak valid\n");
        return;
    }

    printf("Matriks A (%dx%d):\n", m, n);
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Matriks B (%dx%d):\n", n, p);
    for (i = 0; i < n; i++) {
        for (j = 0; j < p; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    kaliMatriks(a, b, c, m, n, p);

    printf("\nC = A x B (%dx%d):\n", m, p);
    tampil(c, m, p);

    /* b. elemen terbesar + posisi, sekalian total */
    maks = c[0][0];
    posI = 0;
    posJ = 0;
    for (i = 0; i < m; i++) {
        for (j = 0; j < p; j++) {
            total += c[i][j];
            if (c[i][j] > maks) {
                maks = c[i][j];
                posI = i;
                posJ = j;
            }
        }
    }

    printf("\nTerbesar = %d di posisi [%d][%d]\n", maks, posI, posJ);
    printf("Total = %d, rata-rata = %.2f\n", total, (float)total / (m * p));

    /* d. transpose C */
    transpose(c, t, m, p);
    printf("\nTranspose C (%dx%d):\n", p, m);
    tampil(t, p, m);
}
