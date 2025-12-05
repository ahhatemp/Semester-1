#include <iostream>
using namespace std;

struct Barang {
    string namaBarang;
    int hargaPerUnit;
    int stokTersisa;
};

Barang dataBarang[5] = {
    {"Beras", 20000, 50},
    {"minyak", 17000, 100},
    {"Gula", 10000, 80},
    {"Garam", 7000, 80},
    {"Mi Instan", 2500, 200},
};

void tampilkanBarang() {
    cout << "Daftar Barang Tersedia:\n";
    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ". " << dataBarang[i].namaBarang 
             << " - Harga: " << dataBarang[i].hargaPerUnit 
             << " - Stok: " << dataBarang[i].stokTersisa << endl;
    }
    cout << endl;
}

void transaksi(Barang barang, int jumlahBeli, int pilihan) {
    cout << "-- Daftar Barang --\n";
    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ". " << dataBarang[i].namaBarang 
             << " - Harga: " << dataBarang[i].hargaPerUnit << endl;
    }
    cout << "Pilih barang: ";
    cin >> pilihan;
    cin.ignore();
    cout << "Masukkan jumlah beli: ";
    cin >> jumlahBeli;
    cin.ignore();
    if (jumlahBeli > dataBarang[pilihan - 1].stokTersisa) {
        cout << "Stok tidak mencukupi. Stok tersisa: " 
             << dataBarang[pilihan - 1].stokTersisa << endl;
        return; 
    }

    int totalHarga = dataBarang[pilihan - 1].hargaPerUnit * jumlahBeli;
    dataBarang[pilihan - 1].stokTersisa -= jumlahBeli;
    cout << "Total Harga sebelum diskon: Rp" << totalHarga << endl;
    if (totalHarga > 150000) {
        totalHarga = totalHarga - (totalHarga * 0.05);
        cout << "Anda mendapatkan diskon 5%!\n";
    }
    cout << "Total Harga: Rp" << totalHarga;
    cout << endl;
    cout << endl;
}

void laporanStok() {
    cout << "-- Laporan Stok Barang --\n";
    for (int i = 0; i < 5; i++) {
        cout << i + 1 << ". " << dataBarang[i].namaBarang 
                            << " - Stok Tersisa: " << dataBarang[i].stokTersisa << endl;
    }
    cout << endl;
}
int main() {
    int pilihan;
    int jumlahBeli;
    Barang barang;
    cout << "==== TOKO MULYONO ====\n";
    do {
        cout << "-- Pilih Menu --\n";
        cout << "1. Tampilkan Barang\n";
        cout << "2. Transaksi Pembelian\n";
        cout << "3. Laporan Stok Barang\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1:
                tampilkanBarang();
                break;
            case 2:
                transaksi(barang, jumlahBeli, pilihan);
                break;
            case 3:
                laporanStok();
                break;
            case 4:
                cout << "Keluar\n";
                break;
            default:
                cout << "Pilih 1 sampe 4\n";
        }
    } while (pilihan != 4);
    return 0;
}