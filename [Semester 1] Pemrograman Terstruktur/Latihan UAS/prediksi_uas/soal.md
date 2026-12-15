# Prediksi Soal UAS — Pemrograman Terstruktur

Dasar tebakan:
- UAS cuma **2 soal tapi susah** → hampir pasti bentuknya **program utuh multi-bagian**, bukan soal hafalan.
- Dosen udah bocorin **perkalian matriks keluar**.
- Cakupan Pertemuan 1–13, tapi pola UTS lo (if-else, loop, fungsi) menunjukkan dosen suka **soal cerita + operasi**.
- Bobot materi paling baru: array 1D, array 2D/matriks (P11–12), sorting (P13).

Urutan peluang: **Prediksi 1 (hampir pasti) → Prediksi 2 (tinggi) → Prediksi 3 (cadangan)**.

Kerjakan di file starter `kerja/prediksi_*.c`, maksimal 25 menit per soal.
Jangan buka `prediksi_uas/pembahasan/` sebelum selesai.

---

## PREDIKSI 1 — Perkalian Dua Matriks + Operasi Hasilnya  ⭐⭐⭐⭐⭐

**Kemungkinan paling besar keluar.** Bentuknya bisa persis seperti ini atau variasinya.

Input ukuran `m n p` (1–10), lalu matriks `A` berukuran `m × n` dan matriks `B` berukuran `n × p`.

Wajib pakai fungsi:
- `void kaliMatriks(int a[][MAX], int b[][MAX], int c[][MAX], int m, int n, int p)`
- `void transpose(int a[][MAX], int t[][MAX], int baris, int kolom)`

Output:
1. `C = A × B` berukuran `m × p`, ditampilkan rapi.
2. Elemen **terbesar** di C beserta posisi `[baris][kolom]` (index mulai 0).
3. **Total** semua elemen C dan **rata-rata**-nya (2 desimal).
4. **Transpose C**.

Contoh input:
```
2 3 2
1 2 3
4 5 6
7 8
9 10
11 12
```
Contoh output:
```
C = A x B (2x2):
  58  64
 139 154

Terbesar = 154 di posisi [1][1]
Total = 415, rata-rata = 103.75

Transpose C (2x2):
  58 139
  64 154
```

**Jebakan:**
- Loop: `i < m`, `j < p`, **`k < n`** (bukan p!). Salah di sini = nilai hilang banyak.
- `c[i][j] = 0;` **di dalam** loop j, sebelum loop k.
- Parameter 2D wajib `int a[][MAX]` (ukuran kolom konstanta), bukan `int a[][]`.
- `terbesar` diinisialisasi dari `c[0][0]`, bukan `0` (kalau semua negatif jadi salah).
- Rata-rata pakai `(float)total / (m * p)`.

**Varian yang mungkin:**
| Varian | Modifikasi |
|---|---|
| Matriks sudah hardcoded di soal | Tulis `int a[2][3] = {{1,2,3},{4,5,6}};`, skip `scanf`, sisanya sama |
| Ukuran persegi `n × n` | Loop semua `< n`, input `n` saja |
| Bandingkan `A×B` dengan `B×A` | Panggil `kaliMatriks` dua kali ke array hasil berbeda, lalu cek elemennya sama |
| Cek C simetris | Loop `if (c[i][j] != c[j][i])` → selesai 1 fungsi tambahan |
| Cari trace / diagonal | Jumlah `c[i][i]` untuk `i = 0..min(m,p)-1` |
| Perkalian lalu dijumlah dengan matriks lain | Tambah satu loop `c[i][j] += d[i][j]` |

---

## PREDIKSI 2 — Array 1D: Urutkan, Statistik, Median, Pencarian  ⭐⭐⭐⭐

Input `n` (1–50), lalu `n` bilangan bulat ke array.

Wajib pakai fungsi:
- `float rataRata(int a[], int n)`
- `void urutkan(int a[], int n)` — bubble sort **menaik**
- `float median(int a[], int n)`
- `int cari(int a[], int n, int x)` — return index, atau `-1`

Output:
1. Array setelah diurutkan (dipisah koma).
2. **Rata-rata** kelas.
3. **Median**:
   - `n` ganjil → elemen tengah `a[n/2]`
   - `n` genap → rata-rata dua elemen tengah `(a[n/2 - 1] + a[n/2]) / 2.0`
