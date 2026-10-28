#include <stdio.h>

int i, p;
int n, r;
int faktor1, faktor2;

void main(){
    printf("Masukkan Nilai n :");
    scanf("%d", &n);
    
    printf("Masukkan Nilai r :");
    scanf("%d", &r);

    for(int i=1; i<=n; i++){
        faktor1 = faktor1 * i;
    }

    printf(faktor1);
}