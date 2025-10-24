#include <iostream>
#include <string>
using namespace std;

int main() {
    // Deklarasi variabel untuk menyimpan data buku
    string judul;
    int tahunTerbit;
    float harga;
    bool tersedia;

    // Input data buku
    cout << "=== Program Data Buku ===" << endl;
    cout << "Masukkan judul buku: ";
    getline(cin, judul);

    cout << "Masukkan tahun terbit: ";
    cin >> tahunTerbit;

    cout << "Masukkan harga buku: ";
    cin >> harga;

    cout << "Apakah buku tersedia? (1 = ya, 0 = tidak): ";
    cin >> tersedia;

    // Menampilkan data yang telah dimasukkan
    cout << "\n=== Informasi Buku ===" << endl;
    cout << "Judul         : " << judul << endl;
    cout << "Tahun Terbit  : " << tahunTerbit << endl;
    cout << "Harga         : Rp" << harga << endl;
    cout << "Tersedia      : " << (tersedia ? "Ya" : "Tidak") << endl;

    return 0;
}

