#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Konstanta
const int MAKS_SISWA = 40;
const int MAKS_TRANSAKSI = 100;

// Deklarasi fungsi
int bacaBulat(string pesan, int bawah, int atas);
void inputSiswa(string namaSiswa[], bool sudahBayar[], int uangKas[], string tanggalBayar[], int& jumlahSiswa);
void tampilkanSiswa(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa);
void catatPembayaran(const string namaSiswa[], int uangKas[], string tanggalBayar[], bool sudahBayar[], int jumlahSiswa);
void tampilkanBelumBayar(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa);
void catatPengeluaran(int jumlahPengeluaran[], string tanggalPengeluaran[], string keteranganPengeluaran[], int& jumlahDataPengeluaran);
int hitungTotalPemasukan(const int uangKas[], int jumlahSiswa);
int hitungTotalPengeluaran(const int jumlahPengeluaran[], int jumlahDataPengeluaran);
int hitungSaldo(int totalMasuk, int totalKeluar);
void tampilkanLaporan(const int uangKas[], int jumlahSiswa, const int jumlahPengeluaran[], int jumlahDataPengeluaran);
string bacaString(string pesan);

// Program utama
int main() {
    string namaSiswa[MAKS_SISWA] = {};
    bool sudahBayar[MAKS_SISWA] = {};
    int uangKas[MAKS_SISWA] = {};
    string tanggalBayar[MAKS_SISWA] = {};

    int jumlahPengeluaran[MAKS_TRANSAKSI] = {};
    string tanggalPengeluaran[MAKS_TRANSAKSI] = {};
    string keteranganPengeluaran[MAKS_TRANSAKSI] = {};

    int jumlahSiswa = 0;
    int jumlahDataPengeluaran = 0;

    int pilihan = 0;

    do {
        cout << "\n=== PROGRAM KAS KELAS ===\n";
        cout << "1. Input Data Siswa\n";
        cout << "2. Tampilkan Data Siswa\n";
        cout << "3. Catat Pembayaran  Kas\n";
        cout << "4. Tampilkan Siswa Belum Bayar\n";
        cout << "5. Catat Pengeluaran Kas\n";
        cout << "6. Tampilkan Laporan Kas\n";
        cout << "0. Keluar\n";

        pilihan = bacaBulat("Pilihan: ", 0, 6);

         switch (pilihan) {
            case 1:
                inputSiswa(namaSiswa, sudahBayar, uangKas, tanggalBayar, jumlahSiswa);
                break;

            case 2:
                tampilkanSiswa(namaSiswa, sudahBayar, jumlahSiswa);
                break;

            case 3:
                catatPembayaran(namaSiswa, uangKas, tanggalBayar, sudahBayar, jumlahSiswa);
                break;

            case 4:
                tampilkanBelumBayar(namaSiswa, sudahBayar, jumlahSiswa);
                break;

            case 5:
                catatPengeluaran(jumlahPengeluaran, tanggalPengeluaran, keteranganPengeluaran, jumlahDataPengeluaran);
                break;

            case 6:
                tampilkanLaporan(uangKas, jumlahSiswa, jumlahPengeluaran, jumlahDataPengeluaran);
                break;

            case 0:
                cout << "Program Kas Kelas ditutup. Terima kasih.\n";
                break;
        }

    } while (pilihan != 0);

    return 0;
}

// Fungsi sementara (stub): memberi tahu bahwa fungsi dipanggil.

int bacaBulat(string pesan, int bawah, int atas) {
    int nilai;

    while (true) {
        cout << pesan;
        cin >> nilai;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ".\n";
        }
        else if (nilai < bawah || nilai > atas) {
            cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ".\n";
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return nilai;
        }
    }
}


void inputSiswa(string namaSiswa[], bool sudahBayar[], int uangKas[], string tanggalBayar[], int& jumlahSiswa) {
    if (jumlahSiswa >= MAKS_SISWA) {
        cout << "Data siswa sudah penuh.\n";
        return;
    }

    namaSiswa[jumlahSiswa] = bacaString("Masukkan nama siswa: ");
    sudahBayar[jumlahSiswa] = false;
    uangKas[jumlahSiswa] = 0;
    tanggalBayar[jumlahSiswa] = "-";

    jumlahSiswa++;

    cout << "Data siswa berhasil ditambahkan.\n";
}



