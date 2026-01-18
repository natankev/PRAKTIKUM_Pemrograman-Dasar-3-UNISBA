#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Siswa {
    int id;
    string nama;
    int nilai;
};

int main() {
    ifstream fileku;
    vector<Siswa> daftarSiswa;

    // Membuka file
    fileku.open("bacaAku.txt", ios::in);

    // Cek file
    if (!fileku) {
        cout << "File tidak dapat dibuka!" << endl;
        return 1;
    }

    // Membaca data dari file
    Siswa temp;
    char delimiter;

    while (fileku >> temp.id >> delimiter >> temp.nama >> delimiter >> temp.nilai >> delimiter) {
        daftarSiswa.push_back(temp);
    }

    // Menutup file
    fileku.close();

    // Menampilkan data
    cout << "=======================" << endl;
    cout << "      Data Siswa:" << endl;
    cout << "=======================" << endl;
    cout << "Id\tNama\tNilai" << endl;

    for (int i = 0; i < daftarSiswa.size(); i++) {
        cout << daftarSiswa[i].id << "\t"
            << daftarSiswa[i].nama << "\t"
            << daftarSiswa[i].nilai << endl;
    }

    return 0;
}