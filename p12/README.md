# P12 Laboratorium Rekursi

Tugas praktikum Pertemuan 12 mata kuliah Pemrograman Terstruktur (TIF1302), Program Studi Teknik Informatika, Fakultas Teknologi Informasi, UNISKA Banjarmasin. Studi kasus tersendiri (bukan SiNilai): satu program bermenu yang memakai rekursi.

## Isi Folder

| Berkas | Keterangan |
|---|---|
| `lab_rekursi.cpp` | Program Laboratorium Rekursi dengan empat TODO yang sudah diisi |
| `contoh_masukan.txt` | Satu sesi menu yang mencoba semua pilihan |
| `README.md` | Dokumen ini |

## Fungsi yang Dikerjakan

Semua fungsi ditulis secara rekursif murni, tanpa perulangan di dalam keempat fungsi TODO.

| Fungsi | Base case | Recursive case | Status |
|---|---|---|---|
| `faktorial(n)` | `n <= 1` beri 1 | `n * faktorial(n - 1)` | dari starter |
| `jumlahDeret(n)` | `n == 0` beri 0 | `n + jumlahDeret(n - 1)` | dari starter |
| `pangkat(basis, n)` | `n == 0` beri 1 | `basis * pangkat(basis, n - 1)` | TODO 1 |
| `palindrom(s, kiri, kanan)` | `kiri >= kanan` beri `true`; `s[kiri] != s[kanan]` beri `false` | `palindrom(s, kiri + 1, kanan - 1)` | TODO 2 |
| `hanoi(n, dari, ke, bantu, langkah&)` | `n == 0` tidak melakukan apa-apa | pindahkan n-1 ke tiang bantu, cetak satu langkah, pindahkan n-1 ke tujuan | TODO 3 |
| `cariBiner(a, kiri, kanan, dicari)` | `kiri > kanan` beri -1; `a[tengah] == dicari` beri `tengah` | cari di separuh kiri (`tengah - 1`) atau kanan (`tengah + 1`) | TODO 4 |

Catatan penting per fungsi:

- **hanoi**: urutan argumen dua pemanggilan diri berbeda, yaitu `(n - 1, dari, bantu, ke)` lalu `(n - 1, bantu, ke, dari)`. Penghitung `langkah` diteruskan sebagai referensi dan dinaikkan sebelum mencetak. Jumlah langkah seluruhnya 2^n - 1.
- **cariBiner**: larik harus terurut. Setiap pemanggilan membuang separuh rentang, sehingga 8 kotak butuh paling banyak 4 pemanggilan.
- **palindrom**: dua indeks saling mendekat dari kedua ujung sampai bertemu atau bersilangan.

## Cara Membangun dan Menjalankan

```
g++ -std=c++20 -Wall -Wextra -Wpedantic -g lab_rekursi.cpp -o lab_rekursi
./lab_rekursi < contoh_masukan.txt
```

Build bersih: tidak ada error maupun warning (starter awal menghasilkan 14 warning unused parameter; sekarang nol).

## Keluaran yang Diharapkan

Dari `contoh_masukan.txt`:

| Menu | Masukan | Hasil |
|---|---|---|
| 1 Faktorial dan deret | n = 4 | `4! = 24, 1 + ... + 4 = 10` |
| 2 Pangkat | basis 2, pangkat 9 | `2^9 = 512` |
| 3 Palindrom | `kasur` | `kasur bukan palindrom` |
| 3 Palindrom | `katak` | `katak adalah palindrom` |
| 4 Menara Hanoi | 3 cakram | 7 langkah, urutan di bawah |
| 5 Pencarian biner | 27 | `27 ada di indeks 4` |
| 5 Pencarian biner | 30 | `30 tidak ada` |

Urutan Hanoi 3 cakram:

```
Langkah 1: pindahkan cakram 1 dari A ke C
Langkah 2: pindahkan cakram 2 dari A ke B
Langkah 3: pindahkan cakram 1 dari C ke B
Langkah 4: pindahkan cakram 3 dari A ke C
Langkah 5: pindahkan cakram 1 dari B ke A
Langkah 6: pindahkan cakram 2 dari B ke C
Langkah 7: pindahkan cakram 1 dari A ke C
Total 7 langkah
```

## Pengujian Tambahan

| Uji | Hasil |
|---|---|
| `pangkat`: 2^9 dan 5^0 | 512 dan 1 |
| `palindrom`: `katak`, `kasur`, `a` | ya, bukan, ya |
| `hanoi`: 3 cakram dan 4 cakram | 7 dan 15 langkah |
| `cariBiner`: 27, 3, 50, 30 | indeks 4, indeks 0, indeks 7, tidak ada |

Jejak `cariBiner` untuk mencari 27 pada larik `3 8 15 21 27 34 42 50`:

| Pemanggilan | kiri | kanan | tengah | a[tengah] | Keputusan |
|---|---|---|---|---|---|
| 1 | 0 | 7 | 3 | 21 | 21 < 27, ke kanan |
| 2 | 4 | 7 | 5 | 34 | 34 > 27, ke kiri |
| 3 | 4 | 4 | 4 | 27 | ketemu |

## Deklarasi AI

**Label AI 1.**

- **Alat:** Claude
- **Cara memeriksa:** membangun dengan `-Wall -Wextra -Wpedantic` sampai tanpa warning, menjalankan `./lab_rekursi < contoh_masukan.txt` dan mencocokkan keluarannya dengan modul bagian B.5, mengikuti flowchart Gambar 4 dan 5, serta menguji kasus tambahan di atas.
