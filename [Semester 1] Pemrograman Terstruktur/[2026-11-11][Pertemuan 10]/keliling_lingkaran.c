#include <stdio.h>

int d;
float keliling;

void main(){
    printf("Masukan diameter lingkaran : ");
    scanf("%d", &d);

    keliling = 3.14 * d;

    printf("Keliling Lingkaran = %.2f", keliling);
}