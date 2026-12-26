#include <iostream>

using std::string;
using std::endl;
using std::cout;
using std::cin;

int main() {
    int menu, kode_buku, jumlah_buku, jumlah_tersedia = 0, jumlah_dipinjam = 0, peminjaman = 0, pengembalian = 0;
    string judul[3] = { "Dasar Pemrograman C++", "Algoritma dan Flowchart", "Logika Informatika" };
    int stok[3] = { 6, 4, 3};
    int dipinjam[3] = { 0, 0, 0};
    bool berhenti = false;

    do{
    cout << "=== PERPUSTAKAAN LABORATORIUM === \n\n1. Pinjam Buku\n2. Kembalikan Buku\n3. Lihat Status Semua Buku\n4. Keluar\n Pilih Menu:\n";
    cin >> menu;

    switch (menu) {
        case 1:
            cout << "Masukan kode buku (1-3): \n";
            cin >> kode_buku;
            kode_buku--;

            cout << "Masukan jumlah buku (maks. 6): \n";
            cin >> jumlah_buku;

            if (jumlah_buku < 1 || jumlah_buku > 6) {
                cout << "Jumlah buku tidak valid, program dihentikan\n";
                return 0;
            } else {
                if (jumlah_buku > stok[kode_buku]) {
                    cout << "Jumlah pinjaman melebihi stok\n";
                    return 0;
                } else {
                    cout << "Peminjaman Berhasil\n";
                    stok[kode_buku] -= jumlah_buku;
                    dipinjam[kode_buku] += jumlah_buku;
                    peminjaman++;
                };
            };
            break;
        case 2:
            cout << "Masukan kode buku (1-3): \n";
            cin >> kode_buku;
            kode_buku--;

            cout << "Masukan jumlah buku (maks. 6): \n";
            cin >> jumlah_buku;

            if (jumlah_buku < 1 || jumlah_buku > dipinjam[kode_buku]) {
                cout << "Jumlah buku tidak valid, program dihentikan\n";
                return 0;
            } else {
                cout << "Pengembalian Berhasil";
                stok[kode_buku] += jumlah_buku;
                dipinjam[kode_buku] -= jumlah_buku;
                pengembalian++;
            };
            break;
        case 3:
            cout << "=== STATUS BUKU ===\n";

            for (int i = 0; i < 3; i++) {
                cout << i+1 << ". " << judul[i] << "\nStok Tersedia: " << stok[i] << "\nDipinjam: " << dipinjam[i] << "\n\n";

            };
            break;
        case 4:
            for (int i = 0; i < 3; i++) {
                jumlah_dipinjam += dipinjam[i];
                jumlah_tersedia += stok[i];
            };
            cout << "=== REKAPITULASI ===\n\n";
            cout << "Total Buku Tersedia: " << jumlah_tersedia;
            cout << "\nTotal Buku Dipinjam: " << jumlah_dipinjam;
            cout << "\nTotal Peminjaman Berhasil: " << peminjaman;
            cout << "\nTotal Pengembalian: " << pengembalian << endl;
            
            berhenti = true;
            break;
        default:
            cout << "Pilihan tidak valid, program dihentikan";
            return 0;
    };
    } while (berhenti == false);

}

// g++ main.cpp -o myprogram
// myprogram.exe