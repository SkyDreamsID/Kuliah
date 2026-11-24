#include <stdio.h>

int n, i;

void cari_bilganjil(){
    if(i % 2 != 0){
        printf("%d ", i);
    }
}

void main(){
    printf("Masukkkan batas angka : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        cari_bilganjil();
    }
}