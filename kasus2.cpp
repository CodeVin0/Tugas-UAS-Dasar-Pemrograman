#include <iostream>

using std::string;
using std::endl;
using std::cout;
using std::cin;

int main() {
    int jenis_transaksi, jumlah_transaksi, jumlah_unit, harga_awal;
    float harga_akhir, diskon = 0.1;
    char anggota = 't';

    cout << "Masukan jumlah Transaksi yang ingin anda lakukan:\n";
    cin >> jumlah_transaksi;

    cout << "Apakah anda merupakan anggota? (y/t)\n";
    cin >> anggota;

    for (int i = 1; i <= jumlah_transaksi; i++) {
        cout << "\nSilahkan pilih jenis layanan: \n1. Cetak Hitam Putih - Rp. 500 \n2. Cetak Warna - Rp. 2.000 \n3. Laminating - Rp. 5.000\n";
        cin >> jenis_transaksi;

        cout << "Silahkan tentukan unit:\n";
        cin >> jumlah_unit;

        if (jumlah_unit >= 5) diskon = 0.1;

        switch (jenis_transaksi) {
            case 1:
                harga_awal = 500 * jumlah_unit;
                diskon = 0.1;
                break;
            case 2:
                harga_awal = 2000 * jumlah_unit;
                diskon = 0.1;
                break;
            case 3:
                harga_awal = 5000 * jumlah_unit;
                diskon = 0;
                break;
            default:
                cout << "Pilihan tidak valid, program dihentikan";
                return 0;
        };

        harga_akhir = harga_awal * (1 - diskon);
        cout << "Subtotal awal: Rp. " << harga_awal << endl;
        if (diskon == 0.1) {
            cout << "Diskon Jumlah 10%: Rp. " << harga_awal * diskon << endl;
            cout << "Setelah Diskon: Rp. " << harga_awal * (1 - diskon) << endl;
        }
        if (harga_akhir >= 10000 && anggota == 'y') {
            cout << "Potongan Anggota: Rp. 1000\n";
            harga_akhir -= 1000;
        }
        cout << "Total Bayar: Rp. " << harga_akhir << endl;


    }
}

// g++ main.cpp -o myprogram
// myprogram.exe