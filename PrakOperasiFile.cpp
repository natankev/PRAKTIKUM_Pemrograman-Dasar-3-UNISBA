#include <iostream>
#include <fstream>
#include <string> //Untuk memanggil function getline(), untuk manipulasi string
using namespace std;

int main() {
    // Membuka file
    ofstream fileku;
    fileku.open("data.txt", ios::in);
    // ini membuka data.txt dan mengganti isi dari data.txt, karena menggunakan ofstream
    // ios::in mode untuk open file tidak mengganti

    // Menulis isi file
    fileku << "praktikum pemrograman dasar\n";
    fileku << "hujan deras\n";
    fileku << "Ini text baru";
    fileku.close();
    // mengganti isi dari data.txt kemudian di close file data.txt

    // menampilkan isi file
    string temp;
    ifstream NamaBerkas("data.txt");
    while (getline(NamaBerkas, temp))
    {
        cout << temp << "\n";
    }
    // kemudian di tampilkan menggunakan perulangan while
    // getline fungsi untuk membaca baris

    return 0;
}