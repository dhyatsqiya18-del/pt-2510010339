// laundry.cpp: penerimaan dan status cucian kiloan.
#include <cstdlib>
#include <fstream>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

const int MAKS = 100;
const string BERKAS = "laundry.txt";
const int BANYAK_LAYANAN = 3;
const string LAYANAN[BANYAK_LAYANAN] = {"Cuci kering", "Cuci setrika", "Express"};
const int HARGA[BANYAK_LAYANAN] = {5000, 7000, 12000}; // per kg
const string STATUS[3] = {"Diproses", "Selesai", "Diambil"};

struct Nota {
    int nomor;
    int berat;    // kg
    int layanan;  // 1 sampai 3
    int status;   // 1 diproses, 2 selesai, 3 diambil
    string nama;
};

int bacaBulat(string label, int bawah, int atas);
string bacaNama(string label);
int hitungBiaya(const Nota& nt);
int cariNota(const Nota buku[], int isi, int nomor);
void terimaCucian(Nota buku[], int& isi);
void ubahStatus(Nota buku[], int isi);
void belumDiambil(const Nota buku[], int isi);
void rekap(const Nota buku[], int isi);
void hapusNota(Nota buku[], int& isi);
int muat(Nota buku[], string nama_berkas);
bool simpan(const Nota buku[], int isi, string nama_berkas);

int main() {
    Nota buku[MAKS];
    int isi = muat(buku, BERKAS);
    int pilih = 0;
    cout << "=== Laundry Kiloan ===\nNota dimuat: " << isi << "\n";
    do {
        cout << "\n1. Terima cucian\n2. Ubah status\n3. Belum diambil\n4. Rekap\n"
             << "5. Hapus nota yang sudah diambil\n0. Simpan dan keluar\n";
        pilih = bacaBulat("Pilihan", 0, 5);
        switch (pilih) {
            case 1: terimaCucian(buku, isi); break;
            case 2: ubahStatus(buku, isi); break;
            case 3: belumDiambil(buku, isi); break;
            case 4: rekap(buku, isi); break;
            case 5: hapusNota(buku, isi); break;
            case 0:
                cout << (simpan(buku, isi, BERKAS) ? "Tersimpan.\n" : "Gagal menyimpan.\n");
                break;
        }
    } while (pilih != 0);
    return 0;
}

// Hanya menerima deretan digit, paling panjang 9 supaya tidak meluap.
int bacaBulat(string label, int bawah, int atas) {
    string teks;
    while (true) {
        cout << label << " (" << bawah << " s.d. " << atas << "): ";
        if (!getline(cin, teks)) {
            exit(1);
        }
        bool sah = !teks.empty() && teks.length() <= 9;
        for (char c : teks) {
            if (c < '0' || c > '9') {
                sah = false;
            }
        }
        if (sah) {
            int nilai = stoi(teks);
            if (nilai >= bawah && nilai <= atas) {
                return nilai;
            }
        }
        cout << "Masukan salah, ulangi.\n";
    }
}

string bacaNama(string label) {
    string nama;
    while (true) {
        cout << label << ": ";
        if (!getline(cin, nama)) {
            exit(1);
        }
        if (nama.find_first_not_of(" \t") != string::npos) {
            return nama;
        }
        cout << "Nama wajib diisi.\n";
    }
}

int hitungBiaya(const Nota& nt) {
    return nt.berat * HARGA[nt.layanan - 1];
}

int cariNota(const Nota buku[], int isi, int nomor) {
    for (int i = 0; i < isi; i++) {
        if (buku[i].nomor == nomor) {
            return i;
        }
    }
    return -1;
}

