#include <iostream>

using std::string;
using std::endl;
using std::cout;
using std::cin;

int main() {
    int jumlah_peserta, nilai_kehadiran, nilai_ujian;
    int jumlah_lulus = 0, jumlah_tidak_lulus = 0, jumlah_reguler = 0, jumlah_unggul = 0;

    cout << "\nMasukan jumlah peserta (1-10): \n";
    cin >> jumlah_peserta;

    for (int i = 1; i <= jumlah_peserta; i++) {
        cout << "\nMasukan nilai kehadiran peserta ke-" << i << ": \n";
        cin >> nilai_kehadiran;

        if (nilai_kehadiran >= 0 && nilai_kehadiran <= 100) {
            if (nilai_kehadiran < 75) {
                cout << "Peserta ke-" << i << " dinyatakan TIDAK LULUS - KEHADIRAN";
            } else {
                cout << "Masukan nilai ujian peserta ke-" << i << ": \n";
                cin >> nilai_ujian;

                if (nilai_ujian >= 0 && nilai_ujian <= 100) {
                    if (nilai_ujian < 70) {
                        cout << "Peserta ke-" << i << " dinyatakan TIDAK LULUS - NILAI";
                        jumlah_tidak_lulus++;
                    } else if (nilai_ujian < 90) {
                        cout << "Peserta ke-" << i << " dinyatakan memperoleh SERTIFIKAT REGULER";
                        jumlah_lulus++;
                        jumlah_reguler++;
                    } else {
                        cout << "Peserta ke-" << i << " dinyatakan memperoleh SERTIFIKAT UNGGUL";
                        jumlah_lulus++;
                        jumlah_unggul++;
                    }
                } else {
                    cout << "Nilai ujian tidak valid, program dihentikan";
                    return 0;
                };
            }
        } else {
            cout << "Nilai kehadiran tidak valid, program dihentikan";
            return 0;
        };
    };

    cout << "\nJumlah Peserta Lulus: " << jumlah_lulus << endl;
    cout << "Jumlah Peserta Tidak Lulus: " << jumlah_tidak_lulus << endl;
    cout << "Jumlah Sertifikat Unggul: " << jumlah_unggul << endl;
    cout << "Jumlah Sertifikat Reguler: " << jumlah_reguler << endl;
}

// g++ main.cpp -o myprogram
// myprogram.exe