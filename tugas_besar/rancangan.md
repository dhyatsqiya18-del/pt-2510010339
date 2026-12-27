# Rancangan Top-Down: Laundry Kiloan

Nama / NPM: (isi) / (isi)

## 1. Masalah dan pengguna

Petugas laundry mencatat nota di kertas sehingga sulit tahu cucian mana yang belum diambil. Program ini dipakai petugas untuk menerima cucian, menghitung biaya, memajukan status, dan merekap. Dianggap selesai jika biaya benar, status hanya bisa maju, dan data tetap ada setelah program ditutup.

## 2. Data yang disimpan

Satu struct `Nota` per catatan, disimpan dalam larik berdaya tampung `MAKS` dengan variabel jumlah terpakai.

| Ruang struct | Tipe | Isi | Berubah? |
|---|---|---|---|
| `nomor` | `int` | nomor nota, unik | tidak |
| `berat` | `int` | kilogram | tidak |
| `layanan` | `int` | 1 kering, 2 setrika, 3 express | tidak |
| `status` | `int` | 1 diproses, 2 selesai, 3 diambil | ya |
| `nama` | `string` | nama pelanggan | tidak |

Format satu baris berkas (`laundry.txt`): `nomor berat layanan status nama`

## 3. Bagan hierarki

```
main
|- muat   (tahap 3)
|- bacaBulat
|- terimaCucian
    |- bacaNama
    |- bacaBulat
    |- hitungBiaya
|- ubahStatus
    |- cariNota
    |- bacaBulat
|- belumDiambil
    |- hitungBiaya
|- rekap
    |- hitungBiaya
|- hapusNota   (tahap 3)
    |- cariNota
    |- bacaBulat
|- simpan   (tahap 3)
```

## 4. Tabel fungsi

| Fungsi | Tugas | Parameter | Kembalian | Tahap |
|---|---|---|---|---|
| `main` | Menjalankan menu berulang sampai pilihan 0. | - | `int` | 1 |
| `bacaBulat` | Membaca bilangan bulat dalam rentang sampai sah. | `string label, int bawah, int atas` | `int` | 1 |
| `bacaNama` | Membaca nama yang tidak kosong. | `string label` | `string` | 2 |
| `hitungBiaya` | Menghitung biaya satu nota. | `const Nota& nt` | `int` | 2 |
| `cariNota` | Mencari indeks nota berdasarkan nomor. | `const Nota buku[], int isi, int nomor` | `int` | 2 |
| `terimaCucian` | Membuat nota baru. | `Nota buku[], int& isi` | `void` | 2 |
| `ubahStatus` | Memajukan status satu langkah. | `Nota buku[], int isi` | `void` | 2 |
| `belumDiambil` | Menampilkan nota yang belum diambil. | `const Nota buku[], int isi` | `void` | 2 |
| `rekap` | Menampilkan total kg per layanan dan total nilai. | `const Nota buku[], int isi` | `void` | 2 |
| `hapusNota` | Menghapus nota yang sudah diambil. | `Nota buku[], int& isi` | `void` | 3 (Pertemuan 16) |
| `muat` | Memuat nota dari berkas. | `Nota buku[], string nama_berkas` | `int` | 3 (Pertemuan 16) |
| `simpan` | Menyimpan nota ke berkas. | `const Nota buku[], int isi, string nama_berkas` | `bool` | 3 (Pertemuan 16) |

## 5. Rencana tahap

1. `main` dan `bacaBulat`, fungsi lain stub. Menu bisa dipilih.
2. bacaNama, hitungBiaya, cariNota, terimaCucian, ubahStatus, belumDiambil, rekap. Fitur inti bisa dicoba.
3. hapusNota, muat, simpan. Data tersimpan dan fitur tambahan jalan.

## 6. Uji yang direncanakan

- Normal: terima cucian, ubah status, belum diambil, rekap.
- Salah tipe: `abc`, `3abc`, `2.5` pada masukan angka ditolak.
- Batas: `MAKS` diubah menjadi 3 lalu diisi sampai penuh.
- Berkas: pilih 0, buka lagi, data masih ada.
