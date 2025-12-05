#include <iostream>
#include <iomanip>
using namespace std;

struct Barang {
    string nama;
    int stok;
    double harga;
};

const int MAX_BARANG = 5;
Barang daftarBarang[MAX_BARANG] = {
    {"Telur Ayam/papan", 150, 60000},
    {"Beras/kg", 100, 12000},
    {"Minyak Goreng/Liter", 80, 15000},
    {"Gula Pasir/kg", 60, 14000},
    {"Tepung Terigu/kg", 70, 13000}
};

void tampilkanDaftarBarang() {
    cout << "==== Daftar Barang Toko ====\n";
    for (int i = 0; i < MAX_BARANG; i++) {
        cout << left << setw(3) << i + 1 << " | "
            << setw(25) << daftarBarang[i].nama << " | "
            << setw(10) << daftarBarang[i].stok << " | "
            << setw(12) << fixed << setprecision(0) << daftarBarang[i].harga << endl;
    }
    cout << "----------------------------------------\n";
}
double hitungTotalHarga(int indeksBarang, int jumlahBeli) {
    if (indeksBarang < 0 || indeksBarang >= MAX_BARANG) {
        cout << "Indeks barang tidak valid!\n";
        return 0.0;
    }
    if (jumlahBeli > daftarBarang[indeksBarang].stok) {
        cout << "Stok tidak mencukupi!\n";
        return 0.0;
    }
    return daftarBarang[indeksBarang].harga * jumlahBeli;

    
}
void laporanStok() {
    cout << "==== Laporan Stok Barang ====\n";
    for (int i = 0; i < MAX_BARANG; i++) {
        cout << left << setw(25) << daftarBarang[i].nama << " | "
            << "Stok: " << setw(5) << daftarBarang[i].stok << endl;
    }
    cout << "----------------------------------------\n";
}
int main () {
    int pilihan;
    do {
        cout << "\n=== Menu Toko ===\n";
        cout << "1. Tampilkan Daftar Barang\n";
        cout << "2. Transaksi Pembelian\n";
        cout << "3. Laporan Stok Barang\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu (1-4): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tampilkanDaftarBarang();
                break;
            case 2: {
                int indeksBarang, jumlahBeli;
                cout << "Masukkan nomor barang yang dibeli: ";
                cin >> indeksBarang;
                cout << "Masukkan jumlah yang dibeli: ";
                cin >> jumlahBeli;
                cout << "----------------------------------------\n";
                double totalHarga = hitungTotalHarga(indeksBarang - 1, jumlahBeli);
                if (totalHarga > 0) {
                    daftarBarang[indeksBarang - 1].stok -= jumlahBeli; 
                    cout << "======= NOTA PEMBELIAN =======\n";
                    cout << "Barang: " << daftarBarang[indeksBarang - 1].nama << endl;
                    cout << "Jumlah: " << jumlahBeli << endl;
                    cout << "Total Harga: Rp " << fixed << setprecision(0) << totalHarga << endl;
                    cout << "==============================\n";
                }
                break;
            }
            case 3:
                laporanStok();
                break;
            case 4:
                cout << "Keluar dari program.\n";
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }
    }
    while (pilihan != 4);

    return 0;
}