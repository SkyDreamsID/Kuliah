#include <stdio.h>

#define MAX 100

void main() {
    int a[MAX];
    int n, i, j, temp;

    printf("Jumlah data (max 100): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Data ke-%d: ", i + 1);
        scanf("%d", &a[i]);
    }

    /* bubble sort: tanda '<' = menurun, tanda '>' = menaik */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("\nUrutan terkecil ke terbesar: ");
    for (i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

}
