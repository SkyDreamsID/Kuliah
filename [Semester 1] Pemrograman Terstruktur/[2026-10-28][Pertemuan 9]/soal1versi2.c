
#include <stdio.h>

int panjang_gelombang;
float foton;

void panjang_gel(){
    printf("Gelombang %d berwarna => ", panjang_gelombang);

    if(panjang_gelombang < 380){
        printf("Tidak valid");
    }
    else if(panjang_gelombang <= 449){
        printf("Ungu");
    }
    else if(panjang_gelombang <= 494){
        printf("Biru");
    }
    else if(panjang_gelombang <= 569){
        printf("Hijau");
    }
    else if(panjang_gelombang <= 589){
        printf("Kuning");
    }
    else if(panjang_gelombang <= 619){
        printf("Jingga");
    }
    else if(panjang_gelombang <= 750){
        printf("Merah");
    }
    else{
        printf("Kebesaran");
    }
}

void eV(){
    printf("Foton %.2f Berwarna => ", foton);

    if(foton < 1.62){
        printf("Hasil tidak ada");
    }
    else if(foton < 2.00){
        printf("Warna Merah");
    }
    else if(foton < 2.10){
        printf("Warna Jingga");
    }
    else if(foton < 2.17){
        printf("Warna Kuning");
    }
    else if(foton < 2.50){
        printf("Warna Hijau");
    }
    else if(foton < 2.75){
        printf("Warna Biru");
    }
    else if(foton <= 3.26){
        printf("Warna Ungu");
    }
    else{
        printf("Kelebihan");
    }
}

void main(){
    printf("Masukkan panjang gelombang : ");
    scanf("%d", &panjang_gelombang);

    printf("Masukkan foton : ");
    scanf("%f", &foton);

    panjang_gel();
    printf("\n");
    eV();

}