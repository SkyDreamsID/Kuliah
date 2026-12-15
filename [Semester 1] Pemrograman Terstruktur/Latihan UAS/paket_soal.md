# Paket Latihan UAS — Pemrograman Terstruktur

Cakupan: Pertemuan 1–13. Kerjakan **di VS Code**, di file kosong dalam folder `kerja/`
(autocomplete sudah dimatikan lewat `.vscode/settings.json`). Maksimal 15 menit per soal.
Setelah selesai baru bandingkan dengan `pembahasan/`.

Buka folder `Latihan UAS` di VS Code, tekan **Ctrl+Shift+B** untuk compile + run file yang lagi aktif.

| No | Soal | Materi | Target waktu |
|----|------|--------|--------------|
| 1 | Konversi nilai | P2–3 (tipe data, if-else) | 10 menit |
| 2 | Resistor seri & paralel | P4–5 (loop, akumulator) | 15 menit |
| 3 | Permutasi P(n,r) | P6–10 (fungsi, parameter, return) | 15 menit |
| 4 | Statistik array | P11 (array 1D) | 15 menit |
| 5 | Transpose matriks | P11 (array 2D) | 15 menit |
| 6 | Perkalian matriks 2×3 · 3×2 | P12 (perkalian matriks) | 20 menit |
| 7 | Urutkan nilai (bubble sort) | P13 (sorting) | 15 menit |
| 8 | Cari data (linear search) | P11 + P13 (array + pencarian) | 15 menit |

---

## Soal 1 — Konversi Nilai
Minta nilai mahasiswa (boleh desimal, 0–100). Tampilkan grade:
- `> 100` atau `< 0` → "Nilai tidak valid"
- `>= 85` → A, `>= 75` → B, `>= 65` → C, `>= 50` → D, sisanya E.
Gunakan `float` untuk input dan format `%.2f` saat menampilkan nilainya.

## Soal 2 — Resistor Seri & Paralel
Minta jumlah resistor `n`, lalu minta nilai tiap resistor satu per satu (pakai loop).
Setelah itu tampilkan:
- Hambatan total **seri** = R1 + R2 + ... + Rn
- Hambatan total **paralel** = 1 / (1/R1 + 1/R2 + ... + 1/Rn)

## Soal 3 — Permutasi dengan Fungsi
Buat fungsi `int faktorial(int x)` dan fungsi `int permutasi(int n, int r)`.
Program utama meminta `n` dan `r`, lalu menampilkan `P(n,r) = n! / (n-r)!`.
Tangani kasus `r > n` dengan pesan "Nilai tidak valid".

## Soal 4 — Statistik Array
Minta jumlah data `n` (maksimal 100), lalu input `n` bilangan bulat ke array.
Tampilkan: total, rata-rata (2 desimal), nilai terbesar, nilai terkecil,
dan **banyaknya data yang nilainya di atas rata-rata**.

## Soal 5 — Transpose Matriks
Input matriks 3×3, lalu tampilkan hasil transpose-nya (baris jadi kolom).

## Soal 6 — Perkalian Matriks Beda Ukuran
Input matriks `A` berukuran 2×3 dan matriks `B` berukuran 3×2.
Hitung `C = A × B` (hasilnya 2×2) dan tampilkan.
Gunakan 3 loop bersarang (i, j, k) — jangan ditulis manual satu per satu.

## Soal 7 — Urutkan Nilai
Minta `n` nilai, simpan di array. Urutkan dari **terkecil ke terbesar** dengan
bubble sort (tukar pakai variabel `temp`). Tampilkan hasil dengan pemisah koma.

## Soal 8 — Cari Data
Minta `n` bilangan, isi array. Lalu minta satu angka yang dicari.
Tampilkan semua posisi (mulai dari 1) tempat angka itu muncul dan berapa kali muncul.
Kalau tidak ada, tampilkan "Data tidak ditemukan".

---

## Checklist sebelum selesai
- [ ] Pakai `void main()` (sesuai dosen), tanpa `return 0;`
- [ ] Variabel lokal, bukan global
- [ ] Akumulator diinisialisasi: `total = 0`, `hasil = 1`
- [ ] `scanf` pakai `&`, format sesuai tipe (`%d`, `%f`)
- [ ] Pembagian pecahan pakai `1.0` / `(float)`, bukan `1/2`
- [ ] Hasil `c[i][j]` di-nol-kan dulu sebelum dijumlah di dalam loop `k`
