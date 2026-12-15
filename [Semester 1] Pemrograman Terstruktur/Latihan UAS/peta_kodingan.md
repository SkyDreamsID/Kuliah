# Peta Kodingan Lo — Pertemuan 1–13

Rangkuman file `.c` lo sendiri: konsep yang diajarkan, cara kerjanya, dan catatan/bug-nya.
Baca sambil buka file aslinya biar nempel.

## Ringkasan 1 menit

| Pertemuan | Tema | File kunci | Inti yang harus diingat |
|---|---|---|---|
| 1–2 | I/O & tipe data | `2.c`, `float.c`, `hitungluassegitiga.c`, `volume_limas.c`, `dista.c` | `scanf` pakai `&`, `%d` int / `%f` float, casting `(float)` biar pembagian nggak kepotong |
| 3 | Pengkondisian | `ganjilGenap.c`, `konversinilai.c`, `sanksialpa.c` | `if – else if – else` berurutan; `% 2` untuk ganjil/genap |
| 4 | Looping | `loop1.c`, `bilgenap.c`, `faktor.c`, `resistorparalel.c`, `tre.c` | `for`, akumulator diinisialisasi, `i += 2` lompat 2 |
| 5 | Looping #2 | `tugas2faktorial.c`, `tugas1rangkaiankombinasi.c` | terjemahkan rumus ke variabel + loop |
| 6 | Fungsi | `fungsi.c`, `tugasclue.c`, `tugas1.c`, `tugas2.c` | fungsi `void` + parameter; bedakan fungsi void vs yang `return` |
| 7 | Fungsi + kondisi | `tugas1.c`, `tugas1v2.c`, `a.c` | urutan `if` penting; fungsi `return` dipanggil dengan argumen cocok |
| 9 | Fungsi + kondisi | `soal1versi1.c`, `soal1versi2.c` | dua cara nulis rentang kondisi (turun pakai `>=`, naik pakai `<`) |
| 10 | Fungsi + loop | `cari_bilganjil.c`, `permutasi.c`, `bil_ganjil_dari_1n.c` | faktorial & permutasi pakai fungsi |
| 11 | Array 1D & 2D | `1.c`, `2.c`, `3.c`, `matrix2D.c`, `Matrix2Dinput.c`, `4.c`, `tugasMatrix1D.c` | array mulai 0; loop input/output; penjumlahan matriks; **`4.c` itu BUKAN perkalian matriks** |
| 12 | Perkalian matriks | `MatrixPerkalian.c`, `Matrixkali.c` | `C[i][j]` = baris i A × kolom j B, triple loop `i, j, k` |
| 13 | Sorting | `1.c` | bubble sort + tukar pakai `temp` |
| UTS | Review | `soal1.c`, `soal2.c`, `soal3.c` | `soal1` & `soal2` benar; `soal3` ada bug inisialisasi & `printf` |

---

## Detail per pertemuan

### P1–P2 — Program pertama & variabel
- `helloworld.c`: `printf` + `return 0`. File paling awal lo pakai `int main`, seterusnya ikut dosen pakai `void main`.
- `2.c` / `float.c`: pola dasar `printf("..."); scanf("%d", &angka);`. Tanda `&` wajib di `scanf`.
- `hitungluassegitiga.c`: `luas = (float) 1/2 * a * t;` → casting bikin `1/2` jadi `0.5` (kalau integer, `1/2 = 0`).
- `kodenya_nopal.c`: `volume = (4.0/3.0) * pi * r * r * r;` → pakai `4.0/3.0` biar tidak terpotong.
- `volume_limas.c`: `(1.0 / 3.0) * (sisi * sisi) * tinggi;` versi aman.
- `%d` untuk integer, `%f` / `%.2f` untuk float.

### P3 — Pengkondisian
- `ganjilGenap.c`: `if (bil % 2 == 0) genap else ganjil`. `%` = sisa bagi; genap kalau sisa 0.
- `konversinilai.c`: rantai `else if` dari `> 100` turun ke `> 82`, `> 75`, dst. Karena dicek dari batas atas, urutan ini benar.
- `sanksialpa.c`: pola yang sama, batas dari besar ke kecil.

### P4 — Looping
- `loop1.c`, `bilgenap.c`, `bilganjil.c`: `for (i = 0; i <= 100; i++)` + `if (i % 2 == 0)`. Bisa juga lompat 2 (`i += 2`) atau mulai 0/1.
- `faktor.c`: faktorial. `int faktorial = 1;` lalu `faktorial = faktorial * i;` di loop menurun `i >= 1`. **Produk mulai dari 1, jumlah mulai dari 0.**
- `resistorparalel.c`: akumulator `satu_per_r_total += 1.0 / nilai_resistor;` lalu `r_total = 1.0 / satu_per_r_total;`. Catatan: variabelnya global, jadi otomatis mulai 0 — kalau lokal wajib tulis `= 0`.
- `tre.c`: loop 1..20, `if (i % 5 == 0) printf("TRE")`.

