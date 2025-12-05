#include <iostream>
using namespace std;

struct karyawan {
    string nama, nik, tingkatKerja;
    double jamKerja, upahPerJam;
    long long gajiAkhir;
};

void inputData (karyawan data[], int &n, int kapasitas) {
    if (n >= kapasitas) {
        cout << "\nData sudah penuh!\n";
        return;
    }
    cin.ignore(); 
    cout << "\nMasukkan nama karyawan: ";
    getline (cin, data[n].nama);
    cout << "Masukkan NIK karyawan: ";
    getline (cin, data[n].nik);
    cout << "Masukkan jam kerja karyawan: ";
    cin >> data[n].jamKerja;
    if (data[n].jamKerja > 50) {
        data[n].tingkatKerja = "Overload";
    } else if (data[n].jamKerja >= 40) {
        data[n].tingkatKerja = "Full-time";
    } else if (data[n].jamKerja >= 20) {
        data[n].tingkatKerja = "Part-time";
    } else {
        data[n].tingkatKerja = "minimal";
    }
    cout << "Masukkan upah per jam karyawan: ";
    cin >> data[n].upahPerJam;

    data[n].gajiAkhir = data[n].jamKerja * data[n].upahPerJam;

    n++;
    cout << "\nData berhasil ditambahkan!\n";
    cout << endl;
}
void tampilkanData(karyawan data[], int &n) {
    if (n == 0) {
        cout << "\nBelum ada data karyawan!\n";
        return;
    }
    
    cout << "\nData Karyawan:\n";
    cout << "----------------------------------------------------------------\n";
    cout << "No |     Nama     |    NIK    | Tingkat Kerja | Gaji Akhir\n";
    cout << "----------------------------------------------------------------\n";
    for (int i = 0; i < n; i++) {
        cout << i + 1 << "  | " << data[i].nama << " | " << data[i].nik << " | " << data[i].tingkatKerja << " | Rp " << data[i].gajiAkhir << endl;
    }
    cout << "---------------------------------------------\n";
}
void cariKaryawan (karyawan data[], int &n) {
    if (n == 0) {
        cout << "\nBelum ada data karyawan!\n";
        return;
    }
    string nikCari;
    cout << "\nMasukkan NIK yang dicari: ";
    cin >> nikCari;
    for (int i = 0; i < n; i++) {
        if (nikCari == data[i].nik) {
            cout << "\nData Karyawan Ditemukan:\n";
            cout << "Nama: " << data[i].nama << endl;
            cout << "NIK: " << data[i].nik << endl;
            cout << "Tingkat Kerja: " << data[i].tingkatKerja << endl;
            cout << "Upah Per Jam: Rp " << data[i].upahPerJam << endl;
            cout << "Gaji Akhir: Rp " << data[i].gajiAkhir << endl;
            return;
            cout << endl;
        }        
    }
cout << "Data dengan NIK tersebut tidak ditemukan.\n";
cout << endl;
    
}
void laporanKategori (karyawan data[], int &n) {
    if (n == 0) {
        cout << "\nBelum ada data karyawan!\n";
        return;
    }
    cout << "\nLaporan Kategori Karyawan:\n";
    cout << "---------------------------------------------\n";
    cout << "Tingkat Kerja | Jumlah Karyawan\n";
    cout << "---------------------------------------------\n";
    int overload = 0, fulltime = 0, parttime = 0, minimal = 0;
    for (int i = 0; i < n; i++) {
        if (data[i].tingkatKerja == "Overload") {
            overload++;
        } else if (data[i].tingkatKerja == "Full-time") {
            fulltime++;
        } else if (data[i].tingkatKerja == "Part-time") {
            parttime++;
        } else {
            minimal++;
        }
    }
    cout << "Overload      | " << overload << endl;
    cout << "Full-time     | " << fulltime << endl;
    cout << "Part-time     | " << parttime << endl;
    cout << "Minimal       | " << minimal << endl;
    cout << "---------------------------------------------\n";
}

int main() {
    const int MAX = 100;
    karyawan data[MAX];
    int n = 0;
    int pilihan;

    cout << "===========================\n";
    cout << "        HR Monitor\n";
    cout << "===========================\n";

    do {
        cout << "\n MENU UTAMA\n";
        cout << "1. Tambah Data Karyawan\n";
        cout << "2. Tampilkan Semua Data Karyawan\n";
        cout << "3. Cari Karyawan Berdasarkan NIK\n";
        cout << "4. Laporan Kategori Karyawan\n";
        cout << "5. Keluar\n";
        cout << "Pilih menu (1-5): ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                inputData(data, n, MAX);
                break;
            case 2:
                tampilkanData(data, n);
                break;
            case 3:
                cariKaryawan(data, n);
                break;
            case 4:
                laporanKategori(data, n);
                break;
            case 5:
                cout << "\nTerima kasih telah menggunakan program ini!\n";
                break;
            default:
                cout << "\nPilihan tidak valid. Coba lagi!\n";
        }
    } while (pilihan != 5);

    return 0;
}