#include <stdio.h>

int faktorial(int x) {
    int i, hasil = 1;
    for (i = 1; i <= x; i++) {
        hasil *= i;
    }
    return hasil;
}

int permutasi(int n, int r) {
    return faktorial(n) / faktorial(n - r);
}

void main() {
    int n, r;

    printf("Masukkan n: ");
    scanf("%d", &n);
    printf("Masukkan r: ");
    scanf("%d", &r);

    if (r < 0 || r > n) {
        printf("Nilai tidak valid\n");
    } else {
        printf("P(%d,%d) = %d\n", n, r, permutasi(n, r));
    }

}
