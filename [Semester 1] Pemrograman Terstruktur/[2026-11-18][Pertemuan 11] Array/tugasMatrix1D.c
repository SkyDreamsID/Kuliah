#include <stdio.h>
int a[9]={2, 3, 4, 5, 6, 7, 8, 1, 4};
int b[9]={1, 1, 2, 4, 3, 2, 0, 1, 1};
int hasil[9], i;

void main(){
    for(i=0;i<9;i++){
        hasil[i] = a[i] + b[i];
    }

    printf("Matrikss A :\n");
    for(i=0; i<9; i++){
        printf("%d ", a[i]);
        if((i+1) % 3 == 0){
            printf(" \n");
        }
    }

    printf("\nMatriks B : \n");
    for(i=0; i<9; i++){
        printf("%d ", b[i]);
        if((i+1) %3 == 0){
            printf(" \n");
        }
    }

    printf("\nHasil Matriks A + B = C : \n");
    for(i=0; i<9; i++){
        printf("%d ", hasil[i]);
        if((i+1) %3 == 0){
            printf(" \n");
        }
    }
 }