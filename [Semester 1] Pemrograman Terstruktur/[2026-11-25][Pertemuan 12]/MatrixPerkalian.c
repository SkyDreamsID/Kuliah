#include <stdio.h>

int k, n;
int i, j, a[5][5], b[5][5], c[5][5];

void main(){
    
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("A[%d][%d] : ", i,j);
            scanf("%d", &a[i][j]);
        }
    }

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("B[%d][%d] : ", i,j);
            scanf("%d", &b[i][j]);
        }
    }
    
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            c[i][j] = (a[i][0] * b[0][j]) + (a[i][1] * b[1][j]) + (a[i][2] * b[2][j]);
        }
    }

    printf("\nHasil Perkalian Matriks :\n");
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }
}