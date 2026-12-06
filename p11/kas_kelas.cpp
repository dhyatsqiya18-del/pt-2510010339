#include <iostream>
#include <string>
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
        cout << "3. Catat Pembayaran Kas\n";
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

            default:
                cout << "Program Kas Kelas ditutup. Terima kasih.\n";
        }

    } while (pilihan != 0);

    return 0;
}

// Fungsi sementara (stub): memberi tahu bahwa fungsi dipanggil.
int bacaBulat(string pesan, int bawah, int atas) {
    int nilai;
    cout << pesan;
    cin >> nilai;
    return nilai;
}

void inputSiswa(string namaSiswa[], bool sudahBayar[], int uangKas[], string tanggalBayar[], int& jumlahSiswa) {
    cout << "[Belum dirinci] inputSiswa\n";
}

void tampilkanSiswa(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa) {
    cout << "[Belum dirinci] tampilkanSiswa\n";
}

void catatPembayaran(const string namaSiswa[], int uangKas[], string tanggalBayar[], bool sudahBayar[], int jumlahSiswa) {
    cout << "[Belum dirinci] catatPembayaran\n";
}

void tampilkanBelumBayar(const string namaSiswa[], const bool sudahBayar[], int jumlahSiswa) {
    cout << "[Belum dirinci] tampilkanBelumBayar\n";
}

void catatPengeluaran(int jumlahPengeluaran[], string tanggalPengeluaran[], string keteranganPengeluaran[], int& jumlahDataPengeluaran) {
    cout << "[Belum dirinci] catatPengeluaran\n";
}

int hitungTotalPemasukan(const int uangKas[], int jumlahSiswa) {
    cout << "[Belum dirinci] hitungTotalPemasukan\n";
    return 0;
}

int hitungTotalPengeluaran(const int jumlahPengeluaran[], int jumlahDataPengeluaran) {
    cout << "[Belum dirinci] hitungTotalPengeluaran\n";
    return 0;
}

int hitungSaldo(int totalMasuk, int totalKeluar) {
    cout << "[Belum dirinci] hitungSaldo\n";
    return 0;
}

void tampilkanLaporan(const int uangKas[], int jumlahSiswa, const int jumlahPengeluaran[], int jumlahDataPengeluaran) {
    cout << "[Belum dirinci] tampilkanLaporan\n";
}

string bacaString(string pesan) {
    return "";
}

