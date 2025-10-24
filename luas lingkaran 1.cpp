#include <iostream>
#include <iomanip> // untuk setprecision()
using namespace std;

int main() {
    float jariJari, luas, keliling;
    const float phi = 3.14;
    int pilihan;
    char ulang;

    do {
        // Tampilan judul program
        cout << "========================================" << endl;
        cout << "   PROGRAM MENGHITUNG LUAS & KELILING   " << endl;
        cout << "============== LINGKARAN ===============" << endl;
        cout << endl;

        // Menu pilihan
        cout << "Menu Pilihan:" << endl;
        cout << "1. Hitung Luas Lingkaran" << endl;
        cout << "2. Hitung Keliling Lingkaran" << endl;
        cout << "3. Hitung Keduanya" << endl;
        cout << "----------------------------------------" << endl;
        cout << "Masukkan pilihan (1-10): ";
        cin >> pilihan;

        cout << "Masukkan jari-jari lingkaran: ";
        cin >> jariJari;
        cout << endl;

        // Format angka dua desimal
        cout << fixed << setprecision(2);

        // Proses perhitungan sesuai pilihan
        if (pilihan == 1) {
            luas = phi * jariJari * jariJari;
            cout << ">>> Hasil Perhitungan <<<" << endl;
            cout << "Luas Lingkaran = " << luas << endl;
        } 
        else if (pilihan == 2) {
            keliling = 2 * phi * jariJari;
            cout << ">>> Hasil Perhitungan <<<" << endl;
            cout << "Keliling Lingkaran = " << keliling << endl;
        } 
        else if (pilihan == 3) {
            luas = phi * jariJari * jariJari;
            keliling = 2 * phi * jariJari;
            cout << ">>> Hasil Perhitungan <<<" << endl;
            cout << "Luas Lingkaran     = " << luas << endl;
            cout << "Keliling Lingkaran = " << keliling << endl;
        } 
        else {
            cout << "Pilihan tidak valid! Silakan coba lagi." << endl;
        }

        // Tanya pengguna apakah ingin menghitung lagi
        cout << endl;
        cout << "----------------------------------------" << endl;
        cout << "Apakah ingin menghitung lagi? (y/t): ";
        cin >> ulang;
        cout << endl;

    } while (ulang == 'y' || ulang == 'Y');

    // Pesan akhir
    cout << "========================================" << endl;
    cout << " Terima kasih telah menggunakan program " << endl;
    cout << "========================================" << endl;

    return 0;
}