### P5 — Looping #2
- `tugas2faktorial.c`: sama seperti `faktor.c`.
- `tugas1rangkaiankombinasi.c`: Rp = `(R2*R3)/(R2+R3)`, Rs = `R1+Rp`, I = `V/Rs`, V1 = `I*R1`. Pola: tulis rumus jadi variabel, baru `printf`.
- `Rangkaiankombinasi.c`: loop `for (i=1; i<=2; i++) Vp += 1.0/R;` → cuma menambah `1/R` dua kali dengan R yang sama; bukan rumus paralel umum. Pelajaran: loop harus memakai nilai input yang berbeda tiap putaran.

### P6 — Fungsi
- `fungsi.c`: `void factorial(int bilangan)` mengubah variabel global `Hasil`. Fungsi `void` = tidak mengembalikan nilai, kerjanya lewat global / `printf`.
- `tugasclue.c`: `void fungsi(int x)` menghitung `y` global. Sama polanya.
- `tugas1.c`, `tugas1eksperimen.c`: fungsi `fx(int x)` dipanggil 3× untuk 3 input.
- `tugas2.c`, `Elvan.c`: fungsi `saklar_1()`, `rangkaian1(int voltase)` untuk soal rangkaian. Perhatikan `rangkaian1` menerima parameter `voltase` tapi di dalamnya juga baca global `R1..R4`.
- Konsep kunci: parameter = input fungsi; variabel global = "bisa diubah dari mana saja" (hati-hati).

### P7 — Fungsi + kondisi
- `tugas1.c`: if-else gelombang dari `> 750` turun ke `>= 380`. Urutan benar.
- `tugas1v2.c`: **BUG urutan.** Kondisi pertama `if (panjang >= 380)` kemudian baru `>= 450`, `>= 495`, ... Karena `>= 380` menangkap semua angka ≥ 380, input 700 pun dicetak "nila-ungu". Kondisi harus dicek dari **paling sempit/tertinggi**: `>= 620` dulu, `>= 590`, dst.
- `a.c`: `float fungsi_x(int x)` dan `float Luas_segitiga(int alas, int tinggi)` = contoh fungsi yang **return nilai**. Tapi pemanggilannya salah: `Luas_segitiga()` dipanggil tanpa argumen padahal minta 2 parameter, dan `LuasSgtg` belum dideklarasikan. → Kalau fungsi punya parameter, panggil dengan jumlah & urutan yang cocok.

### P9 — Fungsi + if (soal UTS)
- `soal1versi1.c` dan `soal1versi2.c`: dua fungsi void (`panjang_gel()` dan `eV()`) memakai variabel global. Dua versi urutan kondisi:
  - versi 1: turun pakai `>=` (`> 750` → `>= 620` → ... `>= 380`).
  - versi 2: naik pakai `<` (`< 380` → `<= 449` → ... `<= 750`).
  - Dua-duanya benar karena arah pembandingnya konsisten. Yang salah cuma kalau arahnya campur (lihat `tugas1v2.c`).
- `tugas2.c` masih kosong.

### P10 — Fungsi + loop
- `cari_bilganjil.c`: fungsi `cari_bilganjil()` dipanggil di dalam loop `1..n`; fungsi mengecek `i % 2 != 0` (pakai global `i`).
- `bil_ganjil_dari_1n.c`: versi tanpa fungsi, loop + `if (i % 2 != 0)`.
- `permutasi.c`: `faktorial(int x)` menulis global `hasil`; `permutasi(n, r)` memanggil `faktorial(n)`, simpan `fak_n`, lalu `faktorial(n-r)`, hasil `fak_n / fak_n_r`. Konsep: fungsi bisa saling memanggil.
- `keliling_lingkaran.c`: `3.14 * d` hitungan dasar.

### P11 — Array 1D & 2D
- `1.c`: `int a[5] = {20,23,49,38,27};` → index 0..4. `a[0]` elemen pertama, bukan `a[1]`.
- `2.c`: pola input-output array:
  ```c
  for (i = 0; i < 5; i++) scanf("%d", &input[i]);
  for (i = 0; i < 5; i++) printf("Data ke-%d = %d\n", i+1, input[i]);
  ```
