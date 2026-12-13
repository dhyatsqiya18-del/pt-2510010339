# P12 Rekursi

Folder kode Pertemuan 12 Pemrograman Terstruktur. Studi kasus tersendiri (Laboratorium Rekursi), bukan SiNilai.

## Isi

| Berkas | Kegunaan |
|---|---|
| `lab_rekursi.cpp` | Laboratorium Rekursi: menu lengkap; `bacaBulat`, `faktorial`, `jumlahDeret` dari starter; TODO 1 sampai 4 sudah diisi: `pangkat`, `palindrom`, `hanoi`, `cariBiner` |
| `contoh_masukan.txt` | Satu sesi menu yang mencoba semua pilihan |
| `README.md` | Dokumen ini |

## Fungsi Laboratorium Rekursi

| Fungsi | Base case | Recursive case | Status |
|---|---|---|---|
| `faktorial(n)` | `n <= 1` beri 1 | `n * faktorial(n - 1)` | sudah jadi |
| `jumlahDeret(n)` | `n == 0` beri 0 | `n + jumlahDeret(n - 1)` | sudah jadi |
| `pangkat(basis, n)` | `n == 0` beri 1 | `basis * pangkat(basis, n - 1)` | TODO 1 selesai |
| `palindrom(s, kiri, kanan)` | `kiri >= kanan` beri true; ujung beda beri false | `palindrom(s, kiri + 1, kanan - 1)` | TODO 2 selesai |
| `hanoi(n, dari, ke, bantu, langkah&)` | `n == 0` tidak melakukan apa-apa | pindah n-1 ke bantu, cetak langkah, pindah n-1 ke tujuan | TODO 3 selesai |
| `cariBiner(a, kiri, kanan, dicari)` | `kiri > kanan` beri -1; `a[tengah] == dicari` beri tengah | cari di separuh kiri atau kanan | TODO 4 selesai |

Keempat fungsi TODO ditulis rekursi murni, tanpa perulangan di dalamnya.

## Build dan Uji

```
g++ -std=c++20 -Wall -Wextra -Wpedantic -g lab_rekursi.cpp -o lab_rekursi
./lab_rekursi < contoh_masukan.txt
```

Build bersih, tanpa error dan tanpa warning (starter awal 14 warning unused parameter).

Uji dengan `./lab_rekursi < contoh_masukan.txt`: 4! = 24 dan deret 10, 2^9 = 512, kasur bukan dan katak adalah
palindrom, Hanoi 3 cakram 7 langkah, 27 di indeks 4, 30 tidak ada.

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

Uji tambahan: Hanoi 4 cakram 15 langkah; `cariBiner` untuk 3 (indeks 0), 50 (indeks 7), 30 (tidak ada); `palindrom` untuk `a` (ya); 5^0 = 1.

## Yang dikumpulkan mahasiswa

Folder `p12` di repository `pt-NPM` berisi `lab_rekursi.cpp`. Lihat Modul Pertemuan 12 bagian E.

## Deklarasi AI

**Label AI 1.**

- **Alat:** Claude (Anthropic).
- **Prompt:** mengunggah modul dan slide Pertemuan 12 beserta starter, lalu meminta Claude mengerjakan tugas Laboratorium Rekursi, menjelaskan langkah push ke GitHub, dan membuat README ini.
- **Untuk apa:** mengisi empat fungsi TODO (`pangkat`, `palindrom`, `hanoi`, `cariBiner`), menyusun README, dan menjelaskan langkah Git.
- **Umpan balik AI:** Claude mengisi keempat fungsi sesuai tabel base case dan recursive case di modul, membangun dengan `-Wall -Wextra -Wpedantic` tanpa warning, dan menjalankan `contoh_masukan.txt` dengan hasil sesuai modul bagian B.5.
- **Cara memeriksa:** membangun ulang sendiri tanpa warning; menjalankan `./lab_rekursi < contoh_masukan.txt` dan mencocokkan keluarannya dengan modul B.5; mencocokkan kode dengan flowchart Gambar 4 (Hanoi) dan Gambar 5 (pencarian biner); mengikuti jejak `cariBiner` untuk angka 27 di debugger (kiri-kanan-tengah: 0-7-3, 4-7-5, 4-4-4); memastikan tidak ada perulangan di keempat fungsi.