#include <stdio.h>

int a[3][3], b[3][3], c[3][3], baris, kolom;

void main(){
    printf("Masukkan Matriks A :\n");
    for(baris = 0; baris < 3; baris++) {
        for(kolom = 0; kolom < 3; kolom++) {
            printf("A[%d][%d] = ", baris, kolom);
            scanf("%d", &a[baris][kolom]);
        }
    }

    printf("\nMasukkan Matriks B :\n");
    for(baris = 0; baris < 3; baris++) {
        for(kolom = 0; kolom < 3; kolom++) {
            printf("B[%d][%d] = ", baris, kolom);
            scanf("%d", &b[baris][kolom]);
        }
    }

    printf("\nMatriks A :\n");
    for(baris = 0; baris < 3; baris++) {
        for(kolom = 0; kolom < 3; kolom++) {
            printf("%d ", a[baris][kolom]);
        }
        printf("\n");
    }

    printf("\nMatriks B :\n");
    for(baris = 0; baris < 3; baris++) {
        for(kolom = 0; kolom < 3; kolom++) {
            printf("%d ", b[baris][kolom]);
        }
        printf("\n");
    }

    printf("\nHasil Matriks A + B = C :\n");
    for(baris = 0; baris < 3; baris++) {
        for(kolom = 0; kolom < 3; kolom++) {
            c[baris][kolom] = a[baris][kolom] + b[baris][kolom];
            printf("%d ", c[baris][kolom]);
        }
        printf("\n");
    }
}