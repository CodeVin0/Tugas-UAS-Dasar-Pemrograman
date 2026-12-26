#include <iostream>

using std::string;
using std::endl;
using std::cout;
using std::cin;

int main() {
    int nim, reservasi, kode_sesi, jumlah_kursi, kapasitas_pagi, kapasitas_sore, reservasi_diterima = 0, reservasi_ditolak = 0, kursi_dipesan = 0;
    float total_pembayaran = 0;

    cout << "Masukan jumlah reservasi yang akan dibuat: \n";
    cin >> reservasi;

    cout << "Masukan digit terkahir NIM anda: \n";
    cin >> nim;

    int kapasitas_pagi_awal = 4 + (nim % 3);
    int kapasitas_sore_awal = 5 + (nim % 2);

    kapasitas_pagi = 4 + (nim % 3);
    kapasitas_sore = 5 + (nim % 2);

    for (int i = 1; i <= reservasi; i++) {
        float pembayaran = 0;
        string status;
        cout << "\nPilih sesi: \n1. Pagi - Rp. 15.000\n2. Sore - Rp. 20.000\n";
        cin >> kode_sesi;

        cout << "Masukan jumlah kursi yang ingin dipesan (1-3): \n";
        cin >> jumlah_kursi;

        if (jumlah_kursi > 3) {
            cout << "Jumlah kursi tidak valid, program dihentikan"; 
            return 0;
        };

        switch (kode_sesi) {
            case 1:
                if (jumlah_kursi > kapasitas_pagi) {
                    cout << "Jumlah kursi melebihi kapasitas"; 
                    status = "DITOLAK";
                    reservasi_ditolak++;
                } else {
                    status = "DITERIMA";
                    kapasitas_pagi -= jumlah_kursi;
                    pembayaran += 15000 * jumlah_kursi;
                    kursi_dipesan += jumlah_kursi;
                    reservasi_diterima++;
                };
                break;
            case 2:
                if (jumlah_kursi > kapasitas_sore) {
                    cout << "Jumlah kursi melebihi kapasitas"; 
                    status = "DITOLAK";
                    reservasi_ditolak++;
                } else {
                    status = "DITERIMA";
                    kapasitas_sore -= jumlah_kursi;
                    pembayaran += 20000 * jumlah_kursi;
                    kursi_dipesan += jumlah_kursi;
                    reservasi_diterima++;
                };
                break;
            default:
                cout << "Kode tidak valid, program dihentikan.";
                return 0;
        }

        total_pembayaran += pembayaran;

        cout << "Nomor Permintaan: " << i << endl;
        cout << "Sesi: " << kode_sesi << endl;
        cout << "Jumlah kursi diminta: " << jumlah_kursi << endl;
        cout << "Status: " << status << endl;
        cout << "Total Pembayaran: Rp. " << pembayaran << endl;
        if (kode_sesi == 1) {
            cout << "Sisa Kursi Sesi Pagi: " << kapasitas_pagi << endl;
        } else {
            cout << "Sisa Kursi Sesi Sore: " << kapasitas_sore << endl;
        }
    };

    cout << "\n=== REKAPITULASI AKHIR ===\n";
    cout << "Kapasitas awal pagi: " << kapasitas_pagi_awal << endl;
    cout << "Kapasitas awal sore: " << kapasitas_sore_awal << endl;
    cout << "Sisa kursi pagi: " << kapasitas_pagi_awal - kapasitas_pagi << endl;
    cout << "Sisa kursi sore: " << kapasitas_sore_awal - kapasitas_sore << endl;
    cout << "Jumlah reservasi diterima: " << reservasi_diterima << endl;
    cout << "Jumlah reservasi ditolak: " << reservasi_ditolak << endl;
    cout << "Total seluruh kursi berhasil dipesan: " << kursi_dipesan << endl;
    cout << "Total pendapatan bersih dari kedua sesi: " << total_pembayaran << endl;

}

// g++ main.cpp -o myprogram
// myprogram.exe