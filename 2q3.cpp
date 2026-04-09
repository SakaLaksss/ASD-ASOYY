#include <iostream>
#include <string>
using namespace std;

class barang {
public:
    string kodeBarang;
    string namaBarang;
    int harga;

    void input() {
        cout << "Masukkan Kode Barang  : ";
        cin >> kodeBarang;
        cout << "Masukkan Nama Barang: ";
        cin >> namaBarang;
        cout << "Masukkan Harga  : ";
        cin >> harga;
    }

    void tampil() {
        cout << "\nData Mahasiswa\n";
        cout << "Kode	: " << kodeBarang << endl;
        cout << "Nama	: " << namaBarang << endl;
        cout << "Harga	: " << harga << endl;
    }
};

int main() {
    barang db;

    db.input();
    db.tampil();

    return 0;
}