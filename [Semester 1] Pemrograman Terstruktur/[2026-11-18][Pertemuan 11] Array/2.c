#include <stdio.h>

int input[5], i;

void main(){
    for(i=0; i<5; i++){
        printf("Masukkan nilai ke - %d : ", i + 1);
        scanf("%d", &input[i]);
    }
    for(i=0; i<5; i++){
        printf("Data ke - %d = %d \n", i+1, input[i]);
    }
}
