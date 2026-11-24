#include <stdio.h>

int bil;

void main(){
    printf("Masukkan bilangan : ");
    scanf("%d", &bil);

    if(bil % 2 == 0){
        printf("Genap");
    }
    else{
        printf("Ganjil");
    }
}