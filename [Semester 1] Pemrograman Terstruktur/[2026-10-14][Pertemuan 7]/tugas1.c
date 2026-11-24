#include <stdio.h>

int panjang_gelombang;

void main(){
    printf("Masukkan Panjang gelombang : ");
    scanf("%d", &panjang_gelombang);

    if(panjang_gelombang > 750){
        printf("Tidak Valid!");
    }
    else if(panjang_gelombang >= 620){
        printf("Warna merah");
    }
    else if(panjang_gelombang >= 590){
        printf("Warna jingga");
    }
    else if(panjang_gelombang >= 570){
        printf("Warna kuning");
    }
    else if(panjang_gelombang >= 495){
        printf("Warna hijau");
    }
    else if(panjang_gelombang >= 450){
        printf("Warna biru");
    }
    else if(panjang_gelombang >= 380){
        printf("Warna nila-ungu");
    } else {
        printf("Tidak Valid!!");
    }
}