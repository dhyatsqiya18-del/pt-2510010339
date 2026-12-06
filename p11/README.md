# Program Kas Kelas

## Deskripsi
Program Kas Kelas merupakan aplikasi sederhana berbasis bahasa C++ yang digunakan untuk membantu pengelolaan keuangan kas kelas. Program ini berjalan melalui terminal atau command prompt dengan sistem menu.

## Fitur Program
1. **Input Data Siswa** – Menambahkan nama siswa ke dalam daftar.
2. **Tampilkan Data Siswa** – Menampilkan seluruh data siswa beserta status pembayaran kas.
3. **Catat Pembayaran Kas** – Mencatat pembayaran kas siswa, jumlah uang, dan tanggal pembayaran.
4. **Tampilkan Siswa Belum Bayar** – Menampilkan daftar siswa yang belum melakukan pembayaran.
5. **Catat Pengeluaran Kas** – Mencatat jumlah, tanggal, dan keterangan pengeluaran kas.
6. **Tampilkan Laporan Kas** – Menampilkan total pemasukan, total pengeluaran, dan saldo akhir.

## Teknologi yang Digunakan
- Bahasa pemrograman C++
- Compiler GCC (g++)
- Standard C++20

## Cara Menjalankan Program

### 1. Compile program
Jalankan perintah berikut pada terminal:

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -g kas_kelas.cpp -o kas_kelas
```

### 2. Jalankan program

Untuk Linux:
```bash
./kas_kelas
```

Untuk Windows:
```bash
kas_kelas.exe
```

## Struktur Program
```text
Program-Kas-Kelas/
├── kas_kelas.cpp
├── rancangan.md
└── README.md
```

## Catatan
- Program memiliki kapasitas maksimal 40 data siswa.
- Program memiliki kapasitas maksimal 100 transaksi pengeluaran.
- Data hanya tersimpan selama program berjalan dan belum menggunakan database.

## Tujuan
Program ini dibuat sebagai latihan penerapan dasar pemrograman C++, meliputi variabel, array, percabangan, perulangan, fungsi, dan pengolahan data sederhana.
