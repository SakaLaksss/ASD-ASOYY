#include <iostream>
#include <string>
using namespace std;

struct mahasiswa{
	char npm [9];
	char nama [30];
	float ipk;
};

int main(){
	mahasiswa mhs;
	cout << "NPM	:"; cin >>mhs.npm;
	cout << "Nama 	:"; cin >>mhs.nama;
	cout << "IPK	:"; cin >>mhs.ipk;
	cout << endl;
	
	cout << "NPM	:" << mhs.npm<<endl;
	cout << "Nama 	:" << mhs.nama<<endl;
	cout << "IPK	:" << mhs.ipk<<endl;
	cout << endl;
}