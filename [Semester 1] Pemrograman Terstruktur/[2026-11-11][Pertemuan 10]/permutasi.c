#include <stdio.h>

int i, n, r;
int hasil, fak_n, fak_r, fak_n_r;

void faktorial(int x){
    hasil = 1;
    for (i = 1; i <= x; i++) {
        hasil *= i;
    }
}

void permutasi(int n, int r){
    faktorial(n);
    fak_n = hasil;

    faktorial(n - r);
    fak_n_r = hasil;

    hasil = fak_n / fak_n_r;
}

void main(){
    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    printf("Masukkan nilai r: ");
    scanf("%d", &r);

    permutasi(n, r);
    printf("\nHasil permutasi P(%d,%d) = %d\n", n, r, hasil);
}