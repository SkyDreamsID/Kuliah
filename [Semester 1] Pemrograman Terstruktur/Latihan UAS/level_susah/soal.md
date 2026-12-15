# Latihan UAS — Level Susah (2 Soal, Format Ujian)

Dosen bilang 2 soal tapi susah. Biasanya artinya **satu soal = satu program utuh dengan beberapa bagian**.
Kerjakan di VS Code (`kerja/09_perankingan.c` dan `kerja/10_matriks_lanjutan.c`), maksimal 25 menit per soal.
Baru cek pembahasan setelah selesai semua.

Yang diuji di paket ini: fungsi + array paralel + sorting + searching + matriks + trace.

---

## Soal 1 — Sistem Perankingan Nilai (25 menit)

Buat program untuk mengolah nilai praktikum `n` mahasiswa.

**Input:** `n` (1–50), lalu untuk tiap mahasiswa: NIM (bilangan bulat) dan nilai (desimal 0–100).
Simpan di **dua array terpisah** (`nim[]` dan `nilai[]`).

**Wajib pakai fungsi:**
- `float rataRata(float nilai[], int n)` — mengembalikan rata-rata kelas.
- `char predikat(float nilai)` — `>=85` A, `>=75` B, `>=65` C, `>=50` D, selain itu E.
- `void urutkan(float nilai[], int nim[], int n)` — bubble sort **menurun** berdasarkan nilai.
  **NIM harus ikut berpindah** bersama nilainya.
- `int cariNim(int nim[], int n, int target)` — mengembalikan index, atau `-1` kalau tidak ada.

**Output yang diminta:**
1. Tabel peringkat: Rank, NIM, Nilai (2 desimal), Predikat — urut dari nilai tertinggi.
2. Rata-rata kelas, nilai tertinggi + NIM-nya, nilai terendah + NIM-nya.
3. Input NIM yang dicari → tampilkan peringkat, nilai, dan predikatnya.
   Kalau tidak ada: `NIM xxxxx tidak ditemukan`.

**Jebakan yang harus lo lewati:**
- Tukar `nilai[j]` dan `nilai[j+1]` **sekaligus** `nim[j]` dan `nim[j+1]`. Kalau cuma nilai yang ditukar, NIM jadi nyasar.
- Setelah diurutkan, **peringkat = index + 1**. Jangan bikin variabel rank terpisah yang nggak diupdate.
- Rata-rata pakai `float`. Kalau `total` bertipe `int`, hasilnya kepotong.
- Nilai tertinggi = `nilai[0]`, terendah = `nilai[n-1]` **hanya setelah** sorting.

**Contoh input:**
```
5
101 88.5
102 72
103 95
104 60.5
105 79
```
**Contoh output (bagian tabel):**
```
Rank NIM        Nilai    Predikat
1    103        95.00    A
2    101        88.50    A
3    105        79.00    B
4    102        72.00    C
5    104        60.50    D

Rata-rata kelas = 79.00
Tertinggi = 95.00 (103), Terendah = 60.50 (104)

Cari NIM: 102
NIM 102 -> peringkat 4, nilai 72.00, predikat C
```

---

## Soal 2 — Operasi Matriks Lanjutan (25 menit)

Input ukuran `n` (1–10) dan matriks `A` berukuran `n × n`.

**Wajib pakai fungsi:**
- `void kaliMatriks(int a[][MAX], int b[][MAX], int c[][MAX], int n)` — hitung `c = a × b`.
- `void transpose(int a[][MAX], int t[][MAX], int n)` — hasil transpose ke `t`.
- `int cekSimetris(int a[][MAX], int n)` — return 1 kalau `a[i][j] == a[j][i]` untuk semua i,j.
- `int cekIdentitas(int a[][MAX], int n)` — return 1 kalau diagonal utama 1 dan sisanya 0.
- `int trace(int a[][MAX], int n)` — jumlah diagonal utama.

**Output yang diminta:**
1. Matriks A.
2. Matriks `B = A × A` (pakai `kaliMatriks(a, a, b, n)`).
3. Transpose A.
4. Status: simetris? identitas? dan nilai trace.

**Jebakan yang harus lo lewati:**
- Parameter array 2D **wajib** menyebut ukuran kolom: `int a[][MAX]`, bukan `int a[][]`.
- `c[i][j]` harus di-nol-kan **sebelum** loop `k`. Kalau tidak, hasilnya sampah.
- `cekSimetris` harus mengembalikan 0 begitu menemukan satu saja yang beda — jangan lanjut loop lalu return 1 di akhir tanpa flag.
- `cekIdentitas`: cek dua kondisi, diagonal = 1 **dan** luar diagonal = 0.
- `trace` cuma `a[0][0] + a[1][1] + ... + a[n-1][n-1]`, bukan jumlah semua elemen.

**Contoh input:**
```
3
1 2 3
2 4 5
3 5 6
```
**Contoh output:**
```
A:
   1   2   3
   2   4   5
   3   5   6

B = A x A:
  14  25  31
  25  45  56
  31  56  70

Transpose A:
   1   2   3
   2   4   5
   3   5   6

Simetris? Ya
Trace = 11
Identitas? Tidak
```

---

## Bonus — Tebak Output (5 menit)

Tanpa menjalankan program, tebak outputnya:

```c
#include <stdio.h>

void main() {
    int m[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int i, j, s = 0;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (i + j == 2)
                s += m[i][j];

    printf("%d\n", s);
}
```

<details>
<summary>Jawaban bonus</summary>

`15`. Syarat `i + j == 2` mengambil **diagonal sekunder**: `m[0][2] + m[1][1] + m[2][0] = 3 + 5 + 7 = 15`.

</details>

---

## Cara menilai diri

| Kondisi | Nilai kira-kira |
|---|---|
| Semua bagian jalan, output rapi | 90–100 |
| Logika benar, ada bug tukar NIM / lupa inisialisasi `c` | 70–85 |
| Sorting jalan tapi data NIM tidak ikut | 60–70 |
| Cuma bagian a–b yang jadi | 40–60 |
| Fungsi tidak dipakai, semua di `main` | maksimal 60 (banyak dosen potong nilai struktur) |

Kalau salah di satu bagian, **jangan berhenti** — bagian lain tetap dinilai. Biasakan menulis kerangka dulu:
deklarasi → fungsi → input → proses → output.