4. Input nilai `x` yang dicari → tampilkan posisinya (mulai 1) di array yang sudah terurut, atau `tidak ditemukan`.

Contoh: `n = 5`, data `70 85 90 60 75`, cari `85`:
```
Data terurut: 60, 70, 75, 85, 90
Rata-rata = 76.00
Median    = 75.00
Nilai 85 ada di posisi ke-4 (index 3)
```

**Jebakan:**
- Bubble sort menaik pakai `a[j] > a[j+1]` (kalau `>` dibalik, jadi menurun).
- Median genap: `(a[n/2 - 1] + a[n/2]) / 2.0` — kalau tulis `/ 2` (int), hasilnya kepotong. Contoh `(20 + 25)/2` jadi 22, harusnya 22.50.
- Pencarian dilakukan **setelah** sorting, jadi posisi yang dilaporkan adalah posisi di array terurut.
- Rata-rata: `total` int, cast `(float)total / n`.
- Kalau input tidak ada di array → return `-1`, jangan `0` (karena index 0 itu valid).

**Varian yang mungkin:** sorting **menurun** (ganti tanda), cari nilai **terbesar kedua** (lihat kuis), gabung dengan array paralel NIM (lihat `level_susah/soal.md` Soal 1), hitung banyak nilai di atas rata-rata, atau tampilkan nilai yang muncul lebih dari sekali.

---

## PREDIKSI 3 — Soal Cerita Rangkaian + Fungsi  ⭐⭐⭐ (cadangan)

Kalau dosen bikin soal bernuansa elektro (folder lo banyak resistor & foton), kemungkinan bentuknya begini.

Input `V`, `R1`, `R2`, `R3`. Rangkaian: **R2 dan R3 paralel**, lalu hasilnya **diseri dengan R1**.

Wajib pakai fungsi:
- `float rParalel(float r2, float r3)` → `(r2 * r3) / (r2 + r3)`
- `float arusTotal(float v, float rTotal)` → `v / rTotal`

Output:
```
Rp (R2 // R3)     = ...
R total (R1 + Rp) = ...
Arus total (I)    = ... A (... mA)
V1 (pada R1)      = ... V
Vp (pada paralel) = ... V
V1 + Vp           = ... V (harus sama dengan V)
```

Contoh: `V = 12, R1 = 100, R2 = 200, R3 = 200` → `Rp = 100`, `Rtotal = 200`, `I = 0.06 A = 60 mA`, `V1 = 6 V`, `Vp = 6 V`.

**Jebakan:** pakai `float` semua (jangan `int`, `V/R` bisa kepotong); validasi input `<= 0`; rumus paralel dua resistor `(R2*R3)/(R2+R3)`, bukan `1/(1/R2 + 1/R3)` versi integer.

---

## Peta pola wajib (baca terakhir sebelum masuk ruang ujian)

```c
// Input array + proses
for (i = 0; i < n; i++) { printf("Data ke-%d: ", i+1); scanf("%d", &a[i]); }

// Perkalian matriks
for (i = 0; i < m; i++)
  for (j = 0; j < p; j++) {
    c[i][j] = 0;
    for (k = 0; k < n; k++) c[i][j] += a[i][k] * b[k][j];
  }

// Bubble sort (ganti '>' jadi '<' buat menurun)
for (i = 0; i < n-1; i++)
  for (j = 0; j < n-1-i; j++)
    if (a[j] > a[j+1]) { temp = a[j]; a[j] = a[j+1]; a[j+1] = temp; }

// Fungsi array: perubahan array terlihat di main (pass by reference)
// Fungsi int/float: harus return; perubahan parameter tidak terlihat di main
```

**Strategi 25 menit per soal:**
1. Tulis nama fungsi + `void main()` + kerangka input/output dulu (2 menit).
2. Isi bagian yang paling lo kuasai (fungsi sederhana dulu).
3. Compile setelah tiap fungsi selesai — jangan nunggu 100 baris.
4. Tes 1 kasus kecil manual sebelum lanjut bagian berikutnya.
5. Kalau mentok satu bagian, tulis komentar logikanya dan lanjut bagian lain — jangan kosong.
