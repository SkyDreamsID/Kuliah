#include <stdio.h>

#define N 3

void main() {
    int a[N][N];
    int t[N][N];
    int i, j;

    printf("Masukkan matriks %dx%d:\n", N, N);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    /* kunci transpose: tukar posisi index */
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            t[j][i] = a[i][j];
        }
    }

    printf("\nMatriks A:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose A:\n");
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }

}