void terimaCucian(Nota buku[], int& isi) {
    if (isi >= MAKS) {
        cout << "Buku nota penuh.\n";
        return;
    }
    Nota nt;
    nt.nomor = 1;
    for (int i = 0; i < isi; i++) {
        if (buku[i].nomor >= nt.nomor) {
            nt.nomor = buku[i].nomor + 1;
        }
    }
    nt.nama = bacaNama("Nama pelanggan");
    nt.berat = bacaBulat("Berat kg", 1, 50);
    for (int i = 0; i < BANYAK_LAYANAN; i++) {
        cout << i + 1 << ") " << LAYANAN[i] << " Rp" << HARGA[i] << "/kg\n";
    }
    nt.layanan = bacaBulat("Layanan", 1, BANYAK_LAYANAN);
    nt.status = 1;
    buku[isi] = nt;
    isi++;
    cout << "Nota " << nt.nomor << ", biaya Rp" << hitungBiaya(nt) << "\n";
}

// Status hanya boleh maju satu langkah.
void ubahStatus(Nota buku[], int isi) {
    int p = cariNota(buku, isi, bacaBulat("Nomor nota", 1, 999999));
    if (p == -1) {
        cout << "Nota tidak ada.\n";
        return;
    }
    if (buku[p].status == 3) {
        cout << "Cucian sudah diambil.\n";
        return;
    }
    buku[p].status++;
    cout << "Status sekarang: " << STATUS[buku[p].status - 1] << "\n";
}

void belumDiambil(const Nota buku[], int isi) {
    int banyak = 0;
    for (int i = 0; i < isi; i++) {
        if (buku[i].status != 3) {
            cout << "Nota " << buku[i].nomor << " | " << buku[i].nama << " | " << buku[i].berat
                 << " kg | Rp" << hitungBiaya(buku[i]) << " | " << STATUS[buku[i].status - 1] << "\n";
            banyak++;
        }
    }
    cout << "Belum diambil: " << banyak << "\n";
}

void rekap(const Nota buku[], int isi) {
    long long total = 0;
    for (int j = 0; j < BANYAK_LAYANAN; j++) {
        int kg = 0;
        for (int i = 0; i < isi; i++) {
            if (buku[i].layanan == j + 1) {
                kg += buku[i].berat;
                total += hitungBiaya(buku[i]);
            }
        }
        cout << LAYANAN[j] << ": " << kg << " kg\n";
    }
    cout << "Total nilai nota Rp" << total << "\n";
}

// Fitur tambahan dan berkas (Pertemuan 16)
// Nota di belakang digeser maju untuk menutup lubang.
void hapusNota(Nota buku[], int& isi) {
    int p = cariNota(buku, isi, bacaBulat("Nomor nota", 1, 999999));
    if (p == -1 || buku[p].status != 3) {
        cout << "Hanya nota yang sudah diambil yang bisa dihapus.\n";
        return;
    }
    for (int i = p; i < isi - 1; i++) {
        buku[i] = buku[i + 1];
    }
    isi--;
    cout << "Nota dihapus.\n";
}

// Format baris: nomor berat layanan status nama
int muat(Nota buku[], string nama_berkas) {
    ifstream masuk(nama_berkas);
    if (!masuk.is_open()) {
        return 0;
    }
    int isi = 0;
    string baris;
    while (isi < MAKS && getline(masuk, baris)) {
        istringstream pecah(baris);
        Nota nt;
        bool sah = static_cast<bool>(pecah >> nt.nomor >> nt.berat >> nt.layanan >> nt.status)
                   && static_cast<bool>(getline(pecah >> ws, nt.nama));
        if (sah && nt.berat > 0 && nt.layanan >= 1 && nt.layanan <= BANYAK_LAYANAN
            && nt.status >= 1 && nt.status <= 3) {
            buku[isi] = nt;
            isi++;
        } else {
            cout << "Baris rusak dilewati: " << baris << "\n";
        }
    }
    return isi;
}

bool simpan(const Nota buku[], int isi, string nama_berkas) {
    ofstream keluar(nama_berkas);
    if (!keluar.is_open()) {
        return false;
    }
    for (int i = 0; i < isi; i++) {
        keluar << buku[i].nomor << ' ' << buku[i].berat << ' ' << buku[i].layanan << ' '
               << buku[i].status << ' ' << buku[i].nama << '\n';
    }
    return true;
}
