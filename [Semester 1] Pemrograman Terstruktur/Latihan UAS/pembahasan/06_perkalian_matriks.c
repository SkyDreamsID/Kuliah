#include <stdio.h>

#define BARIS_A  2
#define KOLOM_A  3
#define BARIS_B  3
#define KOLOM_B  2

void main() {
    int a[BARIS_A][KOLOM_A];
    int b[BARIS_B][KOLOM_B];
    int c[BARIS_A][KOLOM_B];
    int i, j, k;

    printf("Masukkan matriks A (%dx%d):\n", BARIS_A, KOLOM_A);
    for (i = 0; i < BARIS_A; i++) {
        for (j = 0; j < KOLOM_A; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMasukkan matriks B (%dx%d):\n", BARIS_B, KOLOM_B);
    for (i = 0; i < BARIS_B; i++) {
        for (j = 0; j < KOLOM_B; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    /* perkalian matriks: C[i][j] = sum(a[i][k] * b[k][j]) */
    for (i = 0; i < BARIS_A; i++) {
        for (j = 0; j < KOLOM_B; j++) {
            c[i][j] = 0;
            for (k = 0; k < KOLOM_A; k++) {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nHasil C = A x B (%dx%d):\n", BARIS_A, KOLOM_B);
    for (i = 0; i < BARIS_A; i++) {
        for (j = 0; j < KOLOM_B; j++) {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

}
