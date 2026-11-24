#include <stdio.h>

int a[3][3] = {
    2, 3, 4, 
    5, 6, 7, 
    8, 1, 4
};

int b[3][3] = {
    1, 1, 2,
    4, 3, 2,
    0, 1, 1
};

int c[3][3], baris, kolom;

void main(){
    printf("Matriks A :\n");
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