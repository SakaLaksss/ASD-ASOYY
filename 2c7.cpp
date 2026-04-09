#include <iostream>
#include <string>
using namespace std;

class Mahasiswa {
public:
    string npm;
    string nama;
    float ipk;

    void input() {
        cout << "Masukkan NPM  : ";
        cin >> npm;
        cout << "Masukkan Nama : ";
        cin >> nama;
        cout << "Masukkan IPK  : ";
        cin >> ipk;
    }

    void tampil() {
        cout << "\nData Mahasiswa\n";
        cout << "NPM  : " << npm << endl;
        cout << "Nama : " << nama << endl;
        cout << "IPK  : " << ipk << endl;
    }
};

int main() {
    Mahasiswa mhs;

    mhs.input();
    mhs.tampil();

    return 0;
}