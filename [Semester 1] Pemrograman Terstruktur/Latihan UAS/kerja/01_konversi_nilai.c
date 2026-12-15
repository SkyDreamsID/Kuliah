/*
 * Soal: Konversi Nilai
 * Baca soal lengkap di: paket_soal.md - Soal 1
 *
 * Aturan latihan:
 *  - Ketik manual, jangan copy-paste.
 *  - Jangan buka folder pembahasan/ sebelum selesai.
 *  - Compile tiap selesai satu fungsi (Ctrl+Shift+B).
 */
#include <stdio.h>

float nilai;

void main() {
    /* tulis kode lo di sini */
    printf("Masukkan Nilai : ");
    scanf("%f", &nilai);

    if(nilai > 100 || nilai < 0){
        printf("Nilai Tidak Valid");
    }
    else if(nilai >= 85){
        printf("A");
    }
    else if(nilai >= 75){
        printf("B");
    }
    else if(nilai >= 65){
        printf("C");
    }
    else if(nilai >= 50){
        printf("D");
    }
    else{
        printf("E");
    }
}