- `3.c`: matriks 3×3, nested loop `baris` & `kolom`, input A & B, lalu cetak A, B, C=A+B berdampingan.
- `matrix2D.c`: A & B sudah hardcoded, tinggal jumlahkan `c[baris][kolom] = a[baris][kolom] + b[baris][kolom]`.
- `Matrix2Dinput.c`: versi input manual; sama seperti `tempCodeRunnerFile.c` (duplikat).
- `4.c`: **hati-hati!** `c[i][j] = a[i][j] * b[i][j];` itu perkalian **per-elemen** (posisi sama), **bukan** perkalian matriks. Perkalian matriks ada di P12. Selain itu `#include <Stdio.h>` salah kapital (di Windows kebetulan jalan, di compiler lain bisa gagal).
- `tugasMatrix1D.c`: matriks 3×3 disimpan di array 1D 9 elemen. Trik cetak baris: `if ((i + 1) % 3 == 0) printf("\n");` → setelah elemen ke-3, ke-6, ke-9 ganti baris.

### P12 — Perkalian matriks
- `MatrixPerkalian.c`: khusus 3×3, dihitung manual satu per satu:
  ```c
  c[i][j] = (a[i][0]*b[0][j]) + (a[i][1]*b[1][j]) + (a[i][2]*b[2][j]);
  ```
  Benar untuk 3×3, tapi kalau ukuran berubah harus pakai loop.
- `Matrixkali.c`: versi umum `n × n` dengan triple loop:
  ```c
  for (i = 0; i < n; i++)
    for (j = 0; j < n; j++) {
      c[i][j] = 0;
      for (k = 0; k < n; k++)
        c[i][j] = c[i][j] + (a[i][k] * b[k][j]);
    }
  ```
  Catatan: `int a[n][n]` (VLA) dideklarasikan setelah `scanf` — C99 boleh, tapi kalau mau aman di ujian pakai ukuran tetap `int a[10][10]` dan deklarasi di atas.
- Hafalan: `i` = baris A, `j` = kolom B, `k` = geser sepanjang baris A / kolom B; `c[i][j]` di-nol-kan dulu.

### P13 — Sorting
- `1.c`: input `n` bilangan, bubble sort **menurun**:
  ```c
  for (i = 0; i < n - 1; i++)
    for (j = 0; j < n - 1 - i; j++)
      if (a[j] < a[j + 1]) {
        k = a[j]; a[j] = a[j + 1]; a[j + 1] = k;
      }
  ```
  `k` di sini cuma variabel temp (bukan index). Ganti `<` jadi `>` untuk urutan menaik.
  Output pakai koma: `if (i < n - 1) printf(", ");`.

### UTS — Review
- `soal1.c`: konversi energi foton → if-else berurutan benar.
- `soal2.c`: loop 1..50 dengan `%3` dan `%5` → benar.
- `soal3.c`: rencana permutasi, tapi ada 3 masalah:
  1. `faktor1` tidak diberi nilai awal 1 → variabel global otomatis 0 → `faktor1 * i` selalu 0.
  2. `printf(faktor1);` → tidak ada format string, harusnya `printf("%d", faktor1);`.
  3. `r` diinput tapi tidak pernah dipakai; belum ada pembagian `n!/(n-r)!`.

---

## 6 pelajaran inti dari kodingan lo

1. **Urutan `if` penting.** Turun (`>=` dari besar) atau naik (`<` dari kecil), jangan campur (`tugas1v2.c`).
2. **Akumulator harus diinisialisasi.** Jumlah `= 0`, produk `= 1`. Bug `UTS/soal3.c` terjadi karena `faktor1` nggak di-set 1. Kalau global kebetulan 0, itu keberuntungan, bukan aturan.
3. **Fungsi `void` vs `return`.** `void` tidak mengembalikan nilai (hasil lewat global/printf). Fungsi bertipe (`int`, `float`, `char`) wajib `return`; pemanggilnya harus memberi argumen sesuai jumlah & tipe.
4. **Array 1D di 2D = loop bersarang.** Index selalu mulai 0, batas `< N`. Trik `(i+1) % 3 == 0` untuk pindah baris.
5. **Perkalian matriks ≠ kali per-elemen.** `4.c` (`a[i][j] * b[i][j]`) bukan perkalian matriks; yang benar `Matrixkali.c` (triple loop, `a[i][k] * b[k][j]`).
6. **Detail kecil yang nyakitin:** `#include <Stdio.h>` (harus kecil), `printf(x)` tanpa format string, `int a[n]` VLA setelah `scanf` (lebih aman `[10][10]`), `scanf` lupa `&`, `/` antara int bikin hasil kepotong.
