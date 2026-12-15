# Kuis Array — Pemrograman Terstruktur

Aturan:
- Bagian A: jawab di chat, tanpa compile. 5 menit.
- Bagian B: kerjakan di VS Code di file yang sudah disediakan (`kerja/kuis_*.c`), **ketik manual**, maksimal 10 menit per soal.
- Jangan buka folder `pembahasan/` dulu. Kirim jawaban / bilang "udah" kalau selesai, nanti dikoreksi.

---

## Bagian A — Cepat (tanpa compile)

### A1. Tebak output
```c
#include <stdio.h>

void main() {
    int a[5] = {10, 20, 30, 40, 50};
    int i, s = 0;
    for (i = 0; i < 5; i += 2)
        s += a[i];
    printf("%d\n", s);
}
```

### A2. Tebak output
```c
#include <stdio.h>

void main() {
    int a[3][2] = {{1, 2}, {3, 4}, {5, 6}};
    int i, j, s = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 2; j++)
            if (a[i][j] % 2 == 0)
                s += a[i][j];
    printf("%d\n", s);
}
```

### A3. Cari bug
```c
int a[5], i;
for (i = 0; i <= 5; i++) {
    printf("Data ke-%d: ", i + 1);
    scanf("%d", &a[i]);
}
```
Ada 1 kesalahan logika di potongan itu. Sebutkan kesalahannya dan tulis perbaikannya.

---

## Bagian B — Coding di VS Code

### B1. Reverse & Genap/Ganjil → `kerja/kuis_1_reverse.c`
Input `n` (1–20), lalu `n` bilangan bulat ke array. Tampilkan:
1. Isi array dalam urutan **terbalik** (elemen terakhir lebih dulu), dipisah spasi.
2. Banyak elemen **genap** dan banyak elemen **ganjil**.

Contoh: `n = 5`, data `4 7 2 9 10` → terbalik `10 9 2 7 4`, genap 3, ganjil 2.

### B2. Nilai Terbesar Kedua → `kerja/kuis_2_terbesar_kedua.c`
Input `n` (2–20) bilangan bulat. Cari **nilai terbesar kedua yang berbeda** — yaitu nilai terbesar yang **lebih kecil** dari nilai maksimum.

- Kalau nilai maksimum muncul dua kali, itu tetap dihitung satu; terbesar kedua harus yang di bawahnya.
- Kalau semua nilai sama → tampilkan `Tidak ada nilai terbesar kedua`.

Contoh: `5` lalu `70 90 80 90 60` → maksimum 90, terbesar kedua **80**.

### B3. Matriks → `kerja/kuis_3_matriks.c`
Input dua matriks `A` dan `B` berukuran 3×3 (bilangan bulat).
1. Hitung `C = A + B`.
2. Tampilkan `C` dalam grid 3 baris × 3 kolom.
3. Cari **elemen terbesar** di `C` beserta posisi `baris` dan `kolom`-nya (index mulai 0).
4. Tampilkan **total jumlah semua elemen C**.

Contoh input:
```
A: 1 2 3 / 4 5 6 / 7 8 9
B: 9 8 7 / 6 5 4 / 3 2 1
```
```
C:
  10  10  10
  10  10  10
  10  10  10
Terbesar = 10 di posisi [0][0]
Total = 90
```
