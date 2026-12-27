# Catatan Tugas Besar: Laundry Kiloan

Nama / NPM: (isi) / (isi)
Berkas: `laundry.cpp`, `laundry.txt`
Tautan GitHub (folder tugas_besar): (isi)
Tautan video demo (YouTube, tidak publik): (isi)
Nomor kartu tantangan: (isi)

## 1. Apa yang dikerjakan program

Fitur inti: terima cucian, ubah status, belum diambil, rekap. Fitur tambahan: hapus nota yang sudah diambil.

## 2. Cara kerja singkat

Data berupa larik struct `Nota`. Saat dibuka, program memuat `laundry.txt` (jika belum ada, mulai kosong),
menjalankan menu berulang, lalu menyimpan saat pilihan 0.

## 3. Yang berubah dari Pertemuan 15 ke 16

Menambah hapusNota, muat, simpan. Rancangan tidak diganti.

## 4. Uji yang dilakukan

| Uji | Masukan | Hasil |
|---|---|---|
| Normal | terima cucian, ubah status, belum diambil, rekap | sesuai hitungan |
| Salah tipe | `abc`, `3abc`, `2.5` pada angka | ditolak, ditanya ulang |
| Batas | MAKS = 3, tambah data ke-4 | muncul "Buku nota penuh" |
| Berkas | simpan lalu buka lagi | data masih ada |

## 5. Yang belum selesai atau masih lemah

- Berat hanya bilangan bulat kilogram.
- Nota yang dihapus hilang dari rekap, dan nomor nota terbesar yang dihapus dapat terpakai lagi.
- Baris berkas yang rusak dilewati saat dimuat dan hilang ketika disimpan ulang.

## 6. Deklarasi penggunaan AI

(isi)
