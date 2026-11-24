#include <stdio.h>

int input;
float hasil;

float fungsi_x(int x){
    float y;
    y = (float)(x * x * x * x + 3 * x +3)/3;
    return(y);
}

float Luas_segitiga(int alas, int tinggi){
    printf("Masukkan Alas: ");
    scanf("%d", &alas);
    printf("Masukkan Tinggi: ");
    scanf("%d", &tinggi);

    float Luas = 0.5 * alas * tinggi;
    return(Luas);
}

void main(){
    printf("Masukkan nilai X : ");
    scanf("%d", &input);

    LuasSgtg = Luas_segitiga();

    hasil = fungsi_x(input);
    printf("%.2f", hasil);
}