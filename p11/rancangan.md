# Rancangan Top-Down: Kas Kelas

## 1. Masalah dan Pengguna

Program Kas Kelas dibuat untuk membantu pencatatan pembayaran uang kas dan pengeluaran kelas agar lebih teratur serta memudahkan pembuatan laporan keuangan. Program ini digunakan oleh satu orang bendahara kelas melalui terminal.

Program dinyatakan selesai apabila keempat pengujian pada bagian 6 berhasil.

## 2. Data yang Digunakan

### A. Larik Data Siswa

Daya tampung maksimal larik data siswa adalah `MAKS_SISWA = 40`.

| No | Nama Data | Tipe Data | Keterangan | Berubah? |
|---|---|---|---|---|
| 1 | `namaSiswa` | string | Menyimpan nama siswa | Ya |
| 2 | `uangKas` | int | Menyimpan nominal pembayaran siswa | Ya |
| 3 | `tanggalBayar` | string | Menyimpan tanggal pembayaran siswa | Ya |
| 4 | `sudahBayar` | bool | Menyimpan status pembayaran siswa | Ya |
| 5 | `jumlahSiswa` | int | Menyimpan jumlah siswa yang terdaftar (bukan larik, variabel di `main`) | Ya |

### B. Larik Data Pengeluaran

Daya tampung maksimal larik data pengeluaran adalah `MAKS_TRANSAKSI = 100`.

| No | Nama Data | Tipe Data | Keterangan | Berubah? |
|---|---|---|---|---|
| 1 | `jumlahPengeluaran` | int | Menyimpan nominal pengeluaran | Ya |
| 2 | `tanggalPengeluaran` | string | Menyimpan tanggal pengeluaran | Ya |
| 3 | `keteranganPengeluaran` | string | Menyimpan keterangan pengeluaran | Ya |
| 4 | `jumlahDataPengeluaran` | int | Menyimpan jumlah data pengeluaran (bukan larik, variabel di `main`) | Ya |

### C. Konstanta

- `MAKS_SISWA = 40`: batas maksimal jumlah siswa.
- `MAKS_TRANSAKSI = 100`: batas maksimal jumlah transaksi pengeluaran.

### D. Keterangan

1. Larik data siswa (`namaSiswa`, `uangKas`, `tanggalBayar`, dan `sudahBayar`) disusun sejajar berdasarkan indeks yang sama.
2. Jika siswa membayar lebih dari satu kali, nominal pembayaran ditambahkan ke total sebelumnya, sedangkan `tanggalBayar` diperbarui dengan tanggal pembayaran terbaru.
3. Nilai `sudahBayar` berubah menjadi `true` setelah pembayaran berhasil dicatat.
4. Jika kapasitas larik sudah penuh, penambahan data baru akan ditolak.
5. Total pemasukan, total pengeluaran, dan saldo dihitung saat laporan ditampilkan, bukan disimpan sebagai data tetap.

## 3. Bagan Hierarki Fungsi

### Menu Program

| Pilihan | Menu | Fungsi yang Dipanggil |
|---|---|---|
| 1 | Input Data Siswa | `inputSiswa()` |
| 2 | Tampilkan Data Siswa | `tampilkanSiswa()` |
| 3 | Catat Pembayaran Kas | `catatPembayaran()` |
| 4 | Tampilkan Siswa Belum Bayar | `tampilkanBelumBayar()` |
| 5 | Catat Pengeluaran Kas | `catatPengeluaran()` |
| 6 | Tampilkan Laporan Kas | `tampilkanLaporan()` |
| 0 | Keluar | Program selesai |

### Bagan Hierarki

```
TINGKAT 0
main()
│
├── TINGKAT 1: bacaBulat()
│
├── TINGKAT 1: inputSiswa()
│   └── TINGKAT 2: bacaString()
│
├── TINGKAT 1: tampilkanSiswa()
│
├── TINGKAT 1: catatPembayaran()
│   ├── TINGKAT 2: bacaBulat()
│   └── TINGKAT 2: bacaString()
│
├── TINGKAT 1: tampilkanBelumBayar()
│
├── TINGKAT 1: catatPengeluaran()
│   ├── TINGKAT 2: bacaBulat()
│   └── TINGKAT 2: bacaString()
│
└── TINGKAT 1: tampilkanLaporan()
    ├── TINGKAT 2: hitungTotalPemasukan()
    ├── TINGKAT 2: hitungTotalPengeluaran()
    └── TINGKAT 2: hitungSaldo()
```
    
