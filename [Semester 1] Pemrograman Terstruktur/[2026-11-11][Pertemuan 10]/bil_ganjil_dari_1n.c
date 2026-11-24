#include <stdio.h>

int i,n;

void main(){
    printf("Masukkan batas angka : ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        if(i % 2 != 0){
            printf("%d ", i);
        }
    }
}