#include <stdio.h>

int panjang_gelombang;
float foton;

void panjang_gel(){
    printf("Gelombang %d berwarna => ", panjang_gelombang);
    
    if(panjang_gelombang > 750){
        printf("Kebesaran");
    }
    else if(panjang_gelombang >= 620){
        printf("Merah");
    }
    else if(panjang_gelombang >= 590){
        printf("Jingga");
    }
    else if(panjang_gelombang >= 570){
        printf("Kuning");
    }
    else if(panjang_gelombang >= 495){
        printf("Hijau");
    }
    else if(panjang_gelombang >= 450){
        printf("Biru");
    }
    else if(panjang_gelombang >= 380){
        printf("Ungu");
    }
    else{
        printf("Tidak valid");
    }
}

void eV(){
    printf("Foton %.2f Berwarna => ", foton);

    if(foton > 3.26){
        printf("Kelebihan");
    }
    else if(foton >= 2.75){
        printf("Warna Ungu");
    }
    else if(foton >= 2.50){
        printf("Warna Biru");
    }
    else if(foton >= 2.17){
        printf("Warna Hijau");
    }
    else if(foton >= 2.10){
        printf("Warna Kuning");
    }
    else if(foton >= 2.00){
        printf("Warna Jingga");
    }
    else if(foton >= 1.62){
        printf("Warna Merah");
    }
    else{
        printf("Hasil tidak ada");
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