## 4. Tabel Fungsi

| Nama Fungsi | Parameter | Return | Tahap | Tugas |
|---|---|---|---|---|
| `bacaBulat()` | `string pesan, int bawah, int atas` | int | 2 | Membaca input bilangan bulat sesuai batas nilai yang ditentukan. |
| `inputSiswa()` | `string namaSiswa[], bool sudahBayar[], int uangKas[], string tanggalBayar[], int& jumlahSiswa` | void | 2 | Memasukkan data siswa selama kapasitas larik belum penuh. |
| `tampilkanSiswa()` | `const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa` | void | 2 | Menampilkan seluruh data siswa beserta status pembayaran. |
| `catatPembayaran()` | `const string namaSiswa[], int uangKas[], string tanggalBayar[], bool sudahBayar[], int jumlahSiswa` | void | 2 | Mencatat pembayaran kas siswa. |
| `tampilkanBelumBayar()` | `const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa` | void | 2 | Menampilkan daftar siswa yang belum membayar kas. |
| `catatPengeluaran()` | `int jumlahPengeluaran[], string tanggalPengeluaran[], string keteranganPengeluaran[], int& jumlahDataPengeluaran` | void | 3 | Mencatat transaksi pengeluaran selama kapasitas larik belum penuh. |
| `hitungTotalPemasukan()` | `const int uangKas[], int jumlahSiswa` | int | 3 | Menghitung seluruh pemasukan kas dari pembayaran siswa. |
| `hitungTotalPengeluaran()` | `const int jumlahPengeluaran[], int jumlahDataPengeluaran` | int | 3 | Menghitung seluruh nominal pengeluaran kas. |
| `hitungSaldo()` | `int totalMasuk, int totalKeluar` | int | 3 | Menghitung saldo berdasarkan selisih pemasukan dengan pengeluaran. |
| `tampilkanLaporan()` | `const int uangKas[], int jumlahSiswa, const int jumlahPengeluaran[], int jumlahDataPengeluaran` | void | 3 | Menampilkan laporan keuangan kas kelas. |
| `bacaString()` | `string pesan` | string | 2 | Membaca input berupa teks. |

## 5. Rencana Pengerjaan

| Tahap | Fungsi | Keterangan |
|---|---|---|
| 1 | main() dan kerangka seluruh fungsi | Membuat struktur awal program dan fungsi-fungsi kosong |
| 2 | bacaBulat(), bacaString(), inputSiswa(), tampilkanSiswa(), catatPembayaran(), tampilkanBelumBayar() | Membuat proses input dan pengelolaan data siswa serta pembayaran |
| 3 | catatPengeluaran(), hitungTotalPemasukan(), hitungTotalPengeluaran(), hitungSaldo(), tampilkanLaporan() | Membuat proses pencatatan pengeluaran dan laporan keuangan |

## 6. Rencana Pengujian


### Hasil Pengujian Fungsi `bacaBulat()`

Pengujian dilakukan untuk memastikan fungsi `bacaBulat()` dapat menerima angka yang valid, menolak input berupa huruf, dan menolak angka di luar batas yang telah ditentukan.

| No. | Jenis Pengujian | Input | Hasil yang Diharapkan | Hasil Aktual | Status |
|---|---|---|---|---|---|
| 1 | Angka valid | `1` | Input diterima dan menjalankan menu Input Data Siswa | Input diterima dan fungsi `inputSiswa()` dipanggil | Berhasil |
| 2 | Input huruf | `abc` | Input ditolak dan muncul pesan kesalahan | Muncul pesan kesalahan dan meminta input ulang | Berhasil |
| 3 | Angka di luar batas | `9` | Input ditolak dan muncul pesan kesalahan | Muncul pesan kesalahan dan meminta input ulang | Berhasil |
| 4 | Keluar program | `0` | Program berhenti | Program berhasil ditutup | Berhasil |

**Hasil Kompilasi:**

Jumlah warning setelah perbaikan fungsi `bacaBulat()` adalah **31 warning**, sesuai target yang ditentukan.

**Kesimpulan:**

Berdasarkan hasil pengujian, fungsi `bacaBulat()` telah berjalan sesuai harapan. Program dapat menerima input angka yang valid, menolak input berupa huruf maupun angka di luar batas, serta mengakhiri program ketika pengguna memilih angka `0`.