void tampilkanSiswa(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa) {
    if (jumlahSiswa == 0) {
        cout << "Belum ada data siswa.\n";
        return;
    }

    cout << "\n=== DATA SISWA ===\n";

    for (int i = 0; i < jumlahSiswa; i++) {
        cout << i + 1 << ". " << namaSiswa[i];

        if (sudahBayar[i]) {
            cout << " - Sudah Bayar\n";
        } else {
            cout << " - Belum Bayar\n";
        }
    }
}



void catatPembayaran(const string namaSiswa[], int uangKas[], string tanggalBayar[], bool sudahBayar[], int jumlahSiswa) {
    if (jumlahSiswa == 0) {
        cout << "Belum ada data siswa.\n";
        return;
    }

    cout << "\n=== DAFTAR SISWA ===\n";

    for (int i = 0; i < jumlahSiswa; i++) {
        cout << i + 1 << ". " << namaSiswa[i] << "\n";
    }

    int nomor = bacaBulat("Pilih nomor siswa: ", 1, jumlahSiswa);
    int indeks = nomor - 1;

    int pembayaran = bacaBulat("Masukkan jumlah pembayaran: ", 1, 1000000);
    string tanggal = bacaString("Masukkan tanggal pembayaran: ");

    uangKas[indeks] += pembayaran;
    tanggalBayar[indeks] = tanggal;
    sudahBayar[indeks] = true;

    cout << "Pembayaran kas berhasil dicatat.\n";
}


void tampilkanBelumBayar(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa) {
    if (jumlahSiswa == 0) {
        cout << "Belum ada data siswa.\n";
        return;
    }

    cout << "\n=== DAFTAR SISWA BELUM BAYAR ===\n";

    bool adaBelumBayar = false;

    for (int i = 0; i < jumlahSiswa; i++) {
        if (!sudahBayar[i]) {
            cout << i + 1 << ". " << namaSiswa[i] << "\n";
            adaBelumBayar = true;
        }
    }

    if (!adaBelumBayar) {
        cout << "Semua siswa sudah membayar kas.\n";
    }
}


void catatPengeluaran(int jumlahPengeluaran[], string tanggalPengeluaran[], string keteranganPengeluaran[], int& jumlahDataPengeluaran) {
    if (jumlahDataPengeluaran >= MAKS_TRANSAKSI) {
        cout << "Data pengeluaran sudah penuh.\n";
        return;
    }

    int jumlah = bacaBulat("Masukkan jumlah pengeluaran: ", 1, 100000000);
    string tanggal = bacaString("Masukkan tanggal pengeluaran: ");
    string keterangan = bacaString("Masukkan keterangan pengeluaran: ");

    jumlahPengeluaran[jumlahDataPengeluaran] = jumlah;
    tanggalPengeluaran[jumlahDataPengeluaran] = tanggal;
    keteranganPengeluaran[jumlahDataPengeluaran] = keterangan;

    jumlahDataPengeluaran++;

    cout << "Pengeluaran berhasil dicatat.\n";
}

int hitungTotalPemasukan(const int uangKas[], int jumlahSiswa) {
    int total = 0;

    for (int i = 0; i < jumlahSiswa; i++) {
        total += uangKas[i];
    }

    return total;
}

int hitungTotalPengeluaran(const int jumlahPengeluaran[], int jumlahDataPengeluaran) {
    int total = 0;

    for (int i = 0; i < jumlahDataPengeluaran; i++) {
        total += jumlahPengeluaran[i];
    }

    return total;
}

int hitungSaldo(int totalMasuk, int totalKeluar) {
    return totalMasuk - totalKeluar;
}


void tampilkanLaporan(const int uangKas[], int jumlahSiswa, const int jumlahPengeluaran[], int jumlahDataPengeluaran) {
    int totalMasuk = hitungTotalPemasukan(uangKas, jumlahSiswa);
    int totalKeluar = hitungTotalPengeluaran(jumlahPengeluaran, jumlahDataPengeluaran);
    int saldo = hitungSaldo(totalMasuk, totalKeluar);

    cout << "\n=== LAPORAN KAS KELAS ===\n";
    cout << "Total Pemasukan    : Rp" << totalMasuk << "\n";
    cout << "Total Pengeluaran  : Rp" << totalKeluar << "\n";
    cout << "Saldo Akhir        : Rp" << saldo << "\n";
}

string bacaString(string pesan) {
    string teks;

    cout << pesan;
    getline(cin >> ws, teks);

    return teks;
}
