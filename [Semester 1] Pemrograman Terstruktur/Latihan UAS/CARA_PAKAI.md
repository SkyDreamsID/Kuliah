# Cara Pakai Workspace Latihan

## 1. Buka folder yang benar

Di VS Code: **File → Open Folder** → pilih folder `Latihan UAS` (bukan root repo).
Ini penting supaya tombol **Ctrl+Shift+B** kebaca dan setting "mode ujian" aktif.

Struktur:

```
Latihan UAS/
├── paket_soal.md          ← 8 soal dasar
├── level_susah/soal.md    ← 2 soal susah (format ujian)
├── kerja/                 ← LO NGERJAIN DI SINI (10 file kosong)
├── pembahasan/            ← kunci soal dasar
├── level_susah/pembahasan/← kunci soal susah
├── run.ps1                ← compiler + runner
└── .vscode/               ← task Ctrl+Shift+B + autocomplete dimatikan
```

## 2. Compile + run

Buka file di `kerja/`, lalu:

- **Ctrl+Shift+B** → compile + langsung jalan di terminal bawah.
- Atau lewat terminal:

```powershell
.\run.ps1 kerja\06_perkalian_matriks.c
```

Kalau muncul error `gcc tidak dikenali`, cek terminal: `gcc --version`. Kalau kosong, berarti MinGW belum masuk PATH — bilang gw, nanti gw benerin.

Semua contoh di folder ini pakai **`void main()`** sesuai dosen. Karena itu `run.ps1` menambahkan
`-Wno-main` supaya gcc tidak protes "return type of 'main' is not 'int'". Kalau compile manual, sertakan flag itu juga.

## 3. Aturan latihan (ini yang bikin ngefek)

1. **Ketik manual, jangan copy-paste** dari pembahasan. Copy-paste bikin tangan hafal urutan yang salah.
2. **Jangan buka `pembahasan/` sebelum program jalan.** Kalau mentok > 10 menit, baru lihat *satu fungsi* saja, tutup lagi, lanjut nulis.
3. **Compile tiap selesai satu fungsi.** Jangan nulis 100 baris baru compile — error-nya jadi susah dilacak.
4. **Baca error paling atas dulu.** Error berikutnya biasanya cuma efek domino.
5. **Test lebih dari satu input**, termasuk kasus aneh (lihat bawah).
6. Setelah selesai: **tutup file, bikin file baru, tulis ulang dari nol** tanpa lihat. Kalau lancar, berarti beneran hafal.

## 4. Kasus uji yang sering bikin nilai bocor

| Topik | Coba input ini |
|---|---|
| Array | n = 1; semua nilai sama; nilai negatif |
| Rata-rata | total habis dibagi n dan tidak (cek pembulatan) |
| Sorting | sudah urut; kebalikannya; ada duplikat |
| Matriks | n = 1; semua nol; matriks identitas; matriks simetris |
| Perkalian matriks | ukuran beda (2×3 · 3×2); angka negatif |
| Search | data tidak ada; data muncul lebih dari sekali |
| Validasi | n = 0, n terlalu besar, input bukan angka |

## 5. Kalau ujian di lab dan VS Code-nya polos

Jangan bergantung ke Code Runner. Hafalkan dua perintah ini:

```powershell
gcc -std=c99 -Wall -Wno-main -o soal.exe soal.c
.\soal.exe
```

Kalau `gcc` nggak ada di lab (misal pakai Dev-C++ atau online judge), logikanya tetap sama — yang penting lo nggak panik dan bisa nulis tanpa autocomplete.

## 6. Setting "mode ujian"

`.vscode/settings.json` di folder ini mematikan autocomplete, parameter hints, dan auto-save.
Efeknya: lo ngetik kayak di ujian beneran. Kalau lagi nggak latihan, hapus file itu
atau buka repo dari root — setting-nya nggak kepakai.
